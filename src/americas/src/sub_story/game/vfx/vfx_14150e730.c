#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14150e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"

__regs_t sub_14150e730(struct s_14150e730_0 *a1, void *a2, struct s_14525f1f0_1 *a3)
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
    struct s_14150e730_33 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5, v7, v9, v11, v12, v14, v16, v17, v18, v19, v22, v23, v24, v25;
    uint16_t v6;
    struct s_14150e730_32 *v8;
    uint32_t v10, v21;
    float v13;
    struct s_14150e730_34 *v15;
    bool v20;
    struct s_14150e730_35 *v26;
    uint8_t local_78[32];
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
    if (a1->f0x20_32 == 0) {
        v1 = (struct s_14150e730_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16,   &v2);
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v1;
    } else {
        v3 = 0;
        do {
            v4 = (uint32_t)v3;
            v1 = (struct s_14150e730_33 *)((uint64_t (*)(FD_ANYARGS))sub_14525f1f0)(a1, a3, (uint32_t)v3,   &v2);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b3;
            v5 = (uint64_t)a1 + (v3 << 1) + 24;
            v6 = *(uint16_u *)v5;
            if (v6 == 0xffff) {
                v7 = __clobbered_rcx;
                v8 = (struct s_14150e730_32 *)a3;
                v9 = v4;
            } else {
                v8 = *(ptr_u *)&g_149f148f0;
                v10 = ~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v6 << 2)) & v8->f0x30_32;
                if (v10 != 0) {
                    v7 = v10;
                    v9 = v6;
                } else {
                    v7 = v8->f0x0_64;
                    if (v7 != 0) {
                        v11 = v7 + v6 * v8->f0x8_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_14150e730)(v11, a2, a3,   &v2,   &v1);
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                        r11 = __clobbered_r11;
                        goto continue_b3;
                    }
                    v9 = v6;
                }
            }
            v12 = *(int32_u *)(g_146751d68 + (v4 << 2)) + (uint64_t)g_146751d68;
            *(uint128_t *)local_78 = *(uint128_u *)a1;
            v13 = (*(float_u *)local_78 + *(float_u *)&local_78[8]) * 0.5f;
            switch (v4) {
            case 0:
                *(float_u *)&local_78[8] = v13;
                v14 = (uint64_t)&local_78[12];
                break;
            case 1:
                *(float_u *)local_78 = v13;
                v14 = (uint64_t)&local_78[12];
                break;
            case 2:
                *(float_u *)&local_78[8] = v13;
                v14 = (uint64_t)&local_78[4];
                break;
            case 3:
                *(float_u *)local_78 = v13;
                v14 = (uint64_t)&local_78[4];
                break;
            default:
                __indirect_jump(__undef64(),   v12,   v7,   v8,   a3,   &local_78[12],   a1,   a2,   v9,   r9,   r10,   r11,   g_146751d68,   0xffffffff00000000,   v3,   local_78);
            }
            v15 = *(ptr_u *)&g_149f148f0;
            *(float_u *)v14 = (*(float_u *)&local_78[12] + *(float_u *)&local_78[4]) * 0.5f;
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 != 0xfffffe) goto continue_14150e870;
                __trap("bp");
            continue_14150e870:
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0xffffff) | (v16 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                v20 = v16 == v19;
                if (v16 != v19) {
                    v16 = v20 ? v16 : v19;
                } else {
                    break;
                }
            }
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = v15->f0x0_64;
            if (v23 == 0) {
                __trap("bp");
            }
            v24 = v15->f0x18_64;
            *(uint64_u *)&local_78[24] = v23 + v15->f0x8_32 * (uint32_t)v16;
            if (v24 != 0) {
                sub_14004c030(v15, *(uint64_u *)&local_78[24]);
            }
            sub_14041de20(*(uint64_u *)&local_78[24], local_78, a1->f0x20_32 - 1);
            v25 = *(uint64_u *)&local_78[24];
            v26 = *(ptr_u *)&g_149f148f0;
            *(uint16_u *)v5 = (v25 - v26->f0x0_64) / v26->f0x8_32;
            ((__regs_t (*)(FD_ANYARGS))sub_14150e730)(v25, a2, a3,   &v2,   &v1);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        continue_b3:
            v3 = v3 + 1;
        } while (v3 != 4);
    }
    return __regs(  (uint64_t)v1,   v2);
}
