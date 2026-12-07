#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b91b20.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void class_14652eac0::vf25(struct s_143b91b20_1 *a2)
{
    void *v1, *v6;
    struct s_143b91b20_32 *v2;
    struct s_143b91b20_33 *v3;
    uint64_t v4;
    uint32_t v5, v7, v9;
    struct s_143b91b20_36 *v8;

    if (a2 == NULL) {
        return;
    }
    if (this->f0xf8_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x6140_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b91b20_32 *)VCALL(v1, 40)(v1);
    if (v2 == NULL || v2->f0x1438_8 != 1) {
        return;
    }
    sub_142f23000(((struct s_142f23000_0 *)(v2)), ((struct s_142f21e00_1 *)(this->f0xf8_64)));
    v3 = (struct s_143b91b20_33 *)this->f0xf8_64;
    v4 = sub_144eb3780(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (uint32_t)sub_14083e670(*(uint8_t *)(*(uint64_u *)(v3->f0x20_64 + 248) + 2117));
    if (v5 == 0) {
        return;
    }
    v6 = (void *)(v4 + 64);
    v7 = 0;
    do {
        v8 = (struct s_143b91b20_36 *)sub_144db6390(v6, v7);
        if (v8 == NULL) goto continue_b11;
        if ((uint8_t)sub_144e23920(v8->f0x9c_32) != 0) {
            sub_142f23000(((struct s_142f23000_0 *)(v2)), v8);
        }
    continue_b11:
        v9 = v7 + 1;
        v7 = v9;
    } while (v5 != v7);
    return;
}
