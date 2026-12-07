#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6630.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5d70.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_145415a60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1408f5390(struct s_1408f5390_0 *a1, void *a2, struct s_1408f5390_2 *a3, struct s_1408f5390_3 *a4)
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
    uint64_t v1, v2, v3, v4, v5, v7, v11, v12, v16, v17, v20, v27, v30, v32, v33, v34, v36;
    uint8_t v6, v8, v9;
    int32_t v10;
    uint128_t v13, v14, v18, v21, v22;
    void *v15, *v26, *v28;
    struct s_1408f5b50_2 *v19;
    struct s_1408f5390_32 *v23;
    uint32_t v24, v37;
    uint16_t v25, v29, v31, v35;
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
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v6) {
    case 0: case 1: case 2: case 3: case 8: case 9: case 13: case 14:
        v7 = sub_1408f5970(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, ((struct s_14087fda0_41 *)(a3)), a4);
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
            v12 = (uint64_t)local_1968 - v11;
            if (v10 >= 1) {
                v13 = *(uint128_u *)(((char *)((void *)a3)) + 144);
                v14 = *(uint128_u *)(((char *)((void *)a3)) + 160);
                v15 = (void *)(a3->f0xb0_64 + (int64_t)v10 * 6 - 2);
                v16 = (int64_t)v10 + 1;
                v17 = (uint64_t)local_1978;
                do {
                    v16 = v16 - 1;
                    v18 = insert128((uint128_t)*(uint32_u *)(((char *)(v15)) - 4), *(uint16_u *)v15, 32, 16);
                    *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
                    v15 = ((char *)(v15)) - 6;
                    v17 = v17 - 16;
                } while (v16 > 1);
            }
            v19 = (struct s_1408f5b50_2 *)sub_144febb80(a1);
            *(uint64_u *)(v12 - 16) = v12;
            *(ptr_u *)(v12 - 8) = a4;
            v20 = sub_1408f5b50(a2, ((struct s_1408f5b50_1 *)(a1)), v19, ((struct s_1408f5b50_3 *)(a3)), __unset(stack_28), __unset(stack_30));
            v9 = a1->f0x491_8;
            v5 = (uint32_t)v20;
        }
        if ((v9 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1408f5970(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, ((struct s_14087fda0_41 *)(a3)), a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 5:
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_1408f5390_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_1408f5390_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2) {
            *(ptr_u *)&local_88[40] = a3;
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_88[24] = a2;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_88[32] = a4;
            v28 = ((char *)(v26)) + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(((char *)(v28)) + 4);
            if (*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v30 = ((uint64_t)(sub_144febb80(a1)));
            v31 = v29;
            v32 = 0;
            v33 = *(uint64_u *)&local_88[32];
            v34 = *(uint64_u *)&local_88[40];
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v22;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_145415bc0(a1, v30, ((void *)(*(uint64_u *)&local_88[24])), *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), v34, ((uint64_t)(local_88)), v33));
                v35 = v23->f0x26_16;
                v32 = v32 + 1;
                v36 = v23->f0x8_64 + ((uint64_t)v35 << 3);
                v37 = *(uint32_u *)(v36 + 4);
                v31 = v37;
                v33 = *(uint64_u *)&local_88[32];
                v34 = *(uint64_u *)&local_88[40];
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v35 ? v27 : v36 + 12) - v37));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v22;
        v7 = sub_1408f5790(a1, a2, ((struct s_1407815e0_47 *)(a3)), &local_98, ((uint64_t)(a4)));
        break;
    case 6: case 7: case 10: case 12:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 11:
        sub_1447d13e0(((struct s_1447d13e0_0 *)(local_1968)), a3);
        *(ptr_u *)local_c0 = (void *)&g_146622d60;
        *(ptr_u *)&local_c0[8] = a1;
        *(ptr_u *)&local_c0[16] = a2;
        *(ptr_u *)&local_c0[24] = a4;
        *(uint8_t *)&local_c0[32] = 0;
        sub_144456810(sub_144febb80(a1), a2, ((struct s_140050480_35 *)(local_1968)));
        sub_1447d1960(((struct s_1447d1960_0 *)(local_1968)));
        sub_1447d27e0(((struct s_1447d27e0_0 *)(local_1968)), local_c0);
        v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
    v5 = (uint32_t)v7;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1408f5790(void *a1, void *a2, struct s_1408f57c0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_1408f57c0(((uint64_t)(a1)), a2, a3, &local_18, v1);
}

int8_t sub_1408f57c0(uint64_t a1, void *a2, struct s_1408f57c0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_1408f5880_2 *v4;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = ((uint64_t)(sub_144febb80(((void *)(a1)))));
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = (struct s_1408f5880_2 *)a3->f0x130_64;
    local_98 = *(uint128_t *)(v3 + 112);
    sub_1408f5860(&local_98, a2, v4, ((uint64_t)(local_88)));
    return *(uint8_t *)&local_88[64];
}

void sub_1408f5860(void *a1, void *a2, struct s_1408f5880_2 *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1408f5880(((struct s_140005a50_0 *)(&local_18)), a2, a3, a4);
    return;
}

void sub_1408f5880(struct s_1408f5880_0 *a1, void *a2, struct s_1408f5880_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_48[60];

    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = v_fmuladd32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)(((char *)(a2)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)(((char *)(a2)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    *(uint64_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = a3;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fadd32x4(v4, v5);
    *(uint128_t *)&local_48[16] = v6;
    *(uint128_t *)&local_48[32] = v7;
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v10 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v7, v8), v9), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v11 = v_ftosi_rtz32x4(v_shuffle32x4(v10, v10, 1, 2, 6, 7));
    *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v6, v8), v9), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v10, 0, 1, 2, 4)));
    *(uint32_u *)&local_48[56] = v_shuffle16x8(v11, v11, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_145415a60(((struct s_1407804f0_0 *)(a3->f0x50_64)), a3->f0x58_32, ((struct s_145415a60_2 *)(local_48)));
    return;
}

int32_t sub_1408f5970(struct s_1452f2040_0 *a1, void *a2, struct s_1408f5970_2 *a3, void *a4)
{
    uint128_t v1, v6, v7, v8;
    uint8_t v2, v3;
    v256_t v4;
    uint64_t v5, v9;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[137];
    uint8_t local_188[18];
    uint8_t local_118[169];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_228 = v_fadd32x4(v1, v1);
    ((struct class_14667b090 *)((struct class_14667b090 *)local_188))->ctor(&local_228);
    v2 = *(uint8_t *)&local_188[17];
    *(uint64_u *)&local_118[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_118[144] = a3;
    *(ptr_u *)&local_118[152] = local_188;
    *(uint64_u *)&local_118[160] = 0;
    v3 = v2 | a3->f0x11_8;
    *(uint32_u *)&local_218[80] = 0xffffffff;
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[105] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_118[168] = (v3 >> 2) & 1;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v4 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)&local_118[64] = *(v256_u *)a2;
    *(v256_u *)&local_118[96] = v4;
    sub_145167580(((struct s_140299470_1 *)(local_118)), ((struct s_144cfcb20_1 *)(local_218)));
    if ((*(uint8_t *)&local_218[136] & 1) == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)&local_218[16];
        v7 = *(uint128_u *)&local_218[48] ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = *(uint128_u *)local_218 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = VCALL(a3, 10)(a3, 0);
        local_238 = 0;
        local_248 = v7;
        local_258 = v8;
        local_268 = v6;
        v5 = sub_1452f2040(a1, &local_268, &local_258, &local_248, ((uint64_t)(&local_238)), v9, ((uint64_t)(a4)));
    }
    return v5;
}

uint64_t class_14667c280::sub_1408f5b40()
{
    return ((uint64_t)this->f0x5c_32 << 32) | this->f0x4c_32;
}

int8_t sub_1408f5b50(void *a1, struct s_1408f5b50_1 *a2, struct s_1408f5b50_2 *a3, struct s_1408f5b50_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v14;
    v256_t v2, v3;
    uint16_t v4;
    float v5, v17;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v15;
    uint32_t v16;
    bool v18;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_128 = (uint64_t)a1;
    local_134 = 0;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_120 = v4;
    if (v4 == 0) {
        return (uint8_t)local_134 & 1;
    }
    v5 = a3->f0x24_f32;
    if (v5 == 3.4028235e38f) {
        return (uint8_t)local_134 & 1;
    }
    v6 = (void *)a5;
    local_134 = 0;
    local_130 = *(uint64_u *)&local_d8[64];
    v7 = 8;
    v8 = 0;
    do {
        v9 = a4->f0x88_64 + v7;
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)(v9 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)(v9 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)v9 << 4));
        v10 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v8) << 3));
        if (a2->f0x490_8 == 1) {
            v11 = a2->f0x460_64;
            v12 = a2->f0x468_64;
            if (v11 != 0) {
                v13 = ((fn_t)v12)(v11, local_130, a4, (uint32_t)v8, v10);
            } else {
                v13 = ((fn_t)v12)(local_130, a4, (uint32_t)v8, v10);
            }
            if ((uint8_t)v13 == 0) goto L_b9;
        }
        v14 = (void *)local_128;
        *(uint16_u *)&local_d8[78] = v8;
        *(uint64_u *)&local_d8[96] = v10;
        local_118 = 0;
        v15 = sub_1408f5d70(((struct s_1400d0610_32 *)(a3)), v14, local_108, &local_118, ((uint64_t)(local_d8)));
        v16 = local_134;
        local_134 = ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 | (uint8_t)v15);
    L_b9:
        v8 = v8 + 1;
        if (v8 >= local_120) break;
        v17 = a3->f0x24_f32;
        v7 = v7 + 16;
        v18 = f32_unordered(v17, 3.4028235e38f);
    } while (f32_lessgreater(v17, 3.4028235e38f) || v18);
    return (uint8_t)local_134 & 1;
}
