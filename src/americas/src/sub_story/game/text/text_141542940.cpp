#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"

int32_t class_1462a9160::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v8, v15, v19, v20;
    uint64_t v2, v9, v10, v16, v23, v30;
    struct s_141542940_32 *v3;
    void *v6, *v7, *v12, *v13, *v28;
    uint128_t v11, v14, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_14060ded0_2 *v17;
    struct s_141542940_33 *v18;
    struct s_144fe0120_1 *v21;
    uint8_t v22, v26;
    struct s_144f02e30_0 *v24;
    struct s_141542940_34 *v25;
    struct s_141542940_35 *v27;
    int32_t v29;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (__builtin_expect(!!((uint8_t)sub_144db7b20(a2->f0x9c_32) == 0), 1)) {
        v1 = this->f0xb8_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 383;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 383;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 383;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return 383;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 383;
        }
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (v7 == a2) {
            return 352;
        }
        if (__builtin_expect(!!(this->vt->vf58(this)   == (uint64_t)a2), 0)) {
            return 197;
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_1492c740a != 0), 0)) {
            return 384;
        }
        v8 = a2->f0x9c_32;
        v9 = ((uint64_t)(sub_144ef6110(v8)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v9))))) + 17) & 0x20) == 0) {
                v10 = sub_144ef6280(*(uint32_u *)(((char *)(v7)) + 156));
                if (v10 != 0) {
                    if ((*(uint8_t *)(v10 + 51) & 1) != 0 || (*(uint8_t *)(v10 + 191) & 1) != 0) {
                        if ((uint8_t)sub_14037f170(v8) != 0) {
                            return 519;
                        }
                    }
                }
            }
        }
        v11 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v12 = ((char *)((void *)this)) + 208;
        v13 = ((char *)((void *)a2)) + 112;
        local_a8 = *(uint128_t *)v12;
        v14 = *(uint128_t *)v13;
        local_98 = v11;
        local_b8 = v14;
        sub_141542e40(&local_98, &local_a8, local_48, &local_b8);
        v15 = this->f0xbc_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            v17 = NULL;
        } else {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v17 = NULL;
            } else {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                v17 = (struct s_14060ded0_2 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
            }
        }
        this->vt->vf72(this, local_58);
        if (__builtin_expect(!!((uint8_t)sub_14060c7d0(a2, ((struct s_14005feb0_0 *)(this->vt->vf57(this))), local_58, v17, ((uint64_t)(local_48)), 0, 0) != 0), 0)) {
            return 250;
        }
        local_f8 = 0;
        local_f0 = 0;
        sub_140fb9450(this->f0xb8_32, &local_f8, &local_f0, a2);
        v21 = (struct s_144fe0120_1 *)local_f8;
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            v22 = 0;
        } else {
            v23 = sub_144fe0120(a2, v21, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            if (local_f8 == (uint64_t)a2) {
                return 352;
            }
            if (__builtin_expect(!!(((uint8_t)v23 & (local_f0 != 0)) != 0), 0)) {
                return 388;
            }
            v22 = v23;
        }
        v24 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_141542940_34 *)sub_144f02e30(v24, 0);
            if (v25 != NULL) {
                v26 = v25->f0x12e0_8;
                if (v26 != 255) {
                    if (v26 == this->f0x120_8) {
                        return 1;
                    }
                }
            }
        }
        if ((this->f0x20_8 & 4) == 0) {
            if ((uint8_t)sub_141542f10(this, a2) == 0) {
                v27 = (struct s_141542940_35 *)sub_144da10f0(a2->f0x9c_32);
                v28 = (void *)local_f8;
                if (((v22 ^ 1) | (v28 == NULL)) != 0) {
                    return 157;
                }
                if ((v27->f0x3c1_8 & 0x40) != 0) {
                    v29 = v27->f0x3b8_32;
                    if (v29 >= 1) {
                        v30 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v27)) + (v30 << 2) + 850) << 16 == 0x18e0000) {
                                return 157;
                            }
                            v30 = v30 + 1;
                        } while ((uint64_t)v29 != v30);
                    }
                }
                local_c8 = *(uint128_t *)(((char *)(v28)) + 112);
                sub_144dc3790(&local_c8, &local_78);
                local_d8 = *(uint128_t *)v13;
                sub_144dc3790(&local_d8, &local_88);
                v31 = v_fsub32x4(local_88, local_78);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                ((void (*)(FD_ANYARGS))sub_141543500)(this->f0xff_8,   &v34);
                v35 = (uint128_t)as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v34));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)1 : 157;
            }
        }
        if (__builtin_expect(!!(this->f0x134_8 == 1), 0)) {
            if (sub_144dd7510(a2->f0x9c_32) != 0) {
                local_e8 = *(uint128_t *)v13;
                sub_144dc3790(&local_e8, &local_68);
                v36 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v12, local_68), v36), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                    return 389;
                }
            }
        }
        return 1;
    }
    return 9;
}

void sub_141542e40(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a4;
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_48, v1), v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v6);
    *(uint128_t *)a3 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v6) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    return;
}

int32_t sub_141542f10(struct s_141542f10_0 *a1, struct s_141542fb0_0 *a2)
{
    uint8_t v1;
    uint128_t v2;
    uint32_t v3, v5, v6;
    struct s_141542f10_32 *v4;
    void *v7;

    v1 = a1->f0xfc_8;
    if (v1 != 1) {
        ((void (*)(FD_ANYARGS))sub_141542fb0)(a2, v1,   &v2);
        return sub_1415430e0(a1, a2, v2);
    }
    v3 = a1->f0x110_32;
    if (v3 == 0x1ffff) {
        ((void (*)(FD_ANYARGS))sub_141542fb0)(a2, v1,   &v2);
        return sub_1415430e0(a1, a2, v2);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        ((void (*)(FD_ANYARGS))sub_141542fb0)(a2, v1,   &v2);
        return sub_1415430e0(a1, a2, v2);
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            if ((uint64_t)v7 + v5 * v4->f0x8_32 != (uint64_t)a2) {
                return 0;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_141542fb0)(a2, v1,   &v2);
    return sub_1415430e0(a1, a2, v2);
}

void sub_141542fb0(struct s_141542fb0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140b162f0_0 *v2;
    uint64_t v3, v6;
    struct s_141542fb0_32 *v4;
    uint16_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140b162f0_0 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v3 = ((uint64_t)(sub_144f20050(v1)));
            if (v3 != 0) {
                if ((uint8_t)sub_144fcdf20((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 648), *(uint8_t *)(v3 + 672)) == 0) {
                    sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 696));
                }
                return;
            }
        }
        sub_140b162f0(v2, 4);
        v4 = (struct s_141542fb0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(a1->f0x9c_32, 4);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x10_32;
        if (__builtin_expect(!!((v5 >> 11) & 1 && v4->f0x8e8_64 != 0), 0)) {
            v6 = 5;
        } else {
            if (__builtin_expect(!!(((uint8_t)v5 & 0x20) == 0 || v4->f0x898_64 == 0), 1)) {
                return;
            }
            v6 = 6;
        }
        sub_140b162f0(v2, v6); return;
    }
    return;
}

int32_t sub_1415430e0(struct s_1415430e0_0 *a1, struct s_1415430e0_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3;
    struct s_1415430e0_32 *v4;
    uint32_t v5;
    struct s_1415430e0_33 *v6;
    struct s_1415430e0_34 *v7;
    bool v8;
    struct s_1415430e0_35 *v9;
    struct s_1415430e0_36 *v10;
    uint64_t v11;
    uint128_t local_148;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[52];

    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_148);
    v1 = v_fsub32x4(local_148, *(uint128_u *)(((char *)((void *)a1)) + 208));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)a3) * as_f32((uint32_t)a3) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return ((uint64_t)&local_148 & 0xffffffffffffff00) | 1;
    }
    local_130 = 0;
    sub_140fb9450(a1->f0xb8_32, &local_130, 0, a2);
    v4 = (struct s_1415430e0_32 *)local_130;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0 || (a1->f0xb3_8 & 1) == 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if (sub_144f20050(v5) == 0) {
        return 0;
    }
    v6 = (struct s_1415430e0_33 *)sub_1451d0230(v5, v4);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1415430e0_34 *)v6->f0x0_64;
    v8 = v7 == NULL;
    if (v8) {
        return 0;
    }
    v9 = (struct s_1415430e0_35 *)sub_144ed0b20(v7->f0xc_32);
    if (__builtin_expect(!!(v9 == NULL || v9->f0x204_8 != 1), 0)) {
        if ((v6->f0x8b_8 & 0x40) == 0 || v8) {
            return 0;
        }
        v10 = (struct s_1415430e0_36 *)sub_144ed0b20(v7->f0xc_32);
        if (v10 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fd5390(v10->f0x50_32) == 0) {
            return 0;
        }
    }
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
    *(uint32_u *)&local_108[32] = 1;
    *(uint64_u *)&local_108[40] = 0;
    *(uint32_u *)&local_108[48] = 0;
    *(uint8_t *)&local_108[36] = 1;
    *(ptr_u *)local_108 = (void *)&g_1466d3c90;
    sub_1415432a0(a1, a3, ((struct class_1466d3c90 *)(local_108)));
    local_118 = local_148;
    v11 = ((struct class_1466d3c90 *)((struct class_1466d3c90 *)local_108))->vf22(((struct s_140005a50_0 *)(&local_118)));
    ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    if ((uint8_t)v11 != 0) {
        return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_1415432a0(void *a1, float a2, struct class_1466d3c90 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    v256_t v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = ((char *)(a1)) + 208;
    v2 = *(uint128_t *)v1;
    v3 = *(uint32_u *)&g_1477bbeb0;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fsub32x4(v2, *(uint128_u *)(((char *)(a1)) + 192));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    local_b8 = v_fmuladd32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v_fmul32x4(v5, v4), v2);
    sub_141543390(local_78, v1, &local_b8);
    v8 = (uint128_t)as_u32(a2);
    v9 = *(uint128_t *)&local_78[32];
    v10 = *(v256_u *)local_78;
    local_c8 = v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f), 0, 32), 0, 1, 4, 3);
    *(v256_u *)local_a8 = v10;
    v11 = *(uint128_t *)&local_78[48];
    *(uint128_t *)&local_a8[32] = v9;
    local_d8 = v11;
    return sub_144ea6fe0(a3, &local_d8, local_a8, &local_c8);
}

void sub_141543390(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fcmp_olt32x4(v7, v_shuffle32x4(v7, v7, 1, 2, 4, 7)) & v_fcmp_ole32x4(v7, v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = (v_shuffle32x4(0, (v9 | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v10) ^ v_eq32x4(v10, v10), 4, 1, 2, 3) | v9) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    *(uint128_t *)a1 = v18;
    v19 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v8));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    *(uint128_t *)(((char *)(a1)) + 32) = v6;
    v24 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)a3, v24), v24);
    return;
}

void sub_141543500(uint64_t a1)
{
    return;
}
