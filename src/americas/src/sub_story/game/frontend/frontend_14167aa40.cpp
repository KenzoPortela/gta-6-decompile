#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/frontend/frontend_14167b6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t sub_14167aa40(struct s_14167aa40_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v10, *v14;
    uint32_t v2, v4, v5, v8, v9, v13, v16;
    struct s_14167aa40_32 *v3;
    uint128_t v6, v17;
    struct s_14167aa40_33 *v7;
    uint64_t v11, v12, v15, v18;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_14167aa40_32 *)sub_144f03110(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = v2;
            v6 = 0x3e800000;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v4 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = v2;
                v6 = 0x3e800000;
            } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = v2;
                v6 = 0x3e800000;
            } else {
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) {
                    v5 = v2;
                    v6 = 0x3e800000;
                } else {
                    v5 = *(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156);
                    v6 = 0x3e800000;
                }
            }
        }
    } else {
        v5 = v2;
        v6 = 0x3e19999a;
    }
    v11 = ((uint64_t)(sub_144da6540(v5)));
    v12 = sub_140574d50(a1->f0xa08_32);
    v13 = a1->f0x224_32;
    if ((uint8_t)v12 == 0) {
        return (v13 & 8) >> 3;
    }
    v14 = ((char *)((void *)a1)) + 2528;
    a1->f0x224_32 = v13 | 8;
    if (v11 != 0) {
        v15 = a1->f0xa28_64;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 2560);
        sub_14167b440(&local_88, local_68);
        sub_14167b6d0(((struct s_1408c1130_0 *)(v14)), local_78);
        sub_14167b060(a1, ((struct s_140001440_32 *)(v1)), a1->f0xa10_64, local_78, ((uint64_t)(local_68)), v15);
        v16 = a1->f0xa38_32;
        v17 = sub_14167ac30(((struct s_1408c1130_0 *)(v14)), __noarg, __noarg);
        sub_14167b1f0(((struct s_14167b1f0_0 *)(v11 + 160)), *(uint32_u *)&g_14abbef4c, insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v17)), 0, 32) & (uint128_t)a1->f0xa18_32);
    } else {
        v16 = (uint32_t)sub_14167ac30(((struct s_1408c1130_0 *)(v14)), __noarg, a3);
    }
    v18 = (v_fcmp_ole32x4(0x3f0000003f666666, v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0)) & 0x80000000004) | ((uint128_t)a1->f0x224_64 & 0xfffff7fffffffffb);
    a1->f0x224_64 = v18;
    return ((uint32_t)v18 & 8) >> 3;
}

uint128_t sub_14167ac30(struct s_14167ac30_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm9;
    int32_t v1, v12, v56;
    uint64_t v2, v36, v38, v40, v57;
    struct s_14167ac30_33 *v3;
    struct s_14167ac30_34 *v4;
    struct s_14167ac30_35 *v5;
    uint8_t v6, v7, v61, v62;
    uint16_t v8, v9, v63, v64;
    void *v10, *v11, *v16, *v22, *v23, *v24, *v28;
    struct s_14167ac30_43 *v13;
    uint128_t v14, v15, v19, v20, v21, v25, v27, v30, v34, v35, v37, v39, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v65;
    double v17, v18, v26, v29, v31;
    v256_t v32, v33;
    float v54, v55;
    struct s_14167ac30_37 *v58;
    struct s_14167ac30_38 *v59;
    struct s_14167ac30_39 *v60;

    v1 = a1->f0x28_32;
    if ((uint8_t)sub_140574d50(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x2e_16 != 0xffff), 0)) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            v3 = ((struct s_14167ac30_33 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                v4 = (struct s_14167ac30_34 *)v3->f0x8_64;
                v5 = (struct s_14167ac30_35 *)v4->f0x20_64;
                if (v5 != NULL) {
                    v6 = v5->f0x10_8;
                    if (v6 != 6) {
                        v7 = v6;
                    } else {
                        v8 = a1->f0x2c_16;
                        if (v8 == 0xfffe) goto L_b17;
                        v9 = (uint16_t)sub_1403dc2f0(v3, v8);
                        if (v9 == 0xffff || v9 >= v5->f0x9a_16) goto L_b17;
                        v5 = ((struct s_14167ac30_35 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v9 << 3))));
                        if (v5 == NULL) goto L_b17;
                        v7 = v5->f0x10_8;
                        a3 = __clobbered_xmm2;
                    }
                    if ((v7 & 0xfe) == 4 && (int32_t)v5->f0xd4_32 >= 1) {
                        v10 = (void *)v5->f0x88_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + ((uint32_t)a1->f0x2e_16 << 4);
                            v12 = ((uint32_t)*(uint8_t *)(((char *)(v11)) + 3) & 7) - 1;
                            if (__builtin_expect(!!(v12 > 3), 0)) {
                                return 0;
                            }
                            switch ((uint64_t)v12) {
                            case 0: case 1: case 3:
                                return *(uint32_u *)(((char *)(v11)) + 4);
                            case 2:
                                v13 = ((struct s_14167ac30_43 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x28_16 << 4)) + 8) + 32)));
                                if (__builtin_expect(!!(v13->f0x10_8 != 5), 0)) {
                                    return 0;
                                }
                                v14 = *(uint128_t *)(((char *)((void *)v13)) + 144);
                                v15 = *(uint128_t *)(((char *)((void *)v13)) + 160);
                                v16 = (void *)v13->f0xb0_64;
                                v17 = (double)as_f32((uint32_t)v14);
                                v18 = (double)as_f32((uint32_t)v15);
                                v19 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7));
                                v20 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v15, v15, 1, 2, 6, 7));
                                v21 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v11)) + 4)), u128(0x600000006, 0x600000006));
                                v22 = ((char *)(v16)) + (uint32_t)(v21 >> 32);
                                v23 = ((char *)(v16)) + (uint32_t)v21;
                                v24 = ((char *)(v16)) + (uint32_t)(v21 >> 64);
                                v25 = insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(((char *)(v23)) + 4), 32, 16);
                                v26 = f64_fma(v17, (double)(int32_t)*(int16_u *)v22, v18);
                                v27 = insert128(insert128(a3, as_u64(v26), 0, 64), as_u32((float)v26), 0, 32);
                                v28 = ((char *)(v16)) + (uint32_t)(v21 >> 96);
                                v29 = f64_fma(v17, (double)(int32_t)*(int16_u *)v24, v18);
                                v30 = insert128(insert128(xmm9, as_u64(v29), 0, 64), as_u32((float)v29), 0, 32);
                                v31 = f64_fma(v17, (double)(int32_t)*(int16_u *)v28, v18);
                                v32 = v_shuffle64x4(v_shuffle64x4(zext256_128(v19), zext256_128(v19), 0, 0, 1, 3), zext256_128(insert128(v14, as_u64(v17), 0, 64)), 4, 1, 2, 3);
                                v33 = v_shuffle64x4(v_shuffle64x4(zext256_128(v20), zext256_128(v20), 0, 0, 1, 3), zext256_128(insert128(v15, as_u64(v18), 0, 64)), 4, 1, 2, 3);
                                v34 = insert128(insert128(xmm9, as_u64(v31), 0, 64), as_u32((float)v31), 0, 32);
                                v35 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v25, v25, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v32, v32, 0, 1, 2, 0), v_shuffle64x4(v33, v33, 0, 1, 2, 0)));
                                v36 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v22)) + 2))), v20));
                                v37 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v27, 0, 1, 2, 4);
                                v38 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v24)) + 2))), v20));
                                v39 = v_shuffle32x4(v_shuffle32x4(insert128(v30, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v30, 0, 1, 2, 4);
                                v40 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v28)) + 2))), v20));
                                v41 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v34, 0, 1, 2, 4);
                                v42 = v_fadd32x4(v_fsub32x4(v35, v_fadd32x4(v37, v39)), v41);
                                v43 = v_fadd32x4(v_fsub32x4(v37, v_fadd32x4(v39, v35)), v41);
                                v44 = v_fadd32x4(v_fsub32x4(v39, v_fadd32x4(v37, v35)), v41);
                                v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v49 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                v51 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))), rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))), 0, 4, 1, 5), rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))), 0, 4, 1, 5), u128(0x3e8000003e800000, 0x3e8000003e800000));
                                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                                v55 = as_f32(rsqrtss(as_u32(v54)));
                                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32);
                            default:
                                __unreachable();
                            }
                        }
                    }
                }
            }
        }
    }
L_b17:
    v56 = a1->f0x28_32;
    v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v57 + 8) != (uint16_t)(v56 >> 16)), 0)) {
        return 0;
    }
    v58 = ((struct s_14167ac30_37 *)(*(ptr_u *)v57));
    if (v58 == NULL) {
        return 0;
    }
    v59 = (struct s_14167ac30_38 *)v58->f0x8_64;
    v60 = (struct s_14167ac30_39 *)v59->f0x20_64;
    if (v60 == NULL) {
        return 0;
    }
    v61 = v60->f0x10_8;
    if (v61 != 6) {
        v62 = v61;
    } else {
        v63 = a1->f0x2c_16;
        if (__builtin_expect(!!(v63 == 0xfffe), 0)) {
            return 0;
        }
        v64 = (uint16_t)sub_1403dc2f0(v58, v63);
        if (v64 == 0xffff || v64 >= v60->f0x9a_16) {
            return 0;
        }
        v60 = ((struct s_14167ac30_39 *)(*(ptr_u *)(v60->f0x70_64 + ((uint64_t)v64 << 3))));
        if (v60 == NULL) {
            return 0;
        }
        v62 = v60->f0x10_8;
    }
    if (__builtin_expect(!!(v62 > 13), 0)) {
        return 0;
    }
    switch ((uint64_t)v62) {
    case 0: case 3: case 13:
        v65 = v60->f0x14_32;
        break;
    case 1:
        v65 = v60->f0x2c_32;
        break;
    case 2:
        v65 = v60->f0x70_32;
        break;
    case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12:
        v65 = 0;
        break;
    case 9:
        v65 = (uint128_t)as_u32(v60->f0x20_f32 - v60->f0x40_f32);
        break;
    default:
        __unreachable();
    }
    return v65;
}

void sub_14167b060(struct s_14167b060_0 *a1, struct s_14167b060_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14167b060_32 *v1;
    uint64_t v2, v4, v6, v10;
    uint32_t v3, v5;
    void *v7;
    uint128_t v8, v9;
    struct s_1426e8340_2 *v11;
    struct s_14167b060_34 *v12;
    struct class_146210bb0 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0), 1)) {
        return;
    }
    v1 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a6;
    v3 = v1->f0x10_16 & (uint32_t)v2;
    if (__builtin_expect(!!(v3 >= v1->f0x18_32), 1)) {
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = *(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v4 + 84);
    v6 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v5 == 0) {
        return;
    }
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 98) & 0x10) != 0 || (*(uint8_t *)(v6 + 238) & 0x10) != 0) {
            return;
        }
    }
    v7 = (void *)a5;
    sub_144e40a00(((struct class_14653e240 *)(a1)), &local_58);
    v8 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(a3 >> 16)) {
        v11 = NULL;
    } else {
        v12 = ((struct s_14167b060_34 *)(*(ptr_u *)v10));
        if (v12 == NULL) {
            v11 = NULL;
        } else if ((v12->f0x154_8 & 1) == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_1426e8340_2 *)v12->f0x48_64;
        }
    }
    v13 = (struct class_146210bb0 *)sub_140871a00();
    if (v13 != NULL) {
        local_68 = *(uint128_t *)v7;
        local_78 = *(uint128_t *)a4;
        ((struct class_146210bb0 *)(v13))->ctor(a2, v11, &local_78, ((uint64_t)(&local_68)), v2);
        sub_140871790(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v13);
    }
    return;
}

void sub_14167b1f0(struct s_14167b1f0_0 *a1, float a2, float a3)
{
    struct s_14167b1f0_32 *v1;
    float v2, v3, v6, v11, v12, v17, v18;
    uint32_t v4, v14;
    struct s_14167b1f0_33 *v5;
    uint8_t v7, v13;
    uint128_t v8, v9, v10;
    uint64_t v15, v16;
    uint32_t local_6c;

    v1 = (struct s_14167b1f0_32 *)a1->f0x268_64;
    v2 = *(float_u *)&g_14a94b520;
    v3 = *(float_u *)&g_14a94b528;
    v4 = v1->f0x9c_32;
    v5 = (struct s_14167b1f0_33 *)sub_144dd7540(v4);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x11_8 & 8) != 0 && v5->f0x8e8_64 != 0), 0)) {
        v2 = *(float_u *)&g_14a94b51c;
        v3 = *(float_u *)&g_14a94b524;
    }
    if (__builtin_expect(!!(a3 > 0.0f), 0)) {
        if (__builtin_expect(!!(a1->f0xf78_8 != 1 || !(a3 > v3)), 0)) {
            v6 = a3 + a1->f0xf70_f32;
        } else {
            v7 = v1->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v7, v4, &local_6c) == 0) {
                v8 = 0;
            } else {
                v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)local_6c << 4));
            }
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v6 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))), a2, a1->f0xf70_f32);
        }
        a1->f0xf70_f32 = v6;
        a1->f0xf74_32 = *(uint32_u *)&g_14abbef40;
        a1->f0xf78_8 = 1;
        v13 = 1;
    } else {
        v14 = a1->f0xf74_32;
        if (v14 != 0) {
            v15 = sub_144dc06c0(v14);
            if ((uint32_t)v15 > *(uint32_u *)&g_14a94ae60) {
                a1->f0xf70_64 = 0;
            }
        }
        a1->f0xf78_8 = 0;
        v13 = 0;
    }
    v16 = sub_144f3aef0(v1->f0x9c_32);
    if (v16 == 0) {
        return;
    }
    v17 = a1->f0xf70_f32;
    if (v17 >= v2) {
        sub_145478af0(((void *)(v16 + 16)), 118, *(uint32_u *)&g_14abbef40);
        v13 = a1->f0xf78_8;
        v18 = a1->f0xf70_f32;
    } else {
        v18 = v17;
    }
    if ((v13 & 1) != 0 && v18 >= v3) {
        sub_145478af0(((void *)(v16 + 16)), 82, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

void sub_14167b440(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint64_t v2, v15;
    struct s_14167b440_33 *v9;
    struct s_14167b440_35 *v10;
    uint16_t v14;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(v1 >> 64) << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 80)) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        v7 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v1, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
        v8 = (uint32_t)v7;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        return;
    }
    v9 = ((struct s_14167b440_33 *)(*(ptr_u *)v2));
    if (v9 == NULL) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        v7 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v1, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
        v8 = (uint32_t)v7;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        return;
    }
    v10 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        v11 = 0x3f800000;
        v12 = u128(0x3f800000, 0x0);
        v13 = 0x3f80000000000000;
    } else if ((((uint16_t)(v1 >> 96) == 0xfffe) | (v10->f0x10_8 != 6)) != 0) {
        v11 = 0x3f800000;
        v12 = u128(0x3f800000, 0x0);
        v13 = 0x3f80000000000000;
    } else {
        v14 = (uint16_t)sub_1403dc2f0(v9, (uint16_t)(v1 >> 96));
        if (v14 == 0xffff) {
            v11 = 0x3f800000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0x3f80000000000000;
        } else if (v14 >= v10->f0x9a_16) {
            v11 = 0x3f800000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0x3f80000000000000;
        } else {
            v15 = v10->f0x78_64 + ((uint32_t)v14 << 6);
            v11 = *(uint128_t *)v15;
            v12 = *(uint128_t *)(v15 + 32);
            v13 = *(uint128_t *)(v15 + 16);
        }
    }
    v16 = *(uint128_t *)(((char *)((void *)v9)) + 80);
    v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
    v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
    v19 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = rcpps(v23);
    v25 = v_select32x4(v_fcmp_oeq32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
    v26 = v_fmul32x4(v11, v25);
    v27 = v_fmul32x4(v25, v12);
    v28 = v_fmul32x4(v13, v25);
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v27;
    v31 = (uint32_t)v28;
    v3 = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v16)));
    v4 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
    v6 = (uint32_t)v1;
    v7 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v1, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
    v8 = (uint32_t)v7;
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    return;
}
