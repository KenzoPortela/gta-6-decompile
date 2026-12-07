#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/audio/audio_141729080.h"
#include "americas/src/sub_story/game/renderer/renderer_141729450.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140cad3d0(void)
{
    uint64_t v1, v9, v11;
    int32_t v2, v8, v20;
    struct s_141729450_0 *v3;
    uint128_t v4, v6, v14, v15, v16, v17, v18;
    struct s_1407e7cc0_0 *v5;
    int32_t v7;
    struct s_140cad3d0_33 *v10;
    struct s_140cad790_1 *v12;
    struct s_140cad790_0 *v13;
    struct s_140cad3d0_34 *v19;
    uint8_t local_2368[88];
    uint32_t local_2310;
    uint32_t local_230c;
    uint128_t local_2308;
    uint128_t local_22f8;
    uint128_t local_22e8;
    uint128_t local_22d8;
    uint128_t local_22c8;
    uint8_t local_22b8[16];
    uint128_t local_22a8;
    uint8_t local_2298[512];
    uint8_t local_2098[8192];

    __chkstk();
    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&g_146c30b78 = *(uint32_u *)&g_14abbef40 + 1000;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149e39e51 != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141729450(v3, v1, local_2298, 63, 1);
        }
    }
    v4 = *(uint128_t *)&g_149e39e30;
    v5 = *(ptr_u *)&g_14a9ec940;
    v6 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_149e39e18, 75.0f));
    *(uint64_u *)(local_2368 + ((uint64_t)v2 << 3) + 208) = v1;
    local_2310 = 4;
    local_230c = 134;
    local_22a8 = v4;
    v7 = (uint32_t)sub_1453e2820(v5, &local_22a8, v6, local_2098, 1024, &local_230c, &local_2310, 0);
    if (v7 < 1) {
        return;
    }
    v8 = v2 + 1;
    if (v2 == -1) {
        return;
    }
    v9 = 0;
    do {
        v10 = (struct s_140cad3d0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2368 + (v9 << 3) + 720) - 1780));
        if (v10 == NULL) goto continue_b9;
        if ((uint8_t)sub_140cad740(v10->f0x9c_32) == 0) goto continue_b9;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(local_2368 + (v11 << 3) + 208);
            v13 = (struct s_140cad790_0 *)sub_144eb3750(v10->f0x9c_32);
            if (v12 == NULL) goto continue_b15;
            if (v13 != NULL) {
                if ((uint8_t)sub_140cad6d0(v13, v12, 1, 0, 0, 0, 1, 1, 1, 1) == 0) goto continue_b15;
            }
            v14 = *(uint128_t *)((void *)v12 + 112);
            local_22e8 = v14;
            sub_144dc3790(&local_22e8, &local_22c8);
            local_22f8 = *(uint128_t *)((void *)v10 + 112);
            sub_144dc3790(&local_22f8, &local_22d8);
            v15 = v_fsub32x4(local_22d8, local_22c8);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b15;
            local_2308 = v14;
            sub_144dc3790(&local_2308, local_22b8);
            if ((uint8_t)sub_140cae130(v10, local_22b8) == 0) goto continue_b15;
            v19 = (struct s_140cad3d0_34 *)sub_144e24670(v10->f0x9c_32);
            if (v19 == NULL) goto continue_b15;
            v20 = *(uint32_u *)&g_14abbef40;
            v19->f0x3004_32 = v20;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v18, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v19->f0x3008_32 = v20;
                goto continue_b9;
            }
        continue_b15:
            v11 = v11 + 1;
        } while (v8 != v11);
    continue_b9:
        v9 = v9 + 1;
    } while (v9 != (uint32_t)v7);
    return;
}

int8_t sub_140cad6d0(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    bool v1;

    v1 = (uint32_t)sub_140cad790(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) != 0;
    return v1;
}

int8_t sub_140cad740(uint32_t a1)
{
    struct s_140cad740_32 *v1;
    struct s_140cad740_33 *v2;
    uint64_t v3;

    v1 = (struct s_140cad740_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140cad740_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_14034ba60(v2->f0x650_64, v2->f0x660_64) != 0) {
                v3 = sub_144e24670(a1);
                return v3 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_140cad790(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v5, v6, v8, v32, v70, v79, v80, v85, v91, v92, v93, v96;
    uint32_t v7, v11, v15, v17, v18, v19, v20, v21, v25, v27, v28, v29, v30, v33, v35, v40, v42, v45,
        v46, v47, v48, v59, v61, v62, v64, v66, v67, v72, v73, v74, v82, v84, v90, v102, v105, v106, v107,
        v113, v114, v117, v118, v119, v123;
    struct s_140cad790_32 *v9;
    bool v10, v75, v86;
    int32_t v12, v14, v22, v24, v34, v41, v49, v53, v56, v77, v97, v101, v108, v112;
    uint64_t v13, v16, v23, v26, v31, v39, v43, v51, v55, v69, v71, v78, v81, v83, v98, v100, v103, v109,
        v111, v115, v122;
    void *v36, *v37, *v38, *v52, *v99, *v110;
    struct s_140cad790_37 *v44;
    struct s_140cad790_38 *v50;
    struct s_140cad790_39 *v54;
    struct s_144f3ea40_0 *v57;
    struct s_140cad790_33 *v58;
    struct s_140cad790_34 *v60;
    struct s_140cad790_35 *v63;
    struct s_140cad790_36 *v65;
    struct s_140cad790_40 *v68;
    struct s_140cad790_43 *v76;
    struct s_144f02e30_0 *v87;
    struct s_140cad790_41 *v88;
    struct s_140cad790_42 *v89;
    struct s_140cad790_44 *v94;
    struct s_140cad790_45 *v95;
    struct s_140cad790_46 *v104;
    struct s_140cad790_47 *v116;
    struct s_144f02e30_0 *v120;
    struct s_144f02e30_0 *v121;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a5;
    v6 = a6;
    v7 = a1->f0x9c_32;
    v8 = v5;
    local_48 = (uint64_t)a1;
    local_49 = a3;
    v9 = (struct s_140cad790_32 *)sub_144da10f0(v7);
    v10 = v9 == NULL;
    if ((v10 | v5) == 0) {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v11 = v9->f0x3c0_64;
            if ((v11 >> 14) & 1) {
                v12 = v9->f0x3b8_32;
                if (v12 >= 1) {
                    v13 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v9 + (v13 << 2) + 850) << 16 == 0x18e0000) {
                            v8 = 1;
                            goto L_b25;
                        }
                        v13 = v13 + 1;
                    } while ((uint64_t)v12 != v13);
                }
            }
            if ((v11 >> 21) & 1) {
                v14 = v9->f0x3b8_32;
                if (v14 < 1) {
                    v15 = 0xffffffff;
                    v8 = v15 != -1;
                } else {
                    v16 = 0;
                    do {
                        v17 = *(uint32_u *)((void *)v9 + (v16 << 2) + 848);
                        if ((v17 & 0xffff0000) == 0x1550000) {
                            v18 = v17;
                            v8 = v18 != -1;
                            goto L_b25;
                        }
                        v16 = v16 + 1;
                    } while ((uint64_t)v14 != v16);
                    v19 = 0xffffffff;
                    v8 = v19 != -1;
                }
            } else {
                v20 = 0xffffffff;
                v8 = v20 != -1;
            }
        } else {
            v21 = v9->f0x190_64;
            if ((v21 >> 14) & 1) {
                v22 = v9->f0x188_32;
                if (v22 >= 1) {
                    v23 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v9 + (v23 << 2) + 290) << 16 == 0x18e0000) {
                            v8 = 1;
                            goto L_b25;
                        }
                        v23 = v23 + 1;
                    } while ((uint64_t)v22 != v23);
                }
            }
            if ((v21 >> 21) & 1) {
                v24 = v9->f0x188_32;
                if (v24 < 1) {
                    v25 = 0xffffffff;
                    v8 = v25 != -1;
                } else {
                    v26 = 0;
                    do {
                        v27 = *(uint32_u *)((void *)v9 + (v26 << 2) + 288);
                        if ((v27 & 0xffff0000) == 0x1550000) {
                            v28 = v27;
                            v8 = v28 != -1;
                            goto L_b25;
                        }
                        v26 = v26 + 1;
                    } while ((uint64_t)v24 != v26);
                    v29 = 0xffffffff;
                    v8 = v29 != -1;
                }
            } else {
                v30 = 0xffffffff;
                v8 = v30 != -1;
            }
        }
    }
L_b25:
    v31 = sub_144ef6280(v7);
    v32 = (v31 != 0) & v8;
    if ((((uint8_t)a4 ^ 1) & v32) == 1) {
        if ((*(uint8_t *)(v31 + 45) & 2) != 0 || (*(uint8_t *)(v31 + 185) & 2) != 0) {
            return 1;
        }
    }
    if (v4 == 0) {
        if (v10) goto L_b85;
        if (v6 == 0) goto L_b49;
    } else {
        if (v6 == 0) {
            if (sub_1451d0230(v7, a2) != 0) {
                return 2;
            }
            if (v10) goto L_b85;
            goto L_b49;
        }
        if (sub_1452647c0(v7, a2) != 0) {
            return 2;
        }
        if (v9 == NULL) goto L_b85;
    }
    if (v3 != 0) {
        v33 = (uint32_t)sub_144e92640((void *)v9 + 288, 366);
        if (v33 != -1) {
            v34 = v9->f0x1a4_32;
            if (v34 >= 1) {
                v35 = v33 & 0xffff0000;
                v36 = (void *)v9 + 424;
                v37 = (void *)v9 + 428;
                v38 = v37;
                v39 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v38 - 4) ^ v35) > 255) goto continue_140cad9e9;
                    v40 = *(uint32_u *)v38;
                    if ((v40 & 0x7fffffff) != 0x4210d548) goto continue_140cad9e9;
                    v41 = v40;
                L_b62:
                    if (v41 < 0) break;
                    v42 = *(uint32_u *)(v36 + (v39 << 4) + 8);
                    v43 = (uint64_t)v42 & 0x1ffff;
                    if (v43 == 0x1ffff) break;
                    v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                    if (v44 == NULL) break;
                    v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                    if (((v45 >> 17) & 0x3ff) != v42 >> 22) break;
                    v46 = v44->f0x30_32;
                    if ((v45 & v46) != v46) break;
                    if ((uint32_t)v43 * v44->f0x8_32 + v44->f0x0_64 != (uint64_t)a2) break;
                    return 3;
                continue_140cad9e9:
                    v39 = v39 + 1;
                    if ((uint64_t)v34 != v39) {
                        v38 = v38 + 16;
                    } else {
                        v39 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v37 - 4) ^ v35) <= 255) {
                                v47 = *(uint32_u *)v37;
                                if ((v47 & 0x7fffffff) == 0x6f175677) {
                                    v41 = v47;
                                    goto L_b62;
                                }
                            }
                            v39 = v39 + 1;
                            if ((uint64_t)v34 == v39) goto break_b68;
                            v37 = v37 + 16;
                        }
                    }
                }
            }
        }
    }
break_b68:
    v48 = (uint32_t)sub_144e92640((void *)v9 + 288, 351);
    if (v48 != -1) {
        v49 = v9->f0x1a4_32;
        if (v49 >= 1) {
            v50 = (void *)v9 + 424;
            v51 = v49;
            do {
                if ((v50->f0x0_32 ^ v48) > 255) goto continue_b73;
                if ((v50->f0x4_32 & 0x7fffffff) == 0x396a041d) {
                    v52 = (void *)v50->f0x8_64;
                    goto L_b84;
                }
            continue_b73:
                v50 = (void *)v50 + 16;
                v51 = v51 - 1;
            } while (v51 != 0);
        }
        v53 = v9->f0x28c_32;
        if (v53 < 1) goto L_b85;
        v54 = (void *)v9 + 656;
        v55 = v53;
        do {
            if ((v54->f0x0_32 ^ v48) > 255) goto continue_b78;
            v56 = v54->f0x4_32;
            if (((uint32_t)v56 & 0x7fffffff) != 0x396a041d) goto continue_b78;
            if (v56 < 0) {
                v52 = (void *)v54->f0x10_64;
                goto L_b84;
            }
            v52 = (void *)v54->f0x8_64;
            goto L_b84;
        continue_b78:
            v54 = (void *)v54 + 24;
            v55 = v55 - 1;
        } while (v55 != 0);
        goto L_b85;
    L_b84:
        if (v52 != a2) goto L_b85;
        return 4;
    L_b49:
        v57 = (struct s_144f3ea40_0 *)v9->f0x650_64;
        v58 = (struct s_140cad790_33 *)sub_1405fe450(v57);
        if (v58 != NULL) {
            v59 = v58->f0x1d0_32;
            if (v59 != 0x1ffff) {
                v60 = *(ptr_u *)&g_14abb6918;
                v61 = v59 & 0x1ffff;
                v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
                if ((~v62 & v60->f0x30_32) == 0) {
                    if (__builtin_expect(!!((v62 & 0x7fe0000) == (v59 & 0xfffe0000) && v61 * v60->f0x8_32 + v60->f0x0_64 == (uint64_t)a2), 0)) {
                        return 5;
                    }
                }
            }
        }
        v63 = (struct s_140cad790_35 *)sub_144f3ea40(v57, 351);
        if (v63 != NULL) {
            v64 = v63->f0x170_32;
            if (v64 != 0x1ffff) {
                v65 = *(ptr_u *)&g_14abb6918;
                v66 = v64 & 0x1ffff;
                v67 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
                if ((~v67 & v65->f0x30_32) == 0) {
                    if (__builtin_expect(!!((v67 & 0x7fe0000) == (v64 & 0xfffe0000) && v66 * v65->f0x8_32 + v65->f0x0_64 == (uint64_t)a2), 0)) {
                        return 6;
                    }
                }
            }
        }
    }
L_b85:
    v68 = (struct s_140cad790_40 *)sub_144e59150(v7);
    if (v68 != NULL && (v68->f0x2b_8 & 2) != 0) {
        v69 = sub_144ef6280(a2->f0x9c_32);
        if (v69 != 0) {
            if (*(int8_t *)(v69 + 38) < 0 || *(int8_t *)(v69 + 178) < 0) {
                return 8;
            }
        }
    }
    v70 = 1;
    if (v2 == 0) {
        v71 = 0;
    } else if ((uint8_t)sub_144e72540(v7) != 0) {
        v72 = (uint32_t)sub_1401e76d0(v7, a2);
        v70 = 0;
        v71 = v72 != 1 ? (uint32_t)((uint64_t)(v72 == 4) * 9) : 9;
    } else if ((uint8_t)sub_144e72540(a2->f0x9c_32) == 0) {
        v71 = 0;
    } else {
        v73 = (uint32_t)sub_1401e76d0(v7, a2);
        v70 = 0;
        v71 = v73 != 1 ? (uint32_t)((uint64_t)(v73 == 4) * 9) : 9;
    }
    v74 = a2->f0x9c_32;
    v75 = v31 == 0;
    if (__builtin_expect(!!((((uint8_t)sub_144e72540(v74) ^ 1) | v75) == 0), 0)) {
        if ((*(uint8_t *)(v31 + 68) & 0x20) != 0 || (*(uint8_t *)(v31 + 208) & 0x20) != 0) {
            v76 = (struct s_140cad790_43 *)sub_144da10f0(v74);
            if (v76 == NULL || (v76->f0x190_8 & 8) == 0) {
                return 0;
            }
            v77 = v76->f0x188_32;
            if (v77 < 1) {
                return 0;
            }
            v78 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v76 + (v78 << 2) + 290) << 16 != 0x1830000) {
                v78 = v78 + 1;
                if ((uint64_t)v77 == v78) {
                    return 0;
                }
            }
        }
    }
    if ((v32 & (a3 ^ 1)) != 1) {
        v79 = a3;
    } else {
        if ((*(uint8_t *)(v31 + 45) & 1) != 0) {
            v80 = 1;
        } else {
            v80 = *(uint8_t *)(v31 + 185) & 1;
        }
        v79 = a3 | v80;
    }
    v81 = sub_144fc0450(a1);
    if (__builtin_expect(!!(v81 == 0), 0)) {
        if ((uint32_t)v71 != 0) {
            v82 = v71;
            v83 = __clobbered_r9;
            goto L_b123;
        }
    } else {
        v84 = (uint32_t)sub_144fc00c0(a2);
        if (v84 <= 299) {
            v85 = *(uint8_t *)(v81 + v84 + 20);
            if ((~v70 & (v85 == 0)) == 0) {
                v86 = v85 == 4;
                if (v85 == 5) {
                    v82 = 10;
                    v83 = __clobbered_r9;
                    goto L_b123;
                }
                if ((v86 & v79) != 0) {
                    v82 = 10;
                    v83 = __clobbered_r9;
                    goto L_b123;
                }
            }
        }
        if ((uint32_t)v71 != 0) {
            v82 = v71;
            v83 = __clobbered_r9;
            goto L_b123;
        }
        v87 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v87 != NULL) {
            v88 = (struct s_140cad790_41 *)sub_144f02e30(v87, 0);
            if (v88 != NULL) {
                v89 = (struct s_140cad790_42 *)sub_144f3a220(v88->f0xe80_32);
                if (v89 != NULL) {
                    v90 = (uint32_t)sub_144fc00c0(v89);
                    if (!(v90 > 299)) {
                        v91 = *(uint8_t *)(v81 + v90 + 20);
                        v92 = (v79 & (v91 == 4)) | (v91 == 5);
                        v93 = ~v1 | v92;
                        if ((v93 & 1) != 0) {
                            if (v92 == 0) goto L_b122;
                            v82 = 11;
                            v83 = __clobbered_r9;
                            goto L_b123;
                        }
                    } else {
                        if (v1 == 0) goto L_b122;
                    }
                    v94 = (struct s_140cad790_44 *)sub_144da10f0(v89->f0x9c_32);
                    if (__builtin_expect(!!(v94 == NULL), 0)) {
                        v95 = (struct s_140cad790_45 *)sub_144da10f0(a2->f0x9c_32);
                        if (v95 == NULL) goto L_b122;
                        v96 = 0;
                        v83 = __clobbered_r9;
                    } else {
                        v97 = v94->f0x1a4_32;
                        if (__builtin_expect(!!(v97 < 1), 1)) {
                            v98 = 0;
                            v83 = __clobbered_r9;
                        } else {
                            v99 = (void *)v94 + 424;
                            v100 = v97;
                            for (;;) {
                                v101 = *(uint32_u *)(v99 + 4);
                                if (((uint32_t)v101 & 0x7fffffff) == 0x6f175677) break;
                                if (v100 == 1) {
                                    v98 = 0;
                                    v83 = __clobbered_r9;
                                    goto L_b145;
                                }
                                v99 = v99 + 16;
                                v100 = v100 - 1;
                            }
                            if (v101 < 0) {
                                v98 = 0;
                                v83 = __clobbered_r9;
                            } else {
                                v102 = *(uint32_u *)(v99 + 8);
                                v103 = (uint64_t)v102 & 0x1ffff;
                                if (v103 == 0x1ffff) {
                                    v98 = 0;
                                    v83 = __clobbered_r9;
                                } else {
                                    v104 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3));
                                    if (v104 == NULL) {
                                        v98 = 0;
                                        v83 = __clobbered_r9;
                                    } else {
                                        v105 = v104->f0x30_32;
                                        v106 = *(uint32_u *)(v104->f0x28_64 + (v103 << 2));
                                        v107 = (v106 >> 17) & 0x3ff;
                                        v98 = (((v102 >> 22) ^ v107) | ((v106 & v105) ^ v105)) == 0 ? v104->f0x8_32 * (uint32_t)v103 + v104->f0x0_64 : 0;
                                        v83 = v107;
                                    }
                                }
                            }
                        }
                    L_b145:
                        v96 = v98 == (uint64_t)a2;
                        v95 = (struct s_140cad790_45 *)sub_144da10f0(a2->f0x9c_32);
                        if (__builtin_expect(!!(v95 == NULL), 1)) {
                            if (v98 != (uint64_t)a2) goto L_b122;
                            v82 = 11;
                            goto L_b123;
                        }
                    }
                    v108 = v95->f0x1a4_32;
                    if (v108 < 1) {
                        v109 = 0;
                    } else {
                        v110 = (void *)v95 + 424;
                        v111 = v108;
                        for (;;) {
                            v112 = *(uint32_u *)(v110 + 4);
                            v113 = (uint32_t)v112 & 0x7fffffff;
                            if (v113 == 0x6f175677) break;
                            if (v111 == 1) {
                                v109 = 0;
                                v83 = v113;
                                goto L_b158;
                            }
                            v110 = v110 + 16;
                            v111 = v111 - 1;
                        }
                        if (v112 < 0) {
                            v83 = v113;
                            v109 = 0;
                        } else {
                            v114 = *(uint32_u *)(v110 + 8);
                            v115 = (uint64_t)v114 & 0x1ffff;
                            if (v115 == 0x1ffff) {
                                v83 = v113;
                                v109 = 0;
                            } else {
                                v116 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3));
                                if (v116 == NULL) {
                                    v83 = v113;
                                    v109 = 0;
                                } else {
                                    v117 = v116->f0x30_32;
                                    v118 = *(uint32_u *)(v116->f0x28_64 + (v115 << 2));
                                    v119 = (v118 >> 17) & 0x3ff;
                                    v109 = (((v114 >> 22) ^ v119) | ((v118 & v117) ^ v117)) == 0 ? v116->f0x8_32 * (uint32_t)v115 + v116->f0x0_64 : 0;
                                    v83 = v119;
                                }
                            }
                        }
                    }
                L_b158:
                    if ((((v109 == (uint64_t)v89) | v96) & 1) != 0) {
                        v82 = 11;
                        goto L_b123;
                    }
                }
            }
        }
    }
L_b122:
    if ((uint8_t)sub_1412026b0(a1, a2) == 0) {
        return 0;
    }
    v82 = 12;
    v83 = __clobbered_r9;
L_b123:
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a1, a2, 1, (v83 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        return 0;
    }
    v120 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    v121 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (((v121 == NULL) | (v120 == NULL)) == 0) {
        v122 = sub_144f02e30(v120, 0);
        if (v122 != 0) {
            v123 = v122 == sub_144f02e30(v121, 0) ? 0 : v82;
            return v123;
        }
    }
    return v82;
}

int8_t sub_140cae130(struct s_140cae130_0 *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v28, v29, v30, v31, v32;
    struct s_140cae130_32 *v8;
    int16_t v9;
    void *v10, *v27;
    uint32_t v11, v13, v17, v20, v24;
    uint64_t v12, v14, v21;
    struct s_140cae130_33 *v15;
    uint16_t v16, v23;
    uint8_t v18, v25, v26;
    bool v19;
    struct s_140cae130_34 *v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, local_a8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return 0;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v7, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v8 = (struct s_140cae130_32 *)sub_144e24670(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v8->f0x5d0_16, v8->f0x5d8_16) == 0) {
        return 0;
    }
    v9 = v8->f0x6e8_16;
    if (v9 > 33) {
        return 0;
    }
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = *(uint32_u *)((void *)v8 + ((int64_t)v9 << 3) + 1488);
    v12 = (int64_t)v9 - 33;
    for (;;) {
        v13 = v11 & 0xffff;
        if (v13 == 0xffff) {
            v14 = 0;
        } else if (v13 > 4799) {
            v14 = 0;
        } else {
            v15 = *(ptr_u *)(v10 + ((uint64_t)v13 << 3) + 3120);
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x8_16;
                v17 = v11 >> 16;
                v18 = v16 != 0;
                v19 = v15->f0x48_16 != 0;
                if (v17 >= v16) {
                    v14 = 0;
                } else if ((v18 | v19) == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint64_t)v17 * 52 + v15->f0x0_64;
                }
            }
        }
        v20 = *(uint32_u *)((void *)v8 + (v12 << 3) + 1760);
        v21 = (uint64_t)v20 & 0xffff;
        if (v21 != 0xffff && (uint32_t)v21 <= 4799) {
            v22 = *(ptr_u *)(v10 + (v21 << 3) + 3120);
            if (v22 != NULL) {
                v24 = v20 >> 16;
                v23 = v22->f0x8_16;
                v25 = v23 != 0;
                v26 = v22->f0x48_16 != 0;
                if (v24 < v23 && (v25 | v26) != 0 && v14 != 0) {
                    v27 = (void *)v22->f0x0_64;
                    if (v27 != NULL) {
                        v28 = *(uint128_u *)v14;
                        v29 = *(uint128_u *)(v27 + (uint64_t)v24 * 52);
                        local_d8 = u128(0x41a0000041a00000, 0x41a0000041a00000);
                        local_c8 = v1;
                        local_e8 = v28;
                        local_f8 = v29;
                        rax = sub_1404c1650(&local_c8, &local_d8, &local_e8, &local_f8);
                        if ((uint8_t)rax != 0) break;
                        v30 = v_fsub32x4(v29, v1);
                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && v12 != 0) goto continue_b25;
                        return 0;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v12 == 0), 1)) {
            return 0;
        }
    continue_b25:
        v11 = v20;
        v12 = v12 + 1;
    }
    return 1;
}
