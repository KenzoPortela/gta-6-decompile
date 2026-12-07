#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144beb910(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    struct s_1400f70b0_0 *v1;
    struct s_1402a6520_1 *v2;
    int32_t v3;
    uint8_t v4, v5;
    uint64_t v6, v7, v10;
    float v8, v11;
    struct s_144beba70_0 *v9, *v12;
    bool v13;
    uint8_t local_40c8[80];
    uint128_t local_4078;
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    v2 = (struct s_1402a6520_1 *)a5;
    local_4078 = *(uint128_t *)a1;
    v3 = (uint32_t)sub_144f8d270(v1, &local_4078, a2, local_4068, 1024, 0);
    if (v3 < 1) {
        *(uint128_u *)v2 = 0;
        return 0;
    }
    v4 = a7;
    v5 = a6;
    v6 = (uint64_t)(uint32_t)v3 << 4;
    v7 = 0;
    v8 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
    v9 = NULL;
    do {
        v10 = (uint64_t)local_40c8 + v7;
        v11 = *(float_u *)(v10 + 104);
        if (!(v8 > v11)) goto continue_b6;
        v12 = (struct s_144beba70_0 *)(*(uint64_u *)(*(uint64_u *)(v10 + 96) - 32) & 0xfffffffffffffff0);
        v13 = (uint8_t)sub_144beba70(v12, (uint8_t)a3, a4, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, v5, 0, v4, a9, a8) != 0;
        if (!v13) {
            v11 = v8;
        }
        v8 = v11;
        v9 = v13 ? v12 : v9;
    continue_b6:
        v7 = v7 + 16;
    } while (v6 != v7);
    v2 = (struct s_1402a6520_1 *)a5;
    if (v9 != NULL) {
        sub_1402a6520(v9, v2, 2);
        return 1;
    }
    *(uint128_u *)v2 = 0;
    return 0;
}

int32_t sub_144beba70(struct s_144beba70_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t rdi;
    uint8_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    struct s_144f02e30_0 *v8;
    struct s_144feb630_0 *v9;
    struct s_144beba70_32 *v10;
    struct s_144beba70_34 *v11;
    int32_t v12;
    uint64_t v13;

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = a10;
    v5 = a7;
    v6 = a6;
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if (v6 == 0) {
        a4 = (uint32_t)a4;
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
            return 0;
        }
        rdi = a4;
    }
    if ((uint8_t)a4 != 0) {
        v7 = a1->f0x9c_32;
        v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7);
        if (v8 == NULL) {
            rdi = v7;
        } else if (sub_144f02e30(v8, 0) == 0) {
            rdi = v7;
        } else {
            if ((uint8_t)sub_144e238f0(v7) == 0) {
                return 0;
            }
            rdi = v7;
        }
    }
    if (v5 == 0) {
        if ((a1->f0x37_8 & 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (v4 == 0) {
        if (((a1->f0xe8_32 >> 18) & 0xf) - 3 <= 1) {
            return 0;
        }
        v9 = (struct s_144feb630_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v9 != NULL) {
            if ((uint16_t)sub_144feb630(v9, 0) != 0) {
                return 0;
            }
            rdi = 0;
        }
    }
    if (v3 != 0) {
        v10 = (struct s_144beba70_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v10 != NULL && (v10->f0x10_8 & 0x20) != 0) {
            return 0;
        }
    }
    if ((a3 == 0 && (a1->f0xe8_32 & 0x380000) == 0x180000) || (a2 == 0 && ((a1->f0xe8_32 >> 18) & 0xf) - 1 < 5)) {
        return 0;
    }
    v11 = *(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1616);
    v12 = v11->f0x10_32;
    if (v12 < 0) {
        if (v11->f0x48_64 == 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v13 = 0;
    } else {
        v13 = *(uint64_u *)((void *)v11 + ((int64_t)v12 << 3) + 32);
        if (v13 == v11->f0x48_64) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (v13 == v11->f0x38_64) {
        if ((v2 | v1) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    } else if (v2 != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    return 0;
}
