#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141479a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_14662b050::vf29()
{
    uint64_t v1, v2;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    v2 = sub_141479a80(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x78_8 = v2;
    return v2;
}

int8_t sub_141479a80(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_141479a80_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)(sub_140007d70(a1) + 156);
    v2 = (struct s_141479a80_33 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144e23920(v2->f0x9c_32);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}
