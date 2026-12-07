#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145443f70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/physics/physics_1444564e0.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_145444570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145443f70(struct s_145443f70_0 *a1, void *a2, struct s_145443f70_2 *a3, struct s_145443f70_3 *a4)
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
    uint64_t v1, v2, v3, v4, v5, v7, v11, v12, v16, v17, v20, v25, v29, v31;
    uint8_t v6, v8, v9;
    int32_t v10;
    uint128_t v13, v14, v18, v21, v22;
    void *v15, *v27;
    struct s_145444350_2 *v19;
    struct s_145443f70_32 *v23;
    uint16_t v24, v26, v28, v30;
    uint32_t v32;
    uint8_t local_1988[16];
    uint8_t local_1978[6312];
    uint8_t local_d0[33];
    uint128_t local_a8;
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
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v6) {
    case 0: case 1: case 2: case 3: case 8: case 9: case 13: case 14:
        v7 = sub_1409e0750((void *)a1 + 1184, a2, a3, a4);
        break;
    case 4:
        v8 = a1->f0x491_8;
        v9 = v8;
        if (v8 != 0) {
            v5 = 0;
        } else {
            v10 = a3->f0xd0_32;
            v11 = (int64_t)v10 << 4;
            __chkstk();
            v12 = (uint64_t)local_1978 - v11;
            if (v10 >= 1) {
                v13 = *(uint128_u *)((void *)a3 + 144);
                v14 = *(uint128_u *)((void *)a3 + 160);
                v15 = (void *)(a3->f0xb0_64 + (int64_t)v10 * 6 - 2);
                v16 = (int64_t)v10 + 1;
                v17 = (uint64_t)local_1988;
                do {
                    v16 = v16 - 1;
                    v18 = insert128((uint128_t)*(uint32_u *)(v15 - 4), *(uint16_u *)v15, 32, 16);
                    *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
                    v15 = v15 - 6;
                    v17 = v17 - 16;
                } while (v16 > 1);
            }
            v19 = (struct s_145444350_2 *)sub_144febb80(a1);
            *(ptr_u *)(v12 - 8) = a4;
            *(uint64_u *)(v12 - 16) = v12;
            v20 = sub_145444350(a2, a1, v19, a3, __unset(stack_28), __unset(stack_30));
            v9 = a1->f0x491_8;
            v5 = (uint32_t)v20;
        }
        if ((v9 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1409e0750((void *)a1 + 1184, a2, a3, a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 5:
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_145443f70_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_145443f70_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2) {
            v24 = v23->f0x26_16;
            v25 = v23->f0x8_64 + ((uint64_t)v24 << 3);
            v26 = *(uint16_u *)(v25 + 4);
            v27 = (void *)v23 + 32;
            if (*(uint16_u *)((uint32_t)v23->f0x10_16 - 1 == v24 ? (uint64_t)v27 : v25 + 12) == v26) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            *(ptr_u *)&local_88[40] = a1;
            *(ptr_u *)&local_88[24] = v27;
            *(uint64_u *)&local_88[32] = sub_144febb80(*(uint64_u *)&local_88[40]);
            v28 = v26;
            v29 = 0;
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v22;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1409e0bd0(*(uint64_u *)&local_88[40], *(uint64_u *)&local_88[32], a2, *(uint16_u *)(((uint64_t)v28 << 1) + v23->f0x18_64 + (v29 << 1)), a3, local_88, a4));
                v30 = v23->f0x26_16;
                v29 = v29 + 1;
                v31 = v23->f0x8_64 + ((uint64_t)v30 << 3);
                v32 = *(uint32_u *)(v31 + 4);
                v28 = v32;
            } while (v29 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v30 ? *(uint64_u *)&local_88[24] : v31 + 12) - v32));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_a8 = v22;
        v7 = sub_1409e05f0(a1, a2, a3, &local_a8, a4);
        break;
    case 6: case 7: case 10: case 12:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 11:
        sub_1447d13e0(local_1978, a3);
        *(ptr_u *)local_d0 = (void *)&g_146622d50;
        *(ptr_u *)&local_d0[8] = a1;
        *(ptr_u *)&local_d0[16] = a2;
        *(ptr_u *)&local_d0[24] = a4;
        *(uint8_t *)&local_d0[32] = 0;
        local_98 = *(uint128_t *)(sub_144febb80(a1) + 64);
        sub_1444564e0(&local_98, a2, local_1978);
        sub_1447d1960(local_1978);
        sub_1447d27e0(local_1978, local_d0);
        v5 = ((uint64_t)local_1978 & 0xffffffffffffff00) | *(uint8_t *)&local_d0[32];
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
    v5 = (uint32_t)v7;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_145444350(void *a1, struct s_145444350_1 *a2, struct s_145444350_2 *a3, struct s_145444350_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v15;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v14;
    float v6, v17;
    uint128_t v16;
    bool v18;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_138 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_130 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == 3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_140 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (a2->f0x490_8 == 1) {
            v12 = a2->f0x460_64;
            v13 = a2->f0x468_64;
            if (v12 == 0) {
                v14 = ((fn_t)v13)(local_140, a4, (uint32_t)v9, v11);
            } else {
                v14 = ((fn_t)v13)(v12, local_140, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v14 == 0) goto L_b6;
        }
        v15 = (void *)local_138;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        v16 = *(uint128_t *)v15;
        local_128 = 0;
        local_118 = v16;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_145444570(a3, &local_118, local_108, &local_128, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_130) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, 3.4028235e38f);
    } while (f32_lessgreater(v17, 3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
