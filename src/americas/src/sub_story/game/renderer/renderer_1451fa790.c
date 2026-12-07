#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/system/system_144ecbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/audio/audio_1455af650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451fa790(int32_t a1, uint32_t a2, uint128_t a3)
{
    uint16_t v1, v6;
    struct s_1451fa790_35 *v2, *v8;
    uint8_t v3;
    uint64_t v4, v5, v7;
    void *v9;

    sub_1451faa30((uint32_t)a1);
    if (a2 != 0) {
        if (a2 != 3) {
            if (a2 != 1) goto L_b5;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1455af650(&g_1484a3472, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
            goto L_b5;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint16_u *)&g_1484a346e;
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (v2->f0x1236e_16 != v1) {
            v2->f0x1236e_16 = v1;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v1) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v3 = *(uint8_t *)&g_1484a3470;
        if (v2->f0x1236c_8 != v3) {
            v2->f0x1236c_8 = v3;
            v4 = v2->f0x12520_64;
            if (v2->f0x123ec_8 == v3) {
                v5 = v4 & 0xfffffffffff7ffff;
            } else {
                v5 = v4 | 0x80000;
            }
            v2->f0x12520_64 = v5;
        }
        v6 = *(uint16_u *)&g_1484a346c;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = *(uint16_u *)&g_1490a2e7a;
    }
    if (v2->f0x12378_16 != v6) {
        v2->f0x12378_16 = v6;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
L_b5:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = *(ptr_u *)v7;
    v9 = (void *)v8 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
        v8->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v8 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v8->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v7;
    }
    if (v8->f0x12360_64 != -1) {
        v8->f0x12360_64 = 0xffffffffffffffff;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
    }
    sub_1451fab80(a3); return;
}
