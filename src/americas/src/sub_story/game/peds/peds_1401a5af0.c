#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4ca20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1401a5af0(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v9, v10, v11, v12, v13, v14, v15, v19, v20, v22, v27;
    struct s_1401a5af0_33 *v2;
    uint128_t v3, v4;
    struct s_1401a5af0_34 *v5;
    uint16_t v6, v8;
    void *v16, *v26;
    uint32_t v17, v21, v25;
    struct s_1401a5af0_35 *v18;
    struct s_1401a5af0_36 *v23;
    struct s_1401a5af0_37 *v24;
    struct s_1401a5af0_39 *v28;
    int64_t v29;
    v256_t v30, v31;
    uint8_t local_118[88];
    uint8_t local_b8[32];
    uint8_t local_88[72];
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
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)(v1 + 64))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)(v1 + 80))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(a2 + 32), *(uint128_u *)(v1 + 96))) & 7) == 0) {
        v3 = *(uint128_t *)(v1 + 112);
        v4 = *(uint128_t *)(a2 + 48);
        if (((uint8_t)(v_eq32x4(v3, v4) >> 96) & 1) != 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v4)) & 7) == 7) {
                return;
            }
        }
    }
    v5 = *(ptr_u *)&g_14abbf348;
    v6 = v5->f0x10_16;
    v7 = v5->f0x14_16;
    v8 = v6 + 1;
    if (v6 != 0xffff) {
        v9 = (uint32_t)(((uint64_t)v8 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v10 = (uint64_t)local_118 - v9;
        v7 = __clobbered_r11;
        v11 = v10;
    } else {
        v10 = 0;
        v11 = (uint64_t)local_118;
    }
    *(uint64_u *)&local_88[48] = v1;
    *(ptr_u *)&local_88[56] = a2;
    *(uint8_t *)&local_88[71] = a3;
    if (v7 == 0) {
        *(uint16_u *)(v11 - 16) = 0;
        v12 = (uint64_t)local_b8;
        v13 = 0;
        v14 = v11 - 48;
    } else {
        v15 = (uint32_t)((v7 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v13 = v11 - v15;
        *(uint16_u *)(v13 - 16) = __clobbered_r11;
        v12 = (uint64_t)local_b8;
        v10 = __clobbered_r10;
        v14 = v13 - 48;
    }
    sub_14527dee0(v12, v10, v8, v13, __unset(stack_28));
    *(uint8_t *)(v14 + 32) = 1;
    *(ptr_u *)&local_88[32] = v2;
    sub_1450a7260(local_b8, v2, 0, 0, 1);
    v16 = *(ptr_u *)&local_b8[24];
    v17 = *(uint32_u *)&local_b8[20];
    if (v17 == 0) {
        sub_14527df60(local_b8);
        return;
    }
    v18 = *(ptr_u *)&g_14abbf348;
    v19 = (uint64_t)v17 << 2;
    *(uint64_u *)&local_88[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v20 = 0;
    do {
        v21 = *(uint32_u *)(v16 + v20);
        v22 = v18->f0x28_64 + ((uint32_t)(uint16_t)v21 << 4);
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) goto continue_b33;
        v23 = *(ptr_u *)v22;
        if (v23 == NULL || (v23->f0x154_8 & 1) == 0) goto continue_b33;
        v24 = (struct s_1401a5af0_37 *)v23->f0x48_64;
        if (v24 == NULL) goto continue_b33;
        v25 = v24->f0x30_32;
        if (!(((uint32_t)28 >> (v25 & 0x1f)) & 1) || (((uint64_t)v23 == *(uint64_u *)&local_88[32]) | ((uint8_t)v25 != 4)) != 0 || (v23->f0x1a_8 & 0x20) != 0) goto continue_b33;
        if ((uint8_t)sub_144dd11b0(v24->f0x9c_32) == 0) {
            if (*(uint8_t *)&local_88[71] == 0 && v23->f0x156_8 == 1) goto continue_b33;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v26 = *(ptr_u *)&local_88[56];
                v27 = *(uint64_u *)&local_88[48];
            } else {
                v26 = *(ptr_u *)&local_88[56];
                v27 = *(uint64_u *)&local_88[48];
            }
            v28 = *(ptr_u *)*(uint64_u *)&local_88[40];
            if (v28 == NULL) {
                v29 = 7;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(7);
                    v28 = *(ptr_u *)*(uint64_u *)&local_88[40];
                    v26 = *(ptr_u *)&local_88[56];
                    v27 = *(uint64_u *)&local_88[48];
                }
                if (v28->f0x20_64 == 0) {
                    v29 = 7;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v26 = *(ptr_u *)&local_88[56];
                        v27 = *(uint64_u *)&local_88[48];
                    }
                    v29 = (uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) & 1) * 3 + 4;
                }
            }
            *(uint32_u *)local_118 = v21;
            *(ptr_u *)&local_118[8] = v24;
            v30 = *(v256_u *)v26;
            v31 = *(v256_u *)(v26 + 32);
            *(ptr_u *)local_88 = local_118;
            *(ptr_u *)&local_88[8] = (void *)sub_143d4ca20;
            *(ptr_u *)&local_88[16] = (void *)sub_1424f6b80;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(v256_u *)&local_118[48] = v31;
            *(v256_u *)&local_118[16] = v30;
            *(uint64_u *)&local_118[80] = v27;
            sub_1402e5b80(v29, local_88);
            v18 = *(ptr_u *)&g_14abbf348;
        }
    continue_b33:
        v20 = v20 + 4;
    } while (v19 != v20);
    sub_14527df60(local_b8);
    return;
}
