#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1455a6430.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b839f0.h"
#include "americas/src/sub_story/game/peds/peds_144f659f0.h"

uint64_t class_1466d1400::vf4(uint64_t a2, struct s_144f659f0_2 *a3, struct s_14054ae20_3 *a4, uint64_t a5)
{
    struct s_1455a6430_32 *v1;
    uint8_t v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = (struct s_1455a6430_32 *)a5;
    v2 = this->f0x1a9_8;
    if (!(v2 == 1)) {
        if (v2 != 2) {
            return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
        }
        v7 = a4->f0x64_f32;
        v8 = a4->f0x74_f32;
        v6 = f32_fma(-(a4->f0x78_f32 * a4->f0x70_f32), v8 + v8, a4->f0x68_f32 * a4->f0x60_f32 * (v7 + v7)) * 3.1415927f;
    } else {
        v3 = a4->f0x64_f32;
        v4 = a4->f0x60_f32;
        v5 = a4->f0x68_f32;
        v6 = f32_fma((v4 + v5) * (v3 + v3), 3.1415927f, v4 * v5 * 6.2831855f);
    }
    v1->f0x1c_f32 = v6 * v1->f0x1c_f32;
    v1->f0x4_32 = f32_to_i64_trunc(v6 * (float)(int32_t)v1->f0x4_32);
    return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
}
