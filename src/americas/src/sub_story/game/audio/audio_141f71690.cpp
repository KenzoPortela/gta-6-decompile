#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f71690.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

uint64_t class_1461d81c0::vf29()
{
    struct s_141f71690_32 *v1;
    void *v2;
    struct s_141f71690_35 *v3;
    uint32_t v4, v5;

    v1 = (struct s_141f71690_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 2368)), *(uint64_u *)(v1->f0x10_64 + 12));
    v2 = ((char *)((void *)this)) + 2392;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v2)), 0.1f, 1);
    sub_1450c4da0(((struct s_140d5b1e0_0 *)(v2)), this->f0x84_32);
    this->f0x938_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    v3 = (struct s_141f71690_35 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v3 != NULL) {
        v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v3 = (struct s_141f71690_35 *)sub_144dd1230(v4);
        if (v3 != NULL) {
            v3 = (struct s_141f71690_35 *)sub_140ec8700(v3->f0x10_8, v3->f0x108_32);
            if ((uint32_t)(uint64_t)v3 > 500) {
                sub_140fdb690(this);
                v5 = this->f0x938_32;
                this->f0x93c_32 = v5;
                v3 = (struct s_141f71690_35 *)(uint64_t)v5;
            }
        }
    }
    return (uint64_t)v3;
}
