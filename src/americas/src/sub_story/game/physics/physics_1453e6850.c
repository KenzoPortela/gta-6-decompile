#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/physics/physics_1408007d0.h"
#include "americas/src/sub_story/game/physics/physics_140800970.h"
#include "americas/src/sub_story/game/physics/physics_140801c00.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/scene/scene_145383ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1453e6850(struct s_1453e6850_0 *a1, void *a2, struct s_1453e6850_2 *a3, struct s_1453e6850_3 *a4)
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
    uint64_t v1, v2, v3, v4, v5, v10, v12, v16, v17, v20, v25, v29, v34, v35, v37;
    uint8_t v6, v8, v9;
    int32_t v7, v26, v38;
    int32_t v11;
    uint128_t v13, v14, v18, v21, v22, v23, v40;
    void *v15, *v28, *v30;
    struct s_1453e73d0_2 *v19;
    struct s_1453e6850_32 *v24;
    uint16_t v27, v31, v33, v36;
    struct s_140801550_1 *v32;
    struct s_1453e6850_33 *v39;
    uint8_t local_19b8[16];
    uint8_t local_19a8[6312];
    uint8_t local_100[33];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    if (__builtin_expect(!!(a1->f0x48f_8 == 1), 0)) {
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
    if (__builtin_expect(!!(v6 > 3), 0)) {
        v7 = (uint32_t)v6 - 4;
        if (__builtin_expect(!!(v7 > 10), 1)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        switch ((uint64_t)v7) {
        case 0:
            v8 = a1->f0x491_8;
            v9 = v8;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = (uint64_t)local_19a8;
                v5 = 0;
            } else {
                v11 = a3->f0xd0_32;
                v12 = (int64_t)v11 << 4;
                __chkstk();
                v10 = (uint64_t)local_19a8 - v12;
                if (v11 >= 1) {
                    v13 = *(uint128_u *)((void *)a3 + 144);
                    v14 = *(uint128_u *)((void *)a3 + 160);
                    v15 = (void *)(a3->f0xb0_64 + (int64_t)v11 * 6 - 2);
                    v16 = (int64_t)v11 + 1;
                    v17 = (uint64_t)local_19b8;
                    do {
                        v16 = v16 - 1;
                        v18 = insert128((uint128_t)*(uint32_u *)(v15 - 4), *(uint16_u *)v15, 32, 16);
                        *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
                        v15 = v15 - 6;
                        v17 = v17 - 16;
                    } while (v16 > 1);
                }
                v19 = (struct s_1453e73d0_2 *)sub_144febb80(a1);
                *(ptr_u *)(v10 - 8) = a4;
                *(uint64_u *)(v10 - 16) = v10;
                v20 = sub_1453e73d0(a2, a1, v19, a3, __unset(stack_28), __unset(stack_30));
                v9 = a1->f0x491_8;
                v5 = (uint32_t)v20;
            }
            if ((v9 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v21 = *(uint128_t *)a2;
            local_b8 = *(uint128_t *)(a2 + 16);
            local_c8 = v21;
            *(ptr_u *)(v10 - 16) = a4;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1408007d0((void *)a1 + 1184, &local_c8, &local_b8, a3, __unset(stack_28)));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 1:
            if (__builtin_expect(!!(a3->f0x142_8 == 1), 0)) {
                v22 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
                v23 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0);
            } else {
                v23 = 0;
            }
            v24 = (struct s_1453e6850_32 *)a1->f0x18_64;
            if (v24 == NULL) {
                v24 = (struct s_1453e6850_32 *)a1->f0x10_64;
            }
            if (__builtin_expect(!!(a1->f0x8_32 != 0 || (int32_t)v24->f0x0_32 < 2), 1)) {
                local_d8 = v23;
                v25 = sub_140800970(a1, a2, a3, &local_d8, a4);
                v5 = (uint32_t)v25;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v26 = v24->f0x10_16;
            *(ptr_u *)&local_88[24] = a2;
            v27 = v24->f0x26_16;
            v28 = (void *)v24->f0x8_64;
            v29 = (uint64_t)v24 + 32;
            *(ptr_u *)&local_88[32] = a4;
            *(ptr_u *)&local_88[40] = a1;
            v30 = v28 + ((uint64_t)v27 << 3);
            v31 = *(uint16_u *)(v30 + 4);
            if (__builtin_expect(!!(*(uint16_u *)(v26 - 1 == v27 ? v29 : (uint64_t)v30 + 12) == v31), 0)) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v32 = (struct s_140801550_1 *)sub_144febb80(*(uint64_u *)&local_88[40]);
            v33 = v31;
            v34 = 0;
            v35 = *(uint64_u *)&local_88[32];
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v23;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_140801550(*(uint64_u *)&local_88[40], v32, *(uint64_u *)&local_88[24], *(uint16_u *)(((uint64_t)v33 << 1) + v24->f0x18_64 + (v34 << 1)), a3, local_88, v35));
                v36 = v24->f0x26_16;
                v34 = v34 + 1;
                v37 = v24->f0x8_64 + ((uint64_t)v36 << 3);
                v38 = *(uint32_u *)(v37 + 4);
                v33 = v38;
                v35 = *(uint64_u *)&local_88[32];
            } while (v34 < (uint16_t)(*(uint32_u *)((uint32_t)v24->f0x10_16 - 1 == v36 ? v29 : v37 + 12) - v38));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 2: case 3: case 6: case 8:
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 4: case 5: case 9: case 10:
            break;
        case 7:
            ((struct s_1447d13e0_0 * (*)(FD_ANYARGS))sub_1447d13e0)(local_19a8, a3, 196);
            *(ptr_u *)local_100 = (void *)&g_146622da0;
            *(ptr_u *)&local_100[8] = a1;
            *(ptr_u *)&local_100[16] = a2;
            *(ptr_u *)&local_100[24] = a4;
            *(uint8_t *)&local_100[32] = 0;
            v39 = (struct s_1453e6850_33 *)sub_144febb80(a1);
            sub_144456560(v39->f0x50_32, v39->f0x54_32, a2, local_19a8);
            sub_1447d1960(local_19a8);
            sub_1447d27e0(local_19a8, local_100);
            v5 = ((uint64_t)local_19a8 & 0xffffffffffffff00) | *(uint8_t *)&local_100[32];
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        default:
            __unreachable();
        }
    }
    v40 = *(uint128_t *)a2;
    local_98 = *(uint128_t *)(a2 + 16);
    local_a8 = v40;
    v25 = sub_1408007d0((void *)a1 + 1184, &local_a8, &local_98, a3, a4);
    v5 = (uint32_t)v25;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1453e6c90(void *a1, struct class_14667bba0 *a2, uint64_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50;
    void *v3, *v43;
    uint32_t v16;
    uint64_t v18;
    uint8_t v35;
    int32_t v38;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_1f8;
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint8_t local_168[128];

    v1 = a2->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a2 + 64;
    v4 = *(uint128_t *)v3;
    local_220 = a3;
    *(uint32_u *)&local_168[64] = 0;
    v5 = v_fsub32x4(*(uint128_t *)a1, v4);
    *(uint128_t *)&local_1e8[16] = *(uint128_t *)&local_1e8[96];
    *(uint128_t *)&local_1e8[96] = v5;
    *(uint128_t *)&local_1e8[32] = *(uint128_t *)(a1 + 16);
    v6 = *(uint128_u *)&local_1e8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_1e8[48] = v6;
    *(uint128_t *)&local_168[80] = *(uint128_t *)(a1 + 48);
    v7 = v_fadd32x4(v_fmax_x86_32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)(a1 + 32));
    *(uint128_t *)local_1e8 = v6;
    *(uint128_t *)&local_168[96] = v7;
    *(uint128_t *)&local_1e8[64] = *(uint128_t *)&local_168[96];
    *(uint64_u *)&local_168[112] = 0x3c23d70a3c23d70a;
    *(uint64_u *)&local_168[120] = 0x3c23d70a3c23d70a;
    v8 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)&local_1e8[64]);
    *(uint128_t *)&local_1e8[80] = v_fmul32x4(v8, v8);
    a2->vt->vf20__purecall(a2, local_1e8, &local_218);
    v9 = v_fadd32x4(v_fsub32x4(v4, local_218), *(uint128_u *)&local_1e8[16]);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
    local_1f8 = v14;
    v15 = 0;
    v16 = 32;
    for (;;) {
        v17 = local_1f8;
        *(uint128_t *)local_1e8 = v17;
        v18 = (uint64_t)a2->vt->vf20__purecall;
        if (v18 == (uint64_t)class_14667bba0__vf20) {
            class_14667bba0__vf20(a2, local_1e8, &local_218);
        } else if (v18 == (uint64_t)class_14667b290__vf20) {
            v19 = v_fcmp_olt32x4(v17, 0);
            v20 = (uint128_t)as_u32(a2->f0x14_f32 - a2->f0x2c_f32);
            v21 = v_shuffle32x4(0, v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0, 5, 2, 3);
            v22 = v_fadd32x4(v_select32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21), *(uint128_u *)v3);
            local_218 = v22;
        } else if (v18 != (uint64_t)class_14667b090__vf20) {
            ((fn_t)v18)(a2, local_1e8, &local_218);
        } else {
            v23 = a2->f0x2c_32;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_select32x4(v_fcmp_olt32x4(0, v17), v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v24), v_fadd32x4(v24, *(uint128_u *)((void *)a2 + 48)));
            local_218 = v25;
        }
        v26 = v_fsub32x4(local_218, v4);
        v27 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v5, v26)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), *(uint128_u *)&local_1e8[64]);
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v30 = *(uint128_t *)&local_168[80];
            v31 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&local_1e8[48]), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v30);
            v34 = rcpps(v33);
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v29, v15);
            if ((v_fcmp_olt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = 0;
                break;
            }
            *(uint128_t *)&local_1e8[96] = v_fmuladd32x4(v15, *(uint128_t *)&local_1e8[32], *(uint128_u *)&local_1e8[16]);
            v36 = v_fmuladd32x4(v15, v30, *(uint128_u *)&local_168[96]);
            *(uint128_t *)&local_1e8[64] = v36;
            v37 = v_fadd32x4(v36, *(uint128_u *)&local_168[112]);
            *(uint128_t *)&local_1e8[80] = v_fmul32x4(v37, v37);
            v14 = v17;
        }
        v38 = *(uint32_u *)&local_168[64];
        *(uint128_t *)(local_168 + ((int64_t)v38 << 4)) = v26;
        v39 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v26, *(uint128_u *)local_168)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        *(uint32_u *)&local_168[64] = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 0.001f) | (v38 < 1)) + (uint32_t)v38;
        local_218 = *(uint128_t *)&local_1e8[96];
        sub_1453e7170(local_168, &local_218, &local_178, &local_1f8);
        v5 = *(uint128_t *)&local_1e8[96];
        v41 = local_178;
        if (v16 >= 2) goto continue_1453e704d;
    L_1453e7105:
        v42 = v_fsub32x4(v5, v41);
        v43 = (void *)local_220;
        *(uint128_t *)(v43 + 32) = v15;
        *(uint128_t *)(v43 + 16) = v14;
        v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        *(uint128_t *)v43 = v_fadd32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v42), v2, v41), v4);
        v35 = 1;
        break;
    continue_1453e704d:
        v48 = v_fsub32x4(v41, v5);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(*(uint128_t *)&local_1e8[80], v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) != 0) goto L_1453e7105;
        v16 = v16 - 1;
    }
    return v35;
}

void sub_1453e7170(struct s_1453e7170_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            if (v1 != 3) {
                local_58 = *(uint128_t *)((void *)a1 + 48);
                local_68 = *(uint128_t *)((void *)a1 + 32);
                local_78 = *(uint128_t *)((void *)a1 + 16);
                local_88 = *(uint128_t *)a1;
                local_98 = *(uint128_t *)a2;
                sub_140801c00(a1, &local_98, &local_88, &local_78, &local_68, &local_58, a3, a4);
            } else {
                v2 = *(uint128_t *)a2;
                v3 = *(uint128_t *)((void *)a1 + 16);
                v4 = *(uint128_t *)((void *)a1 + 32);
                local_a8 = v2;
                local_b8 = *(uint128_t *)a1;
                local_c8 = v3;
                local_d8 = v4;
                sub_1408009a0(a1, &local_a8, &local_b8, &local_c8, &local_d8, a3, a4);
            }
        } else {
            v5 = *(uint128_t *)a1;
            v6 = *(uint128_t *)((void *)a1 + 16);
            v7 = *(uint128_t *)a2;
            v8 = v_fsub32x4(v6, v5);
            v9 = v_fsub32x4(v7, v5);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rcpps(v12);
            v14 = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
            v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
            v18 = v_fcmp_olt32x4(v16, 0);
            v19 = v_select32x4(v17, v6, v_select32x4(v18, v5, v_fmuladd32x4(v8, v16, v5)));
            v20 = v17 | v18;
            v21 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v22 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            *(uint128_t *)a3 = v19;
            v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v21));
            *(uint128_t *)a4 = v_select32x4(v20, v_fsub32x4(v7, v19), v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v22)));
            a1->f0x40_32 = a1->f0x40_32 + (uint32_t)v20;
            *(uint128_t *)a1 = v_select32x4(v20, *(uint128_u *)a3, v5);
        }
    } else {
        v24 = *(uint128_t *)a1;
        *(uint128_t *)a3 = v24;
        v25 = *(uint128_t *)a2;
        *(uint128_t *)a4 = v_fsub32x4(v25, v24);
    }
    v26 = *(uint128_t *)a4;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    return;
}

int32_t sub_1453e73d0(void *a1, void *a2, struct s_1453e73d0_2 *a3, struct s_1453e73d0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v16;
    struct s_1453e73d0_33 *v12;
    bool v17;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_130 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_128 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_138 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_130 + 1168) == 1) {
            v12 = (struct s_1453e73d0_33 *)local_130;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_138, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_138, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1453e75f0(a3, local_120, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_128) break;
        v16 = a3->f0x24_f32;
        v8 = v8 + 16;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
