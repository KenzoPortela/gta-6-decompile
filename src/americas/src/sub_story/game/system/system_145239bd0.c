#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145239bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_1427252a0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145239bd0(uint64_t a1, struct s_144f64b10_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v4, v5, v6;
    struct s_145239bd0_36 *v2;
    uint32_t v3, v7, v8, v12, v15, v17;
    uint64_t v9, v10, v11, v13, v14, v20, v22, v24, v25, v26;
    uint16_t v16;
    uint128_t v18, v19, v21, v23;
    uint8_t local_138[32];
    uint8_t local_108[128];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(uint64_u *)&local_88[8] = a1;
    sub_144daa2b0(local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
    }
    v1 = 1;
    v2 = *(ptr_u *)(*(uint64_u *)&local_88[8] + 120);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 1;
        v5 = 1;
        v6 = 1;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (uint64_t)v3 << 5;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v9 = (uint64_t)local_138 - v10;
        if (v3 == 1) {
            v4 = 1;
            v5 = 1;
            v6 = 1;
            v7 = 0;
            v8 = 0;
        } else {
            v11 = 12;
            v12 = 0;
            v13 = 1;
            v14 = 48;
            v15 = v3;
            do {
                v16 = *(uint16_u *)(v2->f0x20_64 + (v11 << 2));
                if (((uint32_t)v16 & 0x400) == 0) goto continue_b8;
                v17 = ((uint8_t)v16 & 4) != 0 ? (uint32_t)v13 : v12;
                sub_145239eb0(a2, (uint32_t)v13, local_138);
                v18 = *(uint128_t *)&local_138[16];
                v19 = *(uint128_t *)local_138;
                v20 = *(uint64_u *)(*(uint64_u *)&local_88[8] + 272) + (v14 << 2);
                v21 = *(uint128_t *)v20;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v21, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
                    v22 = (uint64_t)&local_108[80] + ((uint64_t)(v17 >> 5) << 2) - 80;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
                } else {
                    v23 = *(uint128_t *)(v20 + 16);
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v23, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(xmm8, xmm8)) != 0) {
                        v24 = (uint64_t)&local_108[80] + ((uint64_t)(v17 >> 5) << 2) - 80;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
                    }
                }
                v25 = v9 + v14;
                *(uint128_t *)(v25 - 16) = v19;
                *(uint128_t *)v25 = v18;
                v15 = v2->f0x4_32;
                v12 = v17;
                v1 = __clobbered_r8;
            continue_b8:
                v13 = v13 + 1;
                v11 = v11 + 12;
                v14 = v14 + 32;
            } while (v13 < v15);
            if (*(uint32_u *)local_108 != 0) goto L_b21;
            v4 = eq1_256(or256(*(v256_u *)&local_108[36], *(v256_u *)&local_108[4]), v256(0, 0, 0, 0));
            v5 = eq1_256(*(v256_u *)&local_108[68], v256(0, 0, 0, 0));
            v6 = *(uint128_u *)&local_108[100] == 0;
            v7 = *(uint32_u *)&local_108[116];
            v8 = *(uint32_u *)&local_108[120];
            v1 = *(uint32_u *)&local_108[124] == 0;
        }
    }
    if (v4 == 0 || v5 == 0 || v6 == 0 || (v7 | v8) != 0 || v1 == 0) {
    L_b21:
        sub_140490ae0(*(uint64_u *)&local_88[8], v9, 0, local_108);
    }
    QueryPerformanceCounter(local_138);
    v26 = *(uint64_u *)&local_88[8] + 24;
    *(float_u *)v26 = f32_fma((float)(int64_t)(*(uint64_u *)local_138 - *(uint64_u *)local_88), *(float_u *)&g_149e4f5c4, *(float_u *)v26);
    return;
}

int32_t sub_145239eb0(struct s_144f64b10_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 32);
    if (v1 > -1) {
        v2 = sub_144f64b10(a1, a2, local_28);
    } else {
        v2 = ((uint32_t)(uint16_t)v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2320);
    }
    v3 = *(uint32_u *)&local_28[28];
    *(uint128_t *)(a3 + 16) = *(uint128_t *)&local_28[16];
    *(uint128_t *)a3 = *(uint128_t *)local_28;
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return v2;
}
