#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145563eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145563eb0(struct s_145563eb0_0 *a1)
{
    struct s_145563eb0_34 *v1;
    struct s_145563eb0_35 *v2;
    float v3, v4;
    uint128_t v5, v6, v7;
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_145563eb0_35 *)v1->f0x12b8_64;
    if ((uint64_t)v2 == v1->f0x7c0_64 && v2->f0x714_8 != 1) {
        return;
    }
    v1->f0x7c0_64 = (uint64_t)v2;
    if (v2->f0x715_8 == 0) {
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_144e3d5c0(v2, local_58, 0);
    }
    v2->f0x715_8 = 1;
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x3f800000;
    *(uint128_t *)&local_58[48] = 0;
    sub_144fa32f0(v2, local_58, 0);
    if (a1 == NULL) {
        v3 = v2->f0x718_f32;
        v4 = v2->f0x71c_f32;
        v5 = (uint128_t)as_u32(v3);
        v6 = (uint128_t)as_u32(v3 + v2->f0x720_f32);
        v7 = (uint128_t)as_u32(v4 + v2->f0x724_f32);
    } else {
        v4 = a1->f0x4_f32;
        v5 = a1->f0x0_32;
        v6 = a1->f0x8_32;
        v7 = a1->f0xc_32;
    }
    sub_145432060(v2, v5, v6, v7, v4, 0, 0x3f800000);
    return;
}
