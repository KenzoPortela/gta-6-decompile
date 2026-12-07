#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"

__regs_t sub_14525ef80(struct s_14525ef80_0 *a1, void *a2, struct s_14525ef80_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    float v1, v2, v3, v4, v5, v6, v7, v8, v21;
    uint64_t v9, v10, v13, v15, v17, v20, v22, v24, v25, v26, v27, v30;
    struct s_14525ef80_33 *v11;
    uint128_t v12;
    uint16_t v14;
    struct s_14525ef80_32 *v16;
    uint32_t v18, v29;
    struct s_14041de20_0 *v19, *v32;
    struct s_14525ef80_34 *v23;
    bool v28;
    void *v31;
    struct s_14525ef80_35 *v33;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    if (a1->f0x20_32 != 0) {
        v1 = a1->f0x0_f32;
        v2 = a3->f0x0_f32;
        if (!(v2 > v1)) {
            v3 = a3->f0x8_f32;
            if (!(v1 > v3)) {
                v4 = a1->f0x4_f32;
                v5 = a3->f0xc_f32;
                if (!(v5 > v4)) {
                    v6 = a3->f0x4_f32;
                    if (!(v4 > v6)) {
                        v7 = a1->f0xc_f32;
                        if (!(v5 > v7) && !(v7 > v6)) {
                            v8 = a1->f0x8_f32;
                            if (!(v2 > v8) && !(v8 > v3)) goto L_b18;
                        }
                    }
                }
            }
        }
        v9 = 0;
        do {
            v10 = (uint32_t)v9;
            v11 = (struct s_14525ef80_33 *)((uint64_t (*)(FD_ANYARGS))sub_14525f1f0)(a1, a3, (uint32_t)v9,   &v12);
            if ((uint8_t)(uint64_t)v11 == 0) goto continue_b5;
            v13 = (uint64_t)a1 + (v9 << 1) + 24;
            v14 = *(uint16_u *)v13;
            if (v14 == 0xffff) {
                v15 = __clobbered_rcx;
                v16 = (struct s_14525ef80_32 *)a3;
                v17 = v10;
            } else {
                v16 = *(ptr_u *)&g_149f148f0;
                v18 = ~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v14 << 2)) & v16->f0x30_32;
                if (v18 != 0) {
                    v15 = v18;
                    v17 = v14;
                } else {
                    v15 = v16->f0x0_64;
                    if (v15 != 0) {
                        v19 = (struct s_14041de20_0 *)(v15 + v14 * v16->f0x8_32);
                        ((__regs_t (*)(FD_ANYARGS))sub_14525ef80)(v19, a2, a3,   &v12,   &v11);
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                        r11 = __clobbered_r11;
                        goto continue_b5;
                    }
                    v17 = v14;
                }
            }
            v20 = *(int32_u *)(g_146751d58 + (v10 << 2)) + (uint64_t)g_146751d58;
            *(uint128_t *)local_68 = *(uint128_u *)a1;
            v21 = (*(float_u *)local_68 + *(float_u *)&local_68[8]) * 0.5f;
            switch (v10) {
            case 0:
                *(float_u *)&local_68[8] = v21;
                v22 = (uint64_t)&local_68[12];
                break;
            case 1:
                *(float_u *)local_68 = v21;
                v22 = (uint64_t)&local_68[12];
                break;
            case 2:
                *(float_u *)&local_68[8] = v21;
                v22 = (uint64_t)&local_68[4];
                break;
            case 3:
                *(float_u *)local_68 = v21;
                v22 = (uint64_t)&local_68[4];
                break;
            default:
                __indirect_jump(__undef64(),   v20,   v15,   v16,   a3,   0xffffffff00000000,   a1,   a2,   v17,   r9,   r10,   r11,   &local_68[4],   g_146751d58,   v9,   local_68);
            }
            v23 = *(ptr_u *)&g_149f148f0;
            *(float_u *)v22 = (*(float_u *)&local_68[12] + *(float_u *)&local_68[4]) * 0.5f;
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 != 0xfffffe) goto continue_14525f158;
                __trap("bp");
            continue_14525f158:
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0xffffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 != v27) {
                    v24 = v28 ? v24 : v27;
                } else {
                    break;
                }
            }
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) {
                __trap("bp");
            }
            v32 = v31 + v23->f0x8_32 * (uint32_t)v24;
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v32);
            }
            sub_14041de20(v32, local_68, a1->f0x20_32 - 1);
            v33 = *(ptr_u *)&g_149f148f0;
            *(uint16_u *)v13 = ((uint64_t)v32 - v33->f0x0_64) / v33->f0x8_32;
            ((__regs_t (*)(FD_ANYARGS))sub_14525ef80)(v32, a2, a3,   &v12,   &v11);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        continue_b5:
            v9 = v9 + 1;
        } while (v9 != 4);
        return __regs(  (uint64_t)v11,   v12);
    }
L_b18:
    v11 = (struct s_14525ef80_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16,   &v12);
    v11->f0x0_64 = (uint64_t)a2;
    v11->f0x8_64 = a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)v11;
    return __regs(  (uint64_t)v11,   v12);
}
