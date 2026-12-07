#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c034e0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140b99f40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t class_14662dc70::vf2()
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    struct s_140c034e0_32 *v4;
    bool v5;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (void *)sub_144eb3780(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_14506c6b0(v2);
    }
    v4 = (struct s_140c034e0_32 *)this->f0x40_64;
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4)   > 1;
    return sub_140b99f80(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)), ((struct class_1465fb480 *)(this->f0x40_64)), v3, v5);
}
