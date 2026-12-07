#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/frontend/frontend_141616310.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f950.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40090.h"
#include "americas/src/sub_story/game/peds/peds_145cf7f80.h"
#include "americas/src/sub_story/game/task/ai_145d9f500.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f6c0.h"

int32_t class_146527990::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141ce7540_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        v1 = (struct s_141ce7540_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141ce7730(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143ad6c20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143ad6900(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_143ad74d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143ad73a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143ad6c70(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_145a3f950(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_145a40090(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a3f9c0(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143ad7940(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143ad7830(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143ad7560(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_143ad8150(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_143ad80d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143ad7950(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_143ad81c0(this);
                return 0;
            }
            break;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_141ce76a0(struct s_141ce76a0_0 *a1, struct s_1405bd7b0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 496;
    a1->f0x200_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 528)));
    a1->f0x280_8 = 0;
    a1->f0x298_64 = *(uint64_u *)&g_14a955128;
    a1->f0x288_64 = 0;
    a1->f0x2b0_32 = 0xbf800000;
    a1->f0x2a8_32 = 0;
    a1->f0x2c0_8 = 0;
    a1->f0x2d0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(v1)), 1);
    sub_1405bd790(((struct class_1466e16d8 *)(v1)), a2); return;
}

void sub_141ce7730(struct class_146527990 *a1, struct s_141ce7730_1 *a2)
{
    uint32_t v1, v5, v7, v12, v14, v15, v18, v20, v28, v29, v31, v41, v44, v47, v48, v72, v74, v75, v82,
        v85, v86;
    struct s_141ce7730_32 *v2;
    struct s_141ce7730_33 *v3;
    struct s_142e84870_0 *v4;
    struct s_141ce7730_34 *v6;
    void *v8, *v10, *v16, *v30, *v35, *v38, *v50, *v52, *v54, *v64;
    uint64_t v9, v24, v25, v27, v39, v45, v76, v79, v80, v81, v83, v87, v88, v89;
    uint128_t v11, v17, v21, v22, v23, v36, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68,
        v69, v70, v71, v77, v78;
    struct s_141ce7730_38 *v13;
    uint16_t v19;
    uint8_t v26, v33;
    float v32;
    bool v34;
    struct s_141ce7730_39 *v37;
    struct s_141ce7730_40 *v40;
    struct s_141ce7730_36 *v42;
    struct s_141ce7730_37 *v43;
    struct s_141ce7730_41 *v46;
    struct s_141ce7730_35 *v49;
    struct s_141ce7730_42 *v51;
    struct s_141ce7730_43 *v53;
    struct s_14096b6e0_1 *v65;
    struct s_141ce7730_44 *v73;
    struct s_141ce7730_47 *v84;
    uint8_t local_198[24];
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    if (sub_144dd7510(v1) == 0) {
        if ((uint8_t)sub_144e72530(v1) == 0) {
            v2 = (struct s_141ce7730_32 *)sub_144e63d10(v1);
            if (v2 != NULL) {
                v3 = (struct s_141ce7730_33 *)v2->f0x928_64;
                if (v3 != NULL && (uint8_t)(v3->f0xc_8 - 1) > 1) goto L_b2;
            }
            v4 = (struct s_142e84870_0 *)sub_1452da260(a2);
            if (v4 != NULL) {
                sub_140a44730(v4, 1);
                if (sub_145451d80(v4) == 0) {
                    sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v4))), 96, 0, ((char *)((void *)a1)) + 768, 0);
                }
            }
            v5 = a2->f0x9c_32;
            v6 = (struct s_141ce7730_34 *)sub_1450bd950(v5);
            if (v6 != NULL) {
                sub_140733830(v5, 22, 0);
                v6->f0x11_8 = v6->f0x11_8 | 1;
                a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
                v7 = a1->f0x1ec_32;
                if ((v7 >> 9) & 1) {
                    v8 = ((char *)((void *)a1)) + 816;
                    v9 = ((uint64_t (*)(FD_ANYARGS))sub_145311e60)(v8, 22, 0);
                    v10 = ((char *)((void *)a1)) + 528;
                    v11 = *(uint128_t *)v10;
                    if ((uint8_t)v9 == 0) {
                        if ((uint8_t)sub_145311e60(v8) != 0) {
                            sub_144ff9ee0(((struct class_1464029b0 *)(v8)), local_178, 0);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, *(uint128_u *)local_178)) & 7) == 0) goto L_b27;
                        }
                        *(uint128_t *)local_198 = v11;
                        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 848)), local_198);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
                        sub_144ff9ee0(((struct class_1464029b0 *)(v8)), local_198, 0);
                        *(uint128_t *)v10 = *(uint128_t *)local_198;
                    }
                L_b27:
                    if ((uint8_t)sub_145311e60(v8) == 0) {
                        sub_14087a050(((struct s_1401013c0_1 *)(v8)), a2);
                    } else {
                        v12 = a1->f0x340_32;
                        if (v12 == 0x1ffff) {
                            sub_14087a050(((struct s_1401013c0_1 *)(v8)), a2);
                        } else {
                            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v14 = v12 & 0x1ffff;
                            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                            if ((~v15 & v13->f0x30_32) != 0) {
                                sub_14087a050(((struct s_1401013c0_1 *)(v8)), a2);
                            } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                sub_14087a050(((struct s_1401013c0_1 *)(v8)), a2);
                            } else if (v14 * v13->f0x8_32 + v13->f0x0_64 != (uint64_t)a2) {
                                sub_14087a050(((struct s_1401013c0_1 *)(v8)), a2);
                            }
                        }
                    }
                    v16 = ((char *)((void *)a1)) + 544;
                    v17 = *(uint128_t *)v16;
                    v18 = a1->f0x1ec_32;
                    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) & !((v18 >> 10) & 1)) != 0) {
                        v19 = v18;
                    } else {
                        v20 = v18 | 0x400;
                        a1->f0x1ec_32 = v20;
                        v21 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21), u128(0x80000000bf800000, 0x8000000080000000));
                        *(uint128_t *)v16 = v17;
                        v19 = v20;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
                            if (!((v19 >> 10) & 1)) {
                                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_f8, &local_68);
                                v23 = local_68;
                                local_118 = v17;
                                local_108 = v23;
                                local_128 = u128(0x4000000040000000, 0x4000000040000000);
                                local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                sub_1405c12f0(local_198, &local_108, &local_118, &local_128, ((uint64_t)(&local_138)));
                                if (!(1.0f > *(float_u *)local_198)) {
                                    v24 = 4;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
                                    sub_144ecf9b0();
                                    return;
                                }
                            }
                            a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
                            v25 = 5;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                } else {
                    if (((uint8_t)v7 & 1) != 0) {
                        v26 = v7;
                    } else {
                        v27 = ((uint64_t (*)(FD_ANYARGS))sub_145491cc0)(v6->f0x3f0_32, v6->f0x3f4_8, 0);
                        v28 = a1->f0x1ec_32;
                        if (v27 != 0) {
                            v26 = v28;
                        } else {
                            v29 = v28 | 2;
                            a1->f0x1ec_32 = v29;
                            v26 = v29;
                        }
                    }
                    if ((v26 & 3) != 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
                        if ((a1->f0x1ec_8 & 2) != 0) {
                            v30 = ((char *)((void *)a1)) + 528;
                            v31 = a2->f0x9c_32;
                            v32 = a1->f0x1e4_f32;
                            v33 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v30)) & 7;
                            v34 = v33 != 0;
                            v35 = v33 == 0 ? NULL : v30;
                            v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v32), (uint128_t)as_u32(v32), (uint128_t)*(uint32_u *)&g_1492503c0);
                            v37 = (struct s_141ce7730_39 *)sub_144edb7b0(v31);
                            v38 = ((char *)((void *)a1)) + 512;
                            *(uint128_t *)local_198 = *(uint128_t *)v38;
                            *(uint64_u *)&local_198[16] = 0;
                            if (v37 == NULL) {
                                v39 = 0;
                            } else {
                                v40 = (struct s_141ce7730_40 *)v37->f0x1b80_64;
                                if (v40 == NULL || (v40->f0x18_8 & 1) == 0) {
                                    v39 = 0;
                                } else {
                                    *(ptr_u *)&local_198[16] = v40;
                                    v39 = (uint64_t)sub_141616710;
                                }
                            }
                            local_78 = *(uint128_t *)v38;
                            v41 = (uint32_t)(uint8_t)sub_144e238f0(v31) << 1;
                            sub_141616310(((struct s_1400854e0_0 *)(local_178)), v41, a2, ((struct s_1400044d0_16 *)(&local_78)), (uint32_t)v36, ((uint64_t)(v35)), v34, v39, ((uint64_t)(local_198)));
                            if (*(uint64_u *)local_178 == 0) {
                                v42 = NULL;
                                v43 = NULL;
                            } else {
                                v44 = *(uint32_u *)&local_178[16];
                                v45 = (uint64_t)v44 & 0x1ffff;
                                if (v45 != 0x1ffff) {
                                    v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                                    if (v46 == NULL) {
                                        v42 = NULL;
                                        v43 = NULL;
                                        goto L_b55;
                                    }
                                    v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                    if (((v47 >> 17) & 0x3ff) != v44 >> 22) {
                                        v42 = NULL;
                                        v43 = NULL;
                                        goto L_b55;
                                    }
                                    v48 = v46->f0x30_32;
                                    if ((v47 & v48) != v48) {
                                        v42 = NULL;
                                        v43 = NULL;
                                        goto L_b55;
                                    }
                                    if (v46->f0x0_64 == 0) {
                                        v42 = NULL;
                                        v43 = NULL;
                                        goto L_b55;
                                    }
                                }
                                v42 = (struct s_141ce7730_36 *)sub_145d9f500(((struct s_1400854e0_0 *)(local_178)));
                                if (v42 != NULL) {
                                    v43 = (struct s_141ce7730_37 *)sub_14523d920(v42->f0x130_16);
                                } else {
                                    v43 = NULL;
                                }
                            }
                        } else {
                            v49 = (struct s_141ce7730_35 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 728)));
                            if (v49 == NULL) goto L_b61;
                            v42 = (struct s_141ce7730_36 *)sub_1451c6b80(((struct s_1400854e0_32 *)(v49->f0x0_64)), v49->f0x10_32);
                            if (v42 == NULL) goto L_b61;
                            v43 = (struct s_141ce7730_37 *)sub_14523d920(v42->f0x130_16);
                        }
                    L_b55:
                        if (v42 != NULL && v43 != NULL) {
                            if (v42->f0x130_16 != 0xffff) {
                                if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v42)) + 32))) != 0 && v42->f0x130_16 != 0xffff && (v43->f0x204_8 & 0x18) == 0 && (v43->f0x1fc_32 == 0 || (v50 = ((void *)(v43->f0x178_64)), ((v50 == a2) | (v50 == NULL)) != 0))) {
                                    sub_141a8ca60(((char *)((void *)v6)) + 672, v42, 0);
                                    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                                    goto L_b65;
                                }
                            }
                        }
                    L_b61:
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                        sub_144ecf9b0();
                        return;
                    }
                L_b65:
                    v51 = (struct s_141ce7730_42 *)sub_145491cc0(v6->f0x3f0_32, v6->f0x3f4_8);
                    if (v51 != NULL) {
                        v52 = (void *)sub_14523d920(v51->f0x130_16);
                        if (v52 != NULL) {
                            v53 = (struct s_141ce7730_43 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)(v52)) + 336)));
                            if (v53 != NULL) {
                                if (v51->f0x130_16 != 0xffff) {
                                    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v51)) + 32))) != 0 && v51->f0x130_16 != 0xffff) {
                                        local_88 = 0;
                                        sub_14057b8e0(v51, ((struct s_140005a50_0 *)(&local_88)));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                            v54 = ((char *)((void *)a1)) + 816;
                                            *(uint128_t *)local_198 = 0;
                                            if ((uint8_t)sub_145311e60(v54) == 0) {
                                                if ((uint8_t)sub_1405788f0(v52, 10) != 0) {
                                                    if ((uint8_t)sub_143bd9d80(v52) == 0) {
                                                        sub_144edb2c0(v53, local_198, 0);
                                                        local_148 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                                        sub_144dc3790(&local_148, &local_98);
                                                        v55 = *(uint128_t *)local_198;
                                                        v56 = v_fsub32x4(v55, local_98);
                                                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                                        v60 = rsqrtps(v59);
                                                        v61 = (uint128_t)as_u32(*(float_u *)&g_1492503f8 + 1.0f - *(float_u *)(v53->f0x0_64 + 68));
                                                        v62 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v55);
                                                        *(uint128_t *)local_198 = v62;
                                                        goto L_b98;
                                                    }
                                                }
                                                sub_144edb2c0(v53, local_178, 0);
                                                *(uint128_t *)local_198 = *(uint128_t *)local_178;
                                                sub_1451c7370(v53, local_178);
                                                v63 = (uint128_t)as_u32(*(float_u *)&g_1492503f8 + 1.0f);
                                                v62 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)local_198);
                                                *(uint128_t *)local_198 = v62;
                                            L_b98:
                                                v64 = ((char *)((void *)a1)) + 800;
                                                v65 = (struct s_14096b6e0_1 *)sub_144dd0bd0(v53->f0x10_32);
                                                if (v65 != NULL) {
                                                    local_158 = *(uint128_t *)(((char *)((void *)v65)) + 112);
                                                    sub_144dc3790(&local_158, &local_a8);
                                                    v66 = v_fsub32x4(v62, local_a8);
                                                    v67 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v65)) + 64)), 0, 0, 1, 2, 7);
                                                    v68 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v65)) + 80)), 0, 0, 1, 2, 7);
                                                    v69 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v65)) + 96)), 0, 0, 1, 2, 7);
                                                    v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                                                    v71 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
                                                    local_b8 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                                                    sub_145a21ba0(((struct s_1401bd0b0_0 *)(v64)), v65, &local_b8);
                                                } else {
                                                    local_c8 = *(uint128_t *)local_198;
                                                    sub_145cf7f80(v64, &local_c8);
                                                }
                                            }
                                            if ((uint8_t)sub_145311e60(v54) == 0) {
                                                sub_14087a050(((struct s_1401013c0_1 *)(v54)), a2);
                                            } else {
                                                v72 = a1->f0x340_32;
                                                if (v72 == 0x1ffff) {
                                                    sub_14087a050(((struct s_1401013c0_1 *)(v54)), a2);
                                                } else {
                                                    v73 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                                    v74 = v72 & 0x1ffff;
                                                    v75 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2));
                                                    if ((~v75 & v73->f0x30_32) != 0) {
                                                        sub_14087a050(((struct s_1401013c0_1 *)(v54)), a2);
                                                    } else if ((v75 & 0x7fe0000) != (v72 & 0xfffe0000)) {
                                                        sub_14087a050(((struct s_1401013c0_1 *)(v54)), a2);
                                                    } else if (v74 * v73->f0x8_32 + v73->f0x0_64 != (uint64_t)a2) {
                                                        sub_14087a050(((struct s_1401013c0_1 *)(v54)), a2);
                                                    }
                                                }
                                            }
                                            if ((a1->f0x1ec_8 & 8) != 0) {
                                                v76 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 1672))));
                                                sub_1451c7370(v53, local_178);
                                                v77 = *(uint128_t *)local_178;
                                                if (*(uint8_t *)(v53->f0x0_64 + 145) == 3) {
                                                    v77 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                }
                                                v78 = atan2f(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v77, v77, 1, 1, 3, 3));
                                                sub_1451c6f70(local_d8, v53, local_198, 0, ((uint64_t)(a2)));
                                                sub_143ad87c0(a2, local_d8, v78, v76);
                                                a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
                                                v79 = 2;
                                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v79);
                                                sub_144ecf9b0();
                                                return;
                                            }
                                            sub_1451c6f70(local_e8, v53, local_198, 0, ((uint64_t)(a2)));
                                            if ((uint8_t)sub_145d9f6c0(a1, ((struct s_140014c20_0 *)(local_e8))) == 0) {
                                                v80 = 3;
                                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v80);
                                                sub_144ecf9b0();
                                                return;
                                            }
                                            v81 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
                                            if (v81 != 0) {
                                                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v81))))), 83, 0, 1000, 5);
                                            }
                                            v82 = a1->f0x378_32;
                                            v83 = (uint64_t)v82 & 0x1ffff;
                                            if (v83 != 0x1ffff) {
                                                v84 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3))));
                                                if (v84 != NULL) {
                                                    v85 = *(uint32_u *)(v84->f0x28_64 + (v83 << 2));
                                                    if (((v85 >> 17) & 0x3ff) == v82 >> 22 && (v86 = v84->f0x30_32, (v85 & v86) == v86) && v84->f0x0_64 != 0) {
                                                        v87 = 2;
                                                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v87);
                                                        sub_144ecf9b0();
                                                        return;
                                                    }
                                                }
                                            }
                                            v88 = 1;
                                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v88);
                                            sub_144ecf9b0();
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b2:
    v89 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v89);
    sub_144ecf9b0();
    return;
}
