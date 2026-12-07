#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419130e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/script/script_140aed2d0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb9b70.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_14640b320::vf1(struct class_14626b050 *a2)
{
    uint16_t v1;
    int32_t v2;
    struct s_1419130e0_32 *v3, *v5;
    uint64_t v4, v7, v9, v12, v13;
    int64_t v6;
    void *v8;
    uint8_t v10, v11;
    uint32_t v14;

    v1 = this->f0x40_16;
    if (v1 == 0) {
        return 7;
    }
    v2 = a2->f0x10_32;
    v3 = (struct s_1419130e0_32 *)this->f0x38_64;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 208;
        if (*(int32_u *)(((char *)((void *)v5)) + v7) < v2) {
            v4 = ~v4 + v6;
            v5 = ((struct s_1419130e0_32 *)(((char *)((void *)v5)) + 208 + v7));
        }
        v6 = v4;
    } while (v6 > 0);
    v8 = ((char *)((void *)v3)) + (uint64_t)v1 * 208;
    if (v5 == v8 || v5->f0x0_32 != (uint32_t)v2) {
        return 7;
    }
    v9 = v5->f0xb0_64;
    if (v9 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(((uint64_t)v5 + 47) & 0xfffffffffffffff0, a2, 208, v4)   == 0) {
            return 7;
        }
    } else {
        v10 = v5->f0xc8_8;
        if ((v10 & 2) == 0) {
            v11 = v10;
        } else {
            v12 = VCALL(a2, 57)(a2, v8, 208, v4);
            if (v12 != this->f0x50_64) {
                return 7;
            }
            v11 = v5->f0xc8_8;
        }
        if ((v11 & 4) != 0) {
            v13 = VCALL(a2, 61)(a2);
            if (v13 != this->f0x50_64) {
                return 7;
            }
        }
    }
    v14 = *(uint32_u *)&g_14abbef40;
    sub_1419131d0(((struct s_1419131d0_0 *)(((char *)((void *)v5)) + 8)), a2, ((char *)((void *)this)) + 72);
    v5->f0x18_32 = v14;
    this->f0x58_32 = v14;
    return 7;
}

void sub_1419131d0(struct s_1419131d0_0 *a1, struct s_1419131d0_1 *a2, void *a3)
{
    uint64_t v1, v2, v15, v19, v43, v49, v64, v75, v84;
    struct s_1419131d0_32 *v3;
    uint32_t v4, v10, v11, v12, v16, v18, v24, v26, v32, v34, v35, v36, v44, v46, v51, v53, v54, v58,
        v61, v63, v68, v69, v71, v76, v78, v80, v85, v87, v89, v90;
    uint8_t v5, v6, v7, v21, v23, v48, v55, v56, v59, v60, v62, v65, v66;
    struct s_1419131d0_34 *v8;
    struct s_1419131d0_33 *v9;
    struct s_1419131d0_35 *v13;
    int32_t v14, v37;
    struct s_1419131d0_41 *v17;
    bool v20, v47;
    struct s_1419131d0_42 *v22;
    struct s_1419131d0_43 *v25;
    uint128_t v27, v28, v29, v38, v39, v40, v41, v42, v72, v73, v74, v81, v82, v83, v92, v93, v94;
    struct s_1419131d0_46 *v30;
    struct s_1419131d0_47 *v31;
    struct s_1419131d0_51 *v33;
    struct s_1419131d0_36 *v45;
    struct s_1419131d0_37 *v50;
    struct s_1419131d0_38 *v52;
    struct s_1419131d0_52 *v57;
    struct s_1419131d0_39 *v67;
    struct s_1419131d0_40 *v70;
    struct s_1419131d0_45 *v77;
    struct s_1419131d0_50 *v79;
    struct s_1419131d0_44 *v86;
    struct s_1419131d0_48 *v88;
    void *v91;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = VCALL(a2, 58)(a2);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x0_32 = v2;
    v5 = a1->f0x14_8;
    a1->f0x4_32 = 0x1ffff;
    v6 = v5 & 0xe0;
    v7 = v6;
    a1->f0x14_8 = v6;
    a1->f0x8_64 = 0;
    if ((uint32_t)v2 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)v2 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else {
            v12 = (uint32_t)v2 & 0xfffe0000;
            if ((v11 & 0x7fe0000) != v12) {
                v2 = v12;
                v8 = NULL;
            } else {
                v2 = v12;
                v8 = (struct s_1419131d0_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v14 = a2->f0x10_32;
    if (v14 < 201) {
        if (v14 >= 165) {
            if (v14 != 165) {
                return;
            }
            v15 = ((uint64_t)(sub_140aed2d0(((struct class_14625ec90 *)(a2)))));
            if (v15 == 0) {
                v16 = 0x1ffff;
            } else {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            a1->f0x4_32 = v16;
            v19 = ((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf173();
            v20 = v8 == NULL;
            if (!v20 && (uint8_t)v19 != 0 && v13 != NULL) {
                v21 = v6 | ((uint8_t)sub_140bc9570(*(uint32_u *)(*(uint64_u *)a3 + 156)) << 3);
                a1->f0x14_8 = v21;
                v7 = v21;
            }
            v22 = (struct s_1419131d0_42 *)((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf174(v8);
            if ((void *)v22 == v13 && v13 != NULL && v22 != NULL) {
                v23 = v7 | ((~v7 & 1) << 1) | 0x10;
                v7 = v23;
                a1->f0x14_8 = v23;
                if ((uint8_t)sub_144e72530(v22->f0x9c_32) != 0) {
                    v24 = 0;
                } else {
                    v24 = 0x3ea8f5c3;
                }
                a1->f0x8_32 = v24;
            }
            if (v20 || v13 == NULL) {
                return;
            }
            if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
                a1->f0xc_32 = 0x3e800000;
                return;
            }
            if ((void *)v22 == v13) {
                a1->f0x14_8 = v7 | 0x10;
                a1->f0xc_32 = 0x40800000;
                return;
            }
            if (v16 == 0x1ffff) {
                a1->f0xc_32 = 0x3f800000;
                return;
            }
            v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
            if ((~v26 & v25->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v16 & 0xfffe0000) && v25->f0x0_64 != 0) {
                local_128 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_128, local_158);
                local_138 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                sub_144dc3790(&local_138, &local_68);
                v27 = v_fsub32x4(*(uint128_t *)local_158, local_68);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                    a1->f0xc_32 = 0x40000000;
                    return;
                }
            }
            a1->f0xc_32 = 0x3f800000;
            return;
        }
        if (v14 < 160) {
            if (v14 != 39) {
                if (v14 != 9) {
                    if (v14 != 47) {
                        return;
                    }
                    if (v13 != NULL) {
                        v30 = (struct s_1419131d0_46 *)sub_144da10f0(v13->f0x9c_32);
                        v31 = (struct s_1419131d0_47 *)sub_14034ba60(((void *)(v30->f0x650_64)), ((void *)(v30->f0x660_64)));
                        if (v31 != NULL) {
                            v7 = v6 | ((uint8_t)(v31->f0xa28_64 >> 51) & 2);
                        }
                    }
                    a1->f0x14_8 = v7 | 1;
                    return;
                }
                if (v13 == NULL) {
                    v32 = 0x1ffff;
                } else {
                    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v34 = (uint32_t)(((uint64_t)v13 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                    v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                }
                a1->f0x4_32 = v32;
                v35 = a2->f0xc0_32;
                if (v35 > 54 || !(((uint64_t)0x60020000000000 >> ((uint64_t)v35 & 0x3f)) & 1)) {
                    v36 = v35;
                } else {
                    if ((uint8_t)sub_140bc95a0(v8, v13) == 0) {
                        if ((uint8_t)sub_142cfbb20(v8, v13) == 0) {
                            a1->f0x14_8 = a1->f0x14_8 | 4;
                        }
                    }
                    v36 = a2->f0xc0_32;
                }
                if (v36 == 74) {
                    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
                    v36 = a2->f0xc0_32;
                }
                if (v36 != 2) {
                    return;
                }
                v37 = a2->f0xc4_32;
                if (v37 > 484209955) {
                    if (v37 != 934994403 && v37 != 484209956) {
                        return;
                    }
                } else if (v37 != -1721797839 && v37 != -573341127) {
                    return;
                }
                a1->f0x14_8 = a1->f0x14_8 & 0xfe;
                return;
            }
        } else if ((uint32_t)(v14 - 160) > 1) {
            return;
        }
        v38 = *(uint128_t *)sub_140420340(a2);
        local_f8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_f8, &local_88);
        v39 = v_fsub32x4(v38, local_88);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        a1->f0xc_32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 400.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x4080000040800000, 0x4080000040800000));
        return;
    }
    if (v14 < 226) {
        if (v14 != 201) {
            if (v14 != 211) {
                return;
            }
            a1->f0xc_32 = 0x41200000;
            return;
        }
    } else {
        if ((uint32_t)(v14 - 259) <= 1) {
            v43 = VCALL(a2, 62)(a2, v2);
            if (v43 == 0) {
                v44 = 0x1ffff;
            } else {
                v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v46 = (uint32_t)((v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                v44 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
            }
            a1->f0x4_32 = v44;
            v47 = v13 == NULL;
            if (v47) {
                v48 = a1->f0x14_8 & 0xf6;
            } else {
                v49 = sub_140bc9570(v13->f0x9c_32);
                v48 = (a1->f0x14_8 & 0xf6) | ((uint8_t)v49 << 3);
            }
            a1->f0x14_8 = v48;
            v50 = (struct s_1419131d0_37 *)sub_140fb9b70(a2, v8);
            v51 = a1->f0x4_32;
            if (v51 != 0x1ffff) {
                v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v53 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)(v51 & 0x1ffff) << 2));
                if ((~v53 & v52->f0x30_32) == 0) {
                    if ((v53 & 0x7fe0000) == (v51 & 0xfffe0000) && v52->f0x0_64 != 0) {
                        v54 = v51;
                        goto L_b17;
                    }
                }
            }
            if (v50 == NULL) {
                a1->f0x4_32 = 0x1ffff;
                v55 = a1->f0x14_8;
                v56 = 0;
                goto L_b18;
            }
            v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v58 = (uint32_t)(((uint64_t)v50 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
            v54 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
        L_b17:
            a1->f0x4_32 = v54;
            v59 = a1->f0x14_8;
            v60 = v50 != NULL;
            if ((v60 & v59) == 1) {
                v61 = (void *)v50 == v13 ? (uint32_t)v59 : (uint32_t)(v59 & 0xee);
                v62 = (uint8_t)v61 | 0x10;
                v55 = v62;
                a1->f0x14_8 = v62;
                v63 = v50->f0x9c_32;
                v64 = ((uint64_t)(sub_144db7b80(v63)));
                v56 = 1;
                *(uint64_u *)&local_158[24] = v64;
                if (v64 != 0) {
                    if ((uint8_t)sub_144e3fa30(v63) != 0) {
                        v65 = v62 & 0xfe;
                        a1->f0x14_8 = v65;
                        v55 = v65;
                    } else if ((*(uint8_t *)(*(uint64_u *)&local_158[24] + 20) & 4) != 0) {
                        v66 = v62 & 0xfe;
                        a1->f0x14_8 = v66;
                        v55 = v66;
                    }
                }
            } else {
                v55 = v59;
                v56 = v60;
            }
        L_b18:
            if ((v55 & 1) == 0 && (void *)v50 == v13) {
                a1->f0x14_8 = v55 | 0x12;
            }
            if (v47) {
                return;
            }
            v67 = (struct s_1419131d0_39 *)sub_140fb9b70(a2, v8);
            if ((((void *)v67 == v13) & (v67 != NULL)) == 1) {
                a1->f0x14_8 = a1->f0x14_8 | 0x10;
                if ((uint8_t)sub_144e72530(v67->f0x9c_32) != 0) {
                    v68 = 0;
                } else {
                    v68 = 0x3f666666;
                }
                a1->f0x8_32 = v68;
            }
            if (v8 == NULL) {
                return;
            }
            if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
                a1->f0xc_32 = 0x3f000000;
                return;
            }
            if ((v56 & ((void *)v50 == v13)) == 1) {
                a1->f0x14_8 = a1->f0x14_8 | 0x10;
                a1->f0xc_32 = 0x40800000;
                return;
            }
            v69 = a1->f0x4_32;
            if (v69 == 0x1ffff) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            v70 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v71 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)(v69 & 0x1ffff) << 2));
            if ((~v71 & v70->f0x30_32) != 0) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            if ((v71 & 0x7fe0000) != (v69 & 0xfffe0000) || v70->f0x0_64 == 0) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            local_108 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_108, local_158);
            local_118 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_118, &local_78);
            v72 = v_fsub32x4(*(uint128_t *)local_158, local_78);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
                a1->f0xc_32 = 0x40400000;
                return;
            }
            a1->f0xc_32 = 0x40000000;
            return;
        }
        if (v14 == 226) {
            v75 = ((uint64_t)(sub_1408866d0(a2)));
            if (v75 == 0) {
                v76 = 0x1ffff;
            } else {
                v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v78 = (uint32_t)((v75 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
                v76 = (*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
            }
            a1->f0x4_32 = v76;
            if (v8 == NULL || *(uint64_u *)a3 == 0) {
                return;
            }
            if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
                a1->f0xc_32 = 0x3fc00000;
                return;
            }
            if (v76 == 0x1ffff) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            v79 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v80 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)(v76 & 0x1ffff) << 2));
            if ((~v80 & v79->f0x30_32) != 0 || (v80 & 0x7fe0000) != (v76 & 0xfffe0000) || v79->f0x0_64 == 0) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            local_d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_d8, local_158);
            local_e8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_e8, &local_98);
            v81 = v_fsub32x4(*(uint128_t *)local_158, local_98);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))) {
                a1->f0xc_32 = 0x40000000;
                return;
            }
            a1->f0xc_32 = 0x40800000;
            return;
        }
        if (v14 != 504) {
            return;
        }
    }
    v84 = VCALL(a2, 62)(a2, v2);
    if (v84 == 0) {
        v85 = 0x1ffff;
    } else {
        v86 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v87 = (uint32_t)((v84 - v86->f0x0_64) / v86->f0x8_32) & 0x1ffff;
        v85 = (*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) & 0xfffe0000) | v87;
    }
    a1->f0x4_32 = v85;
    if (v8 == NULL || v13 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
        a1->f0xc_32 = 0x3f000000;
        return;
    }
    if (v85 == 0x1ffff) {
        a1->f0xc_32 = 0x3fc00000;
        return;
    }
    v88 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v89 = v85 & 0x1ffff;
    v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
    if ((~v90 & v88->f0x30_32) != 0) {
        a1->f0xc_32 = 0x3fc00000;
        return;
    }
    if ((v90 & 0x7fe0000) != (v85 & 0xfffe0000)) {
        a1->f0xc_32 = 0x3fc00000;
        return;
    }
    v91 = (void *)v88->f0x0_64;
    if (v91 == NULL) {
        a1->f0xc_32 = 0x3fc00000;
        return;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_b8, local_158);
    local_c8 = *(uint128_t *)(((char *)(v91)) + v89 * v88->f0x8_32 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v92 = v_fsub32x4(*(uint128_t *)local_158, local_a8);
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))))) {
        a1->f0xc_32 = 0x3fc00000;
        return;
    }
    a1->f0xc_32 = 0x40400000;
    return;
}

int8_t class_14626b050::vf173()
{
    return this->f0x15a_8;
}

void *class_14626b050::vf174(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_140aed2d0(((struct class_14625ec90 *)(this)));
    if (((a2 == NULL) | (v1 != NULL)) == 0) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            return sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 1008))));
        }
        v1 = NULL;
    }
    return v1;
}
