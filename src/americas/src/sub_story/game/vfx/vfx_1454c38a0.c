#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c38a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/peds/peds_140dd6c60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcb40.h"

int8_t sub_1454c38a0(struct s_1454c38a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v13;
    struct s_1454c38a0_33 *v2;
    float v4;
    bool v5;
    struct s_140066b50_0 *v8;
    uint64_t v9, v11, v12;
    struct s_1407f4410_2 *v10;
    uint128_t v14;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if (a1->f0x42ee_8 >= 3) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1454c38a0_33 *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = 1000;
        v4 = 0.7853982f;
    } else {
        v5 = ((uint8_t)v2->f0x368_32 & 2) == 0;
        v3 = v5 ? (uint32_t)1000 : 200;
        v4 = *(float_u *)(g_14616c640 + ((uint64_t)v5 << 2));
    }
    v6 = a2 - a1->f0x4294_32;
    v7 = a2 - a1->f0x4314_32;
    if ((v6 < v7 ? v6 : v7) < v3) {
        return 0;
    }
    if ((uint8_t)sub_140dd6b90(a1) == 0) {
        return 0;
    }
    v8 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v9 = sub_1402648b0(v8, 0xc303d231);
    local_60 = v9;
    if ((uint32_t)v9 == 1) {
        return 0;
    }
    if ((uint8_t)sub_144edcb40(v8) == 0) {
        return 0;
    }
    v10 = (struct s_1407f4410_2 *)sub_1407f4380(a1->f0x908_64, (uint32_t)v9);
    if ((uint8_t)sub_1407f4410(a1, (void *)a1 + 0x4398, v10, v8) != 0) {
        v11 = sub_1402648b0(v8, 0x8d0239c3);
        local_64 = 0;
        v12 = sub_1407f43c0(v8);
        v13 = (uint32_t)sub_1407f43a0((uint32_t)v11, v8);
        sub_1407f4500(a1, &local_5c, &local_60, &local_60, (void *)a1 + 0x4398, v10, v13, (uint8_t)v12, &local_64);
        if (a1->f0x4398_32 != local_5c) {
            v14 = sub_140dd6c60(a1, local_64, (uint32_t)v9);
            if (as_f32((uint32_t)v14) > v4) {
                a1->f0x4314_32 = a2;
                return 1;
            }
        }
    }
    return 0;
}
