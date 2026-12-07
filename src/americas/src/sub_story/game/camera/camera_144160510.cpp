#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144160510.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d60.h"
#include "americas/src/sub_story/game/peds/peds_140fce780.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/camera/camera_142be4840.h"
#include "americas/src/sub_story/game/camera/camera_1441603a0.h"
#include "americas/src/sub_story/game/camera/camera_144160470.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f83890.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void class_1465adc00::vf1(struct s_140fce7b0_0 *a2, uint128_t a3, void *a4)
{
    struct s_144160510_32 *v1;
    uint32_t v2, v7, v37, v38, v41, v42, v76;
    struct s_144160510_33 *v3;
    int32_t v4, v5, v8, v44, v45;
    uint128_t v6, v21, v24, v26, v27, v30, v31, v32, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t v9, v12, v13, v14, v15, v16, v28, v29, v39, v43, v47;
    void *v10, *v17, *v19, *v40, *v48;
    struct s_144160510_34 *v11;
    float v18, v20, v22, v23, v25, v33, v34;
    bool v35, v36;
    v256_t v75;
    uint8_t local_161[9];
    uint8_t local_158[44];
    uint8_t local_128[16];
    uint8_t local_118[64];

    sub_140073530(((struct class_14670d520 *)(local_128)), this->f0x8_32, this->f0xc_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) {
        if (this->f0x18_64 == 0) {
            return;
        }
        sub_144160c20(this);
        v1 = (struct s_144160510_32 *)this->f0x9e0_64;
        if (v1 == NULL) {
            return;
        }
    } else {
        v1 = (struct s_144160510_32 *)sub_140a88d60(((struct s_140014c20_0 *)(local_128)));
        if (v1 == NULL) {
            return;
        }
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    *(ptr_u *)&local_161[1] = ((char *)((void *)this)) + 2512;
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 2512)));
    *(uint64_u *)local_158 = a2->f0x40_64;
    *(uint64_u *)&local_158[8] = 0xffffffff;
    *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_158[24] = 0;
    *(uint32_u *)&local_158[32] = a3;
    *(uint32_u *)&local_158[36] = a3;
    *(uint32_u *)&local_158[40] = 0x687ad00d;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_158)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
    v4 = *(uint32_u *)&local_158[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= v5) | (v4 < *(int32_u *)&local_158[16])) == 0) {
        v6 = insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.0f), 0, 32);
        v7 = v4;
        v8 = v5;
        for (;;) {
            v9 = v3->f0x20_64;
            if (v9 == 1 || v9 == 0xffffffffffffffe0 - (uint64_t)v3) break;
            v10 = ((char *)((void *)v3)) + 32 + v9 + (uint64_t)(uint32_t)((int32_t)(v7 + *(uint32_u *)&local_158[12]) % v8) * 80;
            sub_140008c80(((struct s_1400525e0_35 *)(v10)), ((struct s_140008c80_1 *)(local_118)));
            v11 = ((struct s_140072420_39 *)(*(ptr_u *)&local_118[8]));
            if (v11 != NULL) {
                v12 = v11->f0x8_64;
                v13 = v12 == 1 ? 0 : v12 + (uint64_t)v11 + 8;
                v14 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
                if (v14 != 0) {
                    v15 = v14 << 2;
                    v16 = 0;
                    while (*(uint32_u *)(v13 + v16) != 0x25584db6) {
                        v16 = v16 + 4;
                        if (v15 == v16) goto L_b45;
                    }
                    v17 = ((char *)(v10)) + 76;
                    v18 = *(float_u *)v17;
                    v19 = ((char *)(v10)) + 72;
                    v20 = *(float_u *)v19;
                    if (!(v20 > v18)) {
                        v21 = a3;
                        v22 = v18;
                    } else {
                        v22 = 1.0f + v18;
                        if (!(v18 > as_f32((uint32_t)a3))) {
                            v21 = a3;
                        } else {
                            v21 = v6;
                        }
                    }
                    if (as_f32((uint32_t)v21) >= v20) {
                        if (v22 >= as_f32((uint32_t)v21)) {
                            v23 = v22 - v20;
                            if (v23 != 0.0f) {
                                v24 = insert128(v21, as_u32((as_f32((uint32_t)v21) - v20) / v23), 0, 32);
                                goto L_b27;
                            }
                        }
                    }
                    v25 = 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v20 <= v18), (uint128_t)as_u32(v20), insert128(0x3f800000, as_u32(1.0f + v20), 0, 32))) + v18);
                    if (!(v18 >= v20)) {
                        v26 = a3;
                    } else {
                        v26 = v6;
                    }
                    v27 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < v20), 0, 32), a3, v26);
                    v24 = insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v25), 0, 32) & 0x3f800000;
                L_b27:
                    v28 = sub_144debca0(((struct s_1400525e0_35 *)(v10)));
                    v29 = sub_144debcd0(((struct s_1400525e0_35 *)(v10)));
                    ((void (*)(FD_ANYARGS))sub_144debdd0)(v10,   &v30);
                    ((void (*)(FD_ANYARGS))sub_144debd00)(v10,   &v31);
                    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v10,   &v32);
                    if (as_f32((uint32_t)v24) > 1.0f) {
                        v30 = 0;
                    } else if (0.0f > as_f32((uint32_t)v24)) {
                        v30 = 0;
                    } else {
                        v33 = *(float_u *)v19;
                        v34 = *(float_u *)v17;
                        if (v33 != v34) {
                            v35 = f32_unordered(as_f32((uint32_t)v31), 0.0f);
                            if (!f32_lessgreater(as_f32((uint32_t)v31), 0.0f) && !v35) {
                                v36 = f32_unordered(as_f32((uint32_t)v32), 0.0f);
                                if (!f32_lessgreater(as_f32((uint32_t)v32), 0.0f) && !v36) goto L_b35;
                            }
                            if (!(as_f32((uint32_t)v32) > as_f32((uint32_t)v24))) {
                                if (as_f32((uint32_t)v24) > 1.0f - as_f32((uint32_t)v31) && (uint8_t)v28 == 0) {
                                    v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) * (1.0f - as_f32((uint32_t)v24)) / as_f32((uint32_t)v31)), 0, 32);
                                }
                            } else if ((uint8_t)v29 == 0) {
                                v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v24) / as_f32((uint32_t)v32)), 0, 32);
                            }
                        }
                    L_b35:;
                    }
                    v37 = a2->f0x38_32;
                    v38 = this->f0x9d4_32;
                    if (v38 != this->f0x9d0_32) {
                        v39 = v38;
                        v40 = (void *)this->f0x9d8_64;
                    } else {
                        v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                        v40 = (void *)sub_144d9c140(8, ((uint64_t)v41 << 3) + ((uint64_t)v41 << 5));
                        v42 = this->f0x9d4_32;
                        if (v42 != 0) {
                            memcpy(v40, ((void *)(this->f0x9d8_64)), ((uint64_t)v42 << 3) + ((uint64_t)v42 << 5));
                        }
                        v43 = this->f0x9d8_64;
                        if (v43 != 0) {
                            sub_144d9c130(v43);
                        }
                        this->f0x9d8_64 = (uint64_t)v40;
                        this->f0x9d0_32 = v41;
                        v39 = this->f0x9d4_32;
                    }
                    this->f0x9d4_32 = v39 + 1;
                    if (v40 != NULL) {
                        sub_144e3b980(((struct s_144e3b980_0 *)(((char *)(v40)) + (uint64_t)(uint32_t)v39 * 40)), v10, v30, v24, v37, ((uint64_t)(v1)));
                    }
                }
            }
        L_b45:
            sub_14549f490(((struct s_14549f490_0 *)(local_158)));
            v44 = *(uint32_u *)&local_158[8];
            if (v44 < *(int32_u *)&local_158[16]) break;
            v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
            v45 = v3->f0x1c_32 & 0x7fffffff;
            if (v44 >= v45) break;
            v7 = v44;
            v8 = v45;
        }
    }
    if (this->f0x9d4_32 != 0) {
        v46 = *(uint32_u *)&g_14abbef4c;
        v47 = *(uint64_u *)&local_161[1];
        v48 = ((char *)((void *)this)) + 32;
        *(uint8_t *)local_161 = 0;
        sub_1400fbd40(((struct s_1400fbd40_0 *)(v48)), v47, local_161, v46, 0);
        sub_142be4840(((struct s_1400fbd40_0 *)(v48)), local_118, a4, 3);
        v49 = *(uint128_t *)&local_118[16];
        v50 = *(uint128_t *)&local_118[32];
        v51 = *(uint128_t *)local_118;
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = rsqrtps(v57);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v51);
        v64 = rsqrtps(v56);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v49);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v50);
        v67 = v_shuffle32x4(v_fmul32x4(v65, v66), 0, 0, 1, 2, 7);
        v68 = v_shuffle32x4(v_fmul32x4(v63, v66), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v65, v63), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v60, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v73 = *(uint128_t *)&local_118[48];
                        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v75 = *(v256_u *)local_118;
                            *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)&local_118[32];
                            *(v256_u *)a4 = v75;
                        }
                    }
                }
            }
        }
    }
    v76 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v76 != 1) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    return;
}

void sub_144160c20(struct class_1465adc00 *a1)
{
    uint64_t v1, v7, v10, v14, v18;
    struct s_144160c20_33 *v2, *v3, *v11, *v15, *v19;
    uint32_t v4, v5;
    void *v6, *v9, *v13, *v17, *v21, *v23;
    struct s_1420cad50_1 *v8;
    struct s_1420cad50_1 *v12;
    struct s_1420cad50_1 *v16;
    struct s_1420cad50_1 *v20;
    struct s_1420cad50_1 *v22;
    uint8_t local_48[24];

    v1 = sub_144eb3780(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v2 == NULL) {
        v2 = (struct s_144160c20_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
        v3 = (struct s_144160c20_33 *)a1->f0x9e0_64;
        if (v3 == v2) {
            v2 = v3;
        } else {
            if (v2 != NULL) {
                v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v3 = (struct s_144160c20_33 *)a1->f0x9e0_64;
            }
            if (v3 != NULL) {
                v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
            a1->f0x9e0_64 = (uint64_t)v2;
        }
    }
    v6 = (void *)(v1 + 64);
    v7 = ((uint64_t)(sub_144db6390(v6, 0)));
    if (v7 == 0) {
        sub_140a88d10(((struct s_1401ef860_0 *)(v2)), 0x7cf5b63f, 1);
    } else if (sub_1401ef860(((struct s_1401ef860_0 *)(v2)), ((void *)(&g_1465b2300))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v7)), 0, 0);
        v8 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v8 != NULL) {
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2310)), v8, 0);
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2300)), v8, 0);
        }
        v9 = *(ptr_u *)&local_48[16];
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v10 = ((uint64_t)(sub_144db6390(v6, 1)));
    v11 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v10 == 0) {
        sub_140a88d10(((struct s_1401ef860_0 *)(v11)), 0x2720846b, 1);
    } else if (sub_1401ef860(((struct s_1401ef860_0 *)(v11)), ((void *)(&g_1465b2304))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v10)), 0, 0);
        v12 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v12 != NULL) {
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2314)), v12, 0);
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2304)), v12, 0);
        }
        v13 = *(ptr_u *)&local_48[16];
        if (v13 != NULL) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v14 = ((uint64_t)(sub_144db6390(v6, 2)));
    v15 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v14 == 0) {
        sub_140a88d10(((struct s_1401ef860_0 *)(v15)), 0x3199c4b2, 1);
    } else if (sub_1401ef860(((struct s_1401ef860_0 *)(v15)), ((void *)(&g_1465b2308))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v14)), 0, 0);
        v16 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v16 != NULL) {
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2318)), v16, 0);
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2308)), v16, 0);
        }
        v17 = *(ptr_u *)&local_48[16];
        if (v17 != NULL) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v18 = ((uint64_t)(sub_144db6390(v6, 3)));
    v19 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v18 == 0) {
        sub_140a88d10(((struct s_1401ef860_0 *)(v19)), 0x4b4d82d2, 1);
    } else if (sub_1401ef860(((struct s_1401ef860_0 *)(v19)), ((void *)(&g_1465b230c))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v18)), 0, 0);
        v20 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v20 != NULL) {
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b231c)), v20, 0);
            sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b230c)), v20, 0);
        }
        v21 = *(ptr_u *)&local_48[16];
        if (v21 != NULL) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    if (sub_1401ef860(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2320))) == 0) {
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_48)), ((void *)(a1->f0x18_64)), 0, 0);
        v22 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2320)), v22, 0);
        v23 = *(ptr_u *)&local_48[16];
        if (v23 != NULL) {
            VCALL(v23, 0)(v23, 1);
        }
    } else {
        sub_140a88d10(((struct s_1401ef860_0 *)(a1->f0x9e0_64)), 0x24783607, 1);
    }
    return;
}
