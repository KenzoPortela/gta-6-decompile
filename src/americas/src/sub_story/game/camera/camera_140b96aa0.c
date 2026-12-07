#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_140b97080.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b96aa0(uint32_t a1)
{
    uint64_t v1, v2, v4, v19;
    void *v3, *v5, *v17, *v20;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v26;
    struct s_140b96aa0_38 *v16;
    uint128_t v21, v22, v23, v24, v25, v28, v29;
    float v27, v30;
    uint32_t local_10c;
    uint8_t local_108[61];

    v1 = *(int32_u *)&g_147659808;
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint128_u *)&local_108[44] = 0;
    *(uint8_t *)&local_108[60] = 1;
    v2 = (uint64_t)a1 << 5;
    v3 = (void *)&g_147659890 + v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint8_t)sub_140b96f50(v3, *(uint64_u *)v4, local_108) != 0) {
        *(uint32_u *)(g_14765980c + (v1 << 2)) = *(uint32_u *)(*(uint64_u *)local_108 + 4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140b97080(v3, *(uint64_u *)v4, local_108);
    }
    v5 = (void *)&g_1476598d0 + v2;
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint128_u *)&local_108[44] = 0;
    *(uint8_t *)&local_108[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140b96f50(v5, *(uint64_u *)v4, local_108) == 0) {
        local_10c = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
    } else {
        v16 = *(ptr_u *)local_108;
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = v16->f0x0_32;
        v7 = v16->f0x4_32;
        v8 = v16->f0x8_32;
        v9 = v16->f0x80_32;
        v10 = v16->f0x84_32;
        v11 = v16->f0x88_32;
        v12 = v16->f0x8c_32;
        v13 = v16->f0xc0_32;
        v14 = v16->f0xc4_32;
        v15 = v16->f0xc8_32;
        local_10c = v16->f0xcc_32;
        if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140b97080(v5, *(uint64_u *)v4, local_108);
    }
    v18 = local_10c;
    v19 = v1 << 2;
    *(uint32_u *)(g_147659814 + v19) = v6;
    *(uint32_u *)(g_14765981c + v19) = v7;
    *(uint32_u *)(g_147659824 + v19) = v8;
    *(uint32_u *)(g_14765982c + v19) = v9;
    *(uint32_u *)(g_147659834 + v19) = v10;
    *(uint32_u *)(g_14765983c + v19) = v11;
    *(uint32_u *)(g_147659844 + v19) = v12;
    *(uint32_u *)(g_14765984c + v19) = v13;
    *(uint32_u *)(g_147659854 + v19) = v14;
    *(uint32_u *)(g_14765985c + v19) = v15;
    v20 = (void *)&g_147659910 + v2;
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint128_u *)&local_108[44] = 0;
    *(uint8_t *)&local_108[60] = 1;
    *(uint32_u *)(g_147659864 + v19) = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140b96f50(v20, *(uint64_u *)v4, local_108) == 0) {
        v21 = 0;
    } else {
        v21 = *(uint128_u *)*(uint64_u *)local_108;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140b97080(v20, *(uint64_u *)v4, local_108);
    }
    v22 = v_shuffle32x4(v21, v21, 1, 2, 6, 7);
    *(uint128_u *)(g_14765986c + (v1 << 4)) = v21;
    v23 = v_fcmp_olt32x4(0, v22);
    v24 = *(uint32_u *)&g_147659974;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)&g_147659970;
    v27 = 1.0f / (*(float_u *)&g_147659978 - as_f32((uint32_t)v25));
    v28 = v_fmul32x4(v_fmax_x86_32x4(v_fsub32x4(v_select32x4(v23, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v21, v22)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25), 0), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0));
    v29 = powf(v28, v26);
    *(uint64_u *)&g_147659964 = v_shuffle32x4(v29, as_u128(powf(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v26)), 0, 4, 2, 3);
    if (((uint8_t)(v23 >> 32) & 1) == 0) {
        v30 = 1.0f;
    } else {
        v30 = 1.0f - as_f32((uint32_t)v21) / as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
    }
    *(uint32_u *)&g_14765996c = (uint32_t)as_u128(powf(v27 * f32_max_x86(v30 - as_f32((uint32_t)v25), 0.0f), v26));
    return;
}

int8_t sub_140b96f50(struct s_140b96f50_0 *a1, struct s_140b96f50_1 *a2, struct s_140b96f50_2 *a3)
{
    uint64_t v1;
    struct s_140b96f50_32 *v2;
    uint8_t local_a0[60];
    uint8_t local_60[60];

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v1 = a1->f0x0_64;
    } else if (a1->f0x18_8 == 1) {
        v2 = (struct s_140b96f50_32 *)a1->f0x0_64;
        if (v2 != NULL) {
            if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a2->f0x121a4_8 = 1;
                *(uint32_u *)local_a0 = 0xffffffff;
                *(uint16_u *)&local_a0[4] = 0xffff;
                sub_144dbce00(a2, 0, v2, local_a0, 280);
                v2 = (struct s_140b96f50_32 *)a1->f0x0_64;
                v1 = a1->f0x8_64;
            }
        }
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_a0 = 0;
        *(ptr_u *)&local_a0[8] = v2;
        *(uint32_u *)&local_a0[56] = 0xffffffff;
        *(uint64_u *)&local_a0[16] = 0;
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = v1;
        *(uint32_u *)&local_60[56] = 0xffffffff;
        *(uint64_u *)&local_60[16] = 0;
        *(uint128_u *)&local_a0[32] = 0;
        *(uint64_u *)&local_a0[48] = 0;
        *(uint64_u *)&local_a0[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_60[32] = 0;
        *(uint64_u *)&local_60[48] = 0;
        *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
        sub_1452dd400(a2, local_60, local_a0);
        a1->f0x18_8 = 0;
        v1 = a1->f0x8_64;
    }
    a3->f0x30_64 = v1;
    a3->f0x38_32 = 0;
    a3->f0x3c_8 = 1;
    return sub_145121690(a3);
}
