#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c0990.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_14077e450.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1453c0990(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, struct s_1453c0990_2 *a3, struct s_1453c0990_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v7, v12, v13, v17, v18, v20, v21, v28, v33, v34, v36;
    uint8_t v6, v9, v10;
    uint32_t v8, v25, v37;
    int32_t v11;
    uint128_t v14, v15, v19, v22, v23;
    void *v16, *v27, *v29;
    struct s_1453c0990_32 *v24;
    uint16_t v26, v30, v32, v35;
    struct s_140780650_1 *v31;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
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
    __chkstk();
    local_58 = xmm6;
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 <= 3) {
        v7 = sub_1453c0d80((void *)a1 + 1184, a2, a3, a4);
        v5 = (uint32_t)v7;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v8 = (uint32_t)v6 - 4;
    if (v8 > 10) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a1->f0x491_8;
        v10 = v9;
        if (v9 != 0) {
            v5 = 0;
        } else {
            v11 = a3->f0xd0_32;
            v12 = (int64_t)v11 << 4;
            __chkstk();
            v13 = (uint64_t)local_1968 - v12;
            if (v11 >= 1) {
                v14 = *(uint128_u *)((void *)a3 + 144);
                v15 = *(uint128_u *)((void *)a3 + 160);
                v16 = (void *)(a3->f0xb0_64 + (int64_t)v11 * 6 - 2);
                v17 = (int64_t)v11 + 1;
                v18 = (uint64_t)local_1978;
                do {
                    v17 = v17 - 1;
                    v19 = insert128((uint128_t)*(uint32_u *)(v16 - 4), *(uint16_u *)v16, 32, 16);
                    *(uint128_t *)v18 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v19, v19, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0))));
                    v16 = v16 - 6;
                    v18 = v18 - 16;
                } while (v17 > 1);
            }
            v20 = sub_144febb80(a1);
            *(uint64_u *)(v13 - 16) = v13;
            *(ptr_u *)(v13 - 8) = a4;
            v21 = sub_14077edd0(a2, a1, v20, a3, __unset(stack_28), __unset(stack_30));
            v10 = a1->f0x491_8;
            v5 = (uint32_t)v21;
        }
        if ((v10 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1453c0d80((void *)a1 + 1184, a2, a3, a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 1:
        if (a3->f0x142_8 == 1) {
            v22 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v23 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0);
        } else {
            v23 = 0;
        }
        v24 = (struct s_1453c0990_32 *)a1->f0x18_64;
        if (v24 == NULL) {
            v24 = (struct s_1453c0990_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 != 0 || (int32_t)v24->f0x0_32 < 2) {
            local_98 = v23;
            v7 = sub_14077efe0(a1, a2, a3, &local_98, a4);
            v5 = (uint32_t)v7;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        *(ptr_u *)&local_88[40] = a4;
        v25 = v24->f0x10_16;
        *(ptr_u *)&local_88[24] = a2;
        v26 = v24->f0x26_16;
        v27 = (void *)v24->f0x8_64;
        v28 = (uint64_t)v24 + 32;
        *(ptr_u *)&local_88[32] = a1;
        v29 = v27 + ((uint64_t)v26 << 3);
        v30 = *(uint16_u *)(v29 + 4);
        if (*(uint16_u *)(v25 - 1 == v26 ? v28 : (uint64_t)v29 + 12) == v30) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v31 = (struct s_140780650_1 *)sub_144febb80(*(uint64_u *)&local_88[32]);
        v32 = v30;
        v33 = 0;
        v34 = *(uint64_u *)&local_88[40];
        v5 = 0;
        do {
            *(uint128_t *)local_88 = v23;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_140780650(*(uint64_u *)&local_88[32], v31, *(uint64_u *)&local_88[24], *(uint16_u *)(((uint64_t)v32 << 1) + v24->f0x18_64 + (v33 << 1)), a3, local_88, v34));
            v35 = v24->f0x26_16;
            v33 = v33 + 1;
            v36 = v24->f0x8_64 + ((uint64_t)v35 << 3);
            v37 = *(uint32_u *)(v36 + 4);
            v32 = v37;
            v34 = *(uint64_u *)&local_88[40];
        } while (v33 < (uint16_t)(*(uint32_u *)((uint32_t)v24->f0x10_16 - 1 == v35 ? v28 : v36 + 12) - v37));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 2: case 3: case 6: case 8:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 4: case 5: case 9: case 10:
        break;
    case 7:
        sub_1447d13e0(local_1968, a3);
        *(ptr_u *)local_c0 = (void *)&g_146622de0;
        *(ptr_u *)&local_c0[8] = a1;
        *(ptr_u *)&local_c0[16] = a2;
        *(ptr_u *)&local_c0[24] = a4;
        *(uint8_t *)&local_c0[32] = 0;
        sub_14443b2b0(a2, local_1968);
        sub_1447d1960(local_1968);
        sub_1447d27e0(local_1968, local_c0);
        v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
    v7 = sub_1453c0d80((void *)a1 + 1184, a2, a3, a4);
    v5 = (uint32_t)v7;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
