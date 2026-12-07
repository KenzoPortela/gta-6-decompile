#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ba060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_142ba5920.h"
#include "americas/src/sub_story/game/animation/animation_142ba5a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455229b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145522ec0.h"
#include "americas/src/sub_story/game/scene/scene_14556d350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1415ba060(struct class_14633bd40 *a1)
{
    uint64_t v1, v4;
    uint8_t v2, v3, v5, v6, v7;

    v1 = sub_144db7870(a1->f0x8_64);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255 || *(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16) == 0) {
        return;
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x184_f32) <= 2) {
        v3 = a1->f0x1f2_8;
        if ((v3 & 4) != 0) {
            v4 = sub_1415ba110(a1);
            v5 = a1->f0x1f2_8;
            if ((uint8_t)v4 == 0) {
                v6 = v5;
            } else {
                v7 = v5 & 0xfb;
                a1->f0x1f2_8 = v7;
                v6 = v7;
            }
        } else {
            v6 = v3;
        }
        if ((v6 & 0x10) != 0) {
            if ((uint8_t)sub_1415ba170(a1) != 0) {
                a1->f0x1f2_8 = a1->f0x1f2_8 & 0xef;
            }
        }
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x188_f32) == 0) {
        if ((a1->f0x1f2_8 & 8) != 0) {
            if ((uint8_t)sub_1415ba1e0(a1) != 0) {
                a1->f0x1f2_8 = a1->f0x1f2_8 & 0xf7;
            }
        }
    }
    return;
}

int32_t sub_1415ba110(struct class_14633bd40 *a1)
{
    struct s_1415ba7b0_0 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_1415ba7b0_0 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1e4_32;
    if (v2 == -1) {
        v3 = (sub_1455229b0(v1) & 0xffffffffffffff00) | 1;
        return v3;
    }
    v4 = f32_to_i32_trunc(a1->f0x184_f32);
    if (v4 <= 2) {
        return sub_1415ba7b0(v1, g_1465c34f0 + ((uint32_t)(uint8_t)((uint8_t)(v2 * 3) + v4) << 4));
    }
    return 0;
}

int32_t sub_1415ba170(struct class_14633bd40 *a1)
{
    struct s_1415ba240_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_10[12];

    v1 = (struct s_1415ba240_0 *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = f32_to_i32_trunc(a1->f0x184_f32);
        if (v2 <= 2) {
            *(uint64_u *)local_10 = 0;
            *(uint32_u *)&local_10[8] = 0;
            v3 = sub_1415ba240(v1, (a1->f0x1f2_8 & 0x20) == 0 ? (uint64_t)local_10 : ((uint32_t)(v2 | 0xc) << 4) + (uint64_t)g_1465c34f0);
            return v3;
        }
    }
    return 0;
}

int8_t sub_1415ba1e0(struct class_14633bd40 *a1)
{
    struct s_1415bb2c0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1415bb2c0_0 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1ec_32;
    if (v2 == -1) {
        sub_145522ec0(v1);
        return 1;
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x188_f32) == 0) {
        return ((int8_t (*)(FD_ANYARGS))sub_1415bb2c0)(v1, g_1465c35e0 + ((uint32_t)(uint8_t)v2 << 4), 0xffffffff);
    }
    return 0;
}

int8_t sub_1415ba240(struct s_1415ba240_0 *a1, struct s_1415ba240_1 *a2)
{
    void *v1, *v2, *v3, *v20, *v22, *v26, *v31, *v37, *v45, *v71, *v73, *v76, *v79, *v85;
    uint8_t v4, v7, v42;
    struct s_1415ba240_33 *v5;
    struct s_1415ba240_34 *v6;
    struct s_1415ba240_35 *v8;
    uint32_t v9, v10, v11, v14, v17, v19, v23, v24, v27, v29, v30, v33, v34, v35, v36, v39, v40, v41,
        v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v75, v77, v81,
        v83, v84, v86, v87, v88;
    uint64_t v12, v13, v16, v18, v21, v25, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74,
        v78, v82;
    struct class_1463d1380 *v15;
    uint128_t v28, v32, v46, v80;
    bool v38;
    uint8_t local_118[152];
    uint8_t local_80[40];

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_80[16] = v1;
    v3 = (void *)VTCALL(v2, 36)(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x9c_32 == 0) {
        v6 = *(ptr_u *)&local_80[16];
        v7 = v6->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        sub_1404f9e50(v3, v10);
    }
    sub_14556d350(a1);
    v11 = a1->f0x70_32 * 1392;
    *(ptr_u *)&local_80[24] = (void *)a1 + 112;
    if (v11 <= 3199) {
        sub_142ba5920(*(uint64_u *)&local_80[24], 32);
    }
    __chkstk();
    *(ptr_u *)&local_80[8] = local_118;
    *(uint32_u *)local_80 = 32;
    if (a2->f0x8_32 == 0) {
        v12 = (uint64_t)local_118;
        a1->f0x297_8 = a1->f0x297_8 | 8;
        return 1;
    }
    *(ptr_u *)&local_118[144] = a2;
    v13 = 0;
    v14 = 17;
    do {
        v15 = *(ptr_u *)&g_14ab7ef10;
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_118[136] = v13;
        v16 = v13 * 40;
        v15->vt->vf31(v15, local_80, *(uint64_u *)&local_80[16], v16 + a2->f0x0_64);
        v17 = *(uint32_u *)&local_80[4];
        if (v17 == 0) goto continue_b61;
        v18 = a2->f0x0_64 + v16;
        v19 = *(uint32_u *)(v18 + 4);
        v20 = *(ptr_u *)(v18 + 8);
        v21 = sub_1402f4220(v19, v20, 0xb09ca113);
        *(uint32_u *)&local_80[36] = 4;
        if ((uint8_t)v21 == 0) {
            *(uint32_u *)&local_80[36] = (uint8_t)sub_1402f4220(v19, v20, 0xda937299) != 0 ? 5 : v14;
        }
        v22 = *(ptr_u *)&local_80[8];
        *(ptr_u *)&local_118[128] = v22 + ((uint64_t)v17 << 2);
        do {
            v23 = *(uint32_u *)v22;
            if (v23 == 0) goto continue_b59;
            v24 = *(uint32_u *)*(uint64_u *)&local_80[24];
            if (v24 == 0) {
                v25 = v24;
            } else {
                v26 = (void *)a1->f0x78_64;
                v27 = v24 - 1;
                v28 = (uint8_t)v23 & 0x7f;
                v29 = v23 >> 7;
                for (;;) {
                    v30 = v29 & v27;
                    v31 = v26 + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v23) goto continue_1415ba498;
                            if ((v35 | (v30 << 4)) != -1) goto continue_b59;
                            v25 = v24;
                            goto break_b39;
                        continue_1415ba498:
                            v36 = (v34 - 1) & v34;
                            v34 = v36;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        v25 = v24;
                        break;
                    }
                    v29 = v30 + 1;
                }
            }
            for (;;) {
            break_b39:
                v37 = (void *)a1->f0x78_64;
                v38 = (uint32_t)v25 == 0;
                if (v38) {
                    v39 = 0;
                } else {
                    v40 = *(uint32_u *)v22;
                    v41 = v25 - 1;
                    v42 = (uint8_t)v40 & 0x7f;
                    v43 = v40 >> 7;
                    for (;;) {
                        v44 = v43 & v41;
                        v45 = v37 + (uint64_t)v44 * 144;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = (uint16_t)v47;
                            do {
                                v49 = ctz32(v48);
                                if (*(uint32_u *)(v45 + ((uint64_t)v49 << 3) + 16) != v40) goto continue_1415ba66c;
                                v50 = (uint32_t)v25 << 4;
                                v51 = v49 | (v44 << 4);
                                if (v51 == v50) {
                                    v52 = v50;
                                    *(uint32_u *)(v37 + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                    goto continue_b59;
                                }
                                v53 = v51;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v53 >> 4) * 144 + (v53 & 0xf)))) goto continue_1415ba72f;
                                    v54 = v53;
                                    *(uint32_u *)(v37 + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v54 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                    goto continue_b59;
                                continue_1415ba72f:
                                    v55 = v53 + 1;
                                    v53 = v55;
                                } while (v50 != v53);
                                v56 = v50;
                                *(uint32_u *)(v37 + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                goto continue_b59;
                            continue_1415ba66c:
                                v57 = (v48 - 1) & v48;
                                v48 = v57;
                            } while (v48 != 0);
                        }
                        v58 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v58 != 0) break;
                        v43 = v44 + 1;
                    }
                    v59 = a1->f0x74_32;
                    if (v59 != (uint32_t)v25 * 1392 / 100) break;
                    v39 = v59;
                }
                v60 = v39 << 1;
                v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
                v62 = (v61 >> 1) | v61;
                v63 = (v62 >> 2) | v62;
                v64 = (v63 >> 4) | v63;
                v65 = (v64 >> 8) | v64;
                v66 = ((v65 >> 16) | v65) + 1;
                v67 = (v66 & 0xfffffffffffffff0) * 9;
                v68 = sub_144d9c140(16, v67);
                a1->f0x78_64 = v68;
                a1->f0x70_32 = (uint32_t)(v66 >> 4);
                v69 = 0;
                do {
                    *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v68 + v69) + 8) = 0x8080808080808080;
                    v69 = v69 + 144;
                } while (v67 != v69);
                if (!v38) {
                    v70 = (uint64_t)(uint32_t)v25 * 144 + (uint64_t)v37;
                    v71 = v37;
                    do {
                        v72 = 0;
                        do {
                            v73 = v71 + v72;
                            if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b34;
                            v74 = (uint64_t)v71 + (v72 << 3) + 16;
                            v75 = *(uint32_u *)v74;
                            v76 = (void *)a1->f0x78_64;
                            v77 = a1->f0x70_32 - 1;
                            v78 = (v75 >> 7) & v77;
                            for (;;) {
                                v79 = v76 + v78 * 144;
                                v80 = *(uint128_t *)v79;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                if (v81 != 0) break;
                                v78 = ((uint32_t)v78 + 1) & v77;
                            }
                            v82 = ctz32(v81);
                            *(uint8_t *)(v79 + v82) = (uint8_t)v75 & 0x7f;
                            *(uint64_u *)(v79 + (v82 << 3) + 16) = *(uint64_u *)v74;
                            *(uint8_t *)v73 = 128;
                        continue_b34:
                            v72 = v72 + 1;
                        } while (v72 != 16);
                        v71 = v71 + 144;
                    } while ((uint64_t)v71 != v70);
                }
                if (v37 == NULL) {
                    v25 = *(uint32_u *)*(uint64_u *)&local_80[24];
                } else {
                    sub_144d9c130(v37);
                    v25 = *(uint32_u *)*(uint64_u *)&local_80[24];
                }
            }
            v83 = ctz32(v58);
            *(uint8_t *)(v45 + v83) = v42;
            a1->f0x74_32 = a1->f0x74_32 + 1;
            v84 = (v44 << 4) | v83;
            v85 = (void *)a1->f0x78_64;
            v86 = a1->f0x70_32 << 4;
            if (v84 == v86) {
                v87 = v84;
            } else {
                v87 = v84;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf)))) break;
                    v88 = v87 + 1;
                    if (v86 == v88) {
                        v87 = v86;
                        break;
                    }
                    v87 = v88;
                }
            }
            *(uint32_u *)(v85 + (uint64_t)(v87 >> 4) * 144 + ((uint64_t)(v87 & 0xf) << 3) + 16) = *(uint32_u *)v22;
            *(uint32_u *)(v85 + (uint64_t)(v87 >> 4) * 144 + ((uint64_t)(v87 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
        continue_b59:
            v22 = v22 + 4;
        } while ((uint64_t)v22 != *(uint64_u *)&local_118[128]);
        v14 = *(uint32_u *)&local_80[36];
    continue_b61:
        a2 = *(ptr_u *)&local_118[144];
        v12 = a2->f0x8_32;
        v13 = *(uint64_u *)&local_118[136] + 1;
    } while (v13 < v12);
    a1->f0x297_8 = a1->f0x297_8 | 8;
    return 1;
}

int32_t sub_1415ba7b0(struct s_1415ba7b0_0 *a1, uint64_t a2)
{
    struct s_1415ba7b0_32 *v1;
    void *v2, *v3, *v4, *v18, *v23, *v31, *v36, *v40, *v46, *v48, *v68, *v76, *v80, *v86, *v89, *v110,
        *v115, *v118, *v125, *v128, *v131, *v134, *v137, *v138;
    uint8_t v5, v9;
    uint64_t v6, v16, v20, v21, v24, v25, v26, v27, v28, v29, v30, v49, v50, v52, v73, v75, v81, v82,
        v84, v96, v99, v102, v107, v108, v109, v112, v114, v119, v120, v121, v122, v124, v126, v127, v130,
        v133, v139;
    struct s_1415ba7b0_33 *v7;
    struct s_1415ba7b0_41 *v8;
    struct s_1415ba7b0_42 *v10;
    uint32_t v11, v12, v13, v17, v22, v32, v33, v34, v35, v38, v39, v42, v43, v44, v45, v47, v51, v53,
        v55, v57, v59, v67, v69, v77, v79, v83, v85, v87, v88, v90, v91, v93, v94, v100, v111, v113, v116,
        v117, v123, v129, v132, v135, v136;
    struct s_1415ba7b0_34 *v14;
    struct s_1415ba7b0_35 *v15;
    struct class_1463d1380 *v19;
    uint128_t v37, v41;
    bool v54, v56, v61, v65, v92, v98, v101, v103, v106;
    int64_t v58, v60, v62, v63, v64, v95, v97, v104, v105;
    struct s_1415ba7b0_37 *v66;
    struct s_1415ba7b0_38 *v70;
    uint16_t v71;
    struct s_1415ba7b0_39 *v72, *v74;
    struct s_1415ba7b0_40 *v78;
    struct s_1415ba7b0_43 *v140;
    uint8_t local_1d18[1024];
    uint8_t local_1918[1024];
    uint8_t local_1518[1024];
    uint8_t local_1118[1024];
    uint8_t local_d18[1024];
    uint8_t local_918[1024];
    uint8_t local_518[1024];
    uint8_t local_118[128];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[56];
    uint8_t stack_arg_470[8];

    v1 = (struct s_1415ba7b0_32 *)a1->f0xc0_64;
    *(uint64_u *)&local_118[120] = a2;
    v2 = *(ptr_u *)v1->f0x8_64;
    v3 = *(ptr_u *)v2;
    *(ptr_u *)&local_118[112] = v2;
    v4 = (void *)VTCALL(v3, 36)(v2);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v5 == 255) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
    if (v7 == NULL) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    if (v7->f0x9c_32 == 0) {
        v8 = *(ptr_u *)&local_118[112];
        v9 = v8->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        sub_1404f9e50(v4, v12);
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    *(ptr_u *)&local_118[88] = v7;
    sub_1455229b0(a1);
    v13 = a1->f0x50_32 * 1392;
    *(ptr_u *)local_98 = (void *)a1 + 80;
    if (v13 <= 3199) {
        sub_142ba5920(*(uint64_u *)local_98, 32);
    }
    __chkstk();
    *(ptr_u *)&local_78[32] = local_518;
    __chkstk();
    *(uint32_u *)&local_118[68] = 0;
    *(v256_u *)&local_118[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[36] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_118[8] = local_918;
    *(uint32_u *)local_118 = 256;
    __chkstk();
    *(ptr_u *)&local_118[24] = local_d18;
    *(uint32_u *)&local_118[16] = 256;
    __chkstk();
    *(ptr_u *)&local_118[40] = local_1118;
    *(uint32_u *)&local_118[32] = 256;
    __chkstk();
    *(ptr_u *)&local_118[56] = local_1518;
    *(uint32_u *)&local_118[48] = 256;
    __chkstk();
    *(ptr_u *)&local_118[72] = local_1918;
    *(uint32_u *)&local_118[64] = 256;
    __chkstk();
    v14 = *(ptr_u *)&local_118[120];
    *(ptr_u *)&local_98[8] = a1;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_88[8] = local_1d18;
    *(uint32_u *)local_88 = 256;
    if (v14->f0x8_32 == 0) {
        *(uint64_u *)&local_78[40] = 0;
    } else {
        v15 = *(ptr_u *)&local_118[88];
        *(ptr_u *)&local_118[96] = (void *)v15 + 208;
        v16 = 0;
        v17 = 0;
        v18 = NULL;
        do {
            v19 = *(ptr_u *)&g_14ab7ef10;
            *(uint32_u *)&local_88[4] = 0;
            *(uint64_u *)&local_118[104] = v16;
            v20 = v16 * 40;
            v19->vt->vf31(v19, local_88, *(uint64_u *)&local_118[112], v20 + v14->f0x0_64);
            if (*(uint32_u *)&local_88[4] != 0) {
                v21 = v14->f0x0_64 + v20;
                v22 = *(uint32_u *)(v21 + 4);
                v23 = *(ptr_u *)(v21 + 8);
                v24 = sub_1402f4220(v22, v23, 0x1403cda1);
                *(uint32_u *)&local_78[52] = 0;
                if ((uint8_t)v24 != 0) {
                    v25 = (uint64_t)local_118;
                } else {
                    v26 = sub_1402f4220(v22, v23, 0xf60226d3);
                    *(uint32_u *)&local_78[52] = 1;
                    if ((uint8_t)v26 == 0) {
                        if ((uint8_t)sub_1402f4220(v22, v23, 0xbdf45ef0) != 0) {
                            v25 = (uint64_t)&local_118[32];
                        } else {
                            v27 = sub_1402f4220(v22, v23, 0x3ded7a4f);
                            *(uint32_u *)&local_78[52] = 2;
                            if ((uint8_t)v27 != 0) {
                                v25 = (uint64_t)&local_118[48];
                            } else {
                                v28 = sub_1402f4220(v22, v23, 0xa71a234c);
                                *(uint32_u *)&local_78[52] = 3;
                                if ((uint8_t)v28 == 0) {
                                    if ((uint8_t)sub_1402f4220(v22, v23, 0xb669a32c) != 0) {
                                        *(uint32_u *)&local_78[52] = 3;
                                        v25 = (uint64_t)stack_arg_470;
                                    } else {
                                        v29 = sub_1402f4220(v22, v23, 0xa2a6752);
                                        *(uint32_u *)&local_78[52] = 17;
                                        if ((uint8_t)v29 == 0) {
                                            v25 = (uint64_t)stack_arg_470;
                                        } else {
                                            *(uint32_u *)&local_78[52] = 3;
                                            v25 = (uint64_t)stack_arg_470;
                                        }
                                    }
                                } else {
                                    v25 = (uint64_t)&local_118[64];
                                }
                            }
                        }
                    } else {
                        v25 = (uint64_t)&local_118[16];
                    }
                }
                v30 = 0;
                do {
                    v31 = *(ptr_u *)&local_88[8];
                    *(uint64_u *)&local_78[40] = v30;
                    v32 = *(uint32_u *)(v31 + (v30 << 2));
                    if (v32 == 0) {
                        v33 = 0;
                    } else {
                        v34 = *(uint32_u *)*(uint64_u *)local_98;
                        if (v34 != 0) {
                            v35 = v34 - 1;
                            v36 = *(ptr_u *)(*(uint64_u *)&local_98[8] + 88);
                            v37 = (uint8_t)v32 & 0x7f;
                            v38 = v32 >> 7;
                            for (;;) {
                                v39 = v38 & v35;
                                v40 = v36 + (uint64_t)v39 * 144;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v42 != 0) {
                                    v43 = (uint16_t)v42;
                                    do {
                                        v44 = ctz32(v43);
                                        if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) == v32) {
                                            if ((v44 | (v39 << 4)) != -1) {
                                                v33 = v32;
                                                goto L_b34;
                                            }
                                            v30 = *(uint64_u *)&local_78[40];
                                            goto break_b31;
                                        }
                                        v45 = (v43 - 1) & v43;
                                        v43 = v45;
                                    } while (v43 != 0);
                                }
                                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                                    v30 = *(uint64_u *)&local_78[40];
                                    break;
                                }
                                v38 = v39 + 1;
                            }
                        }
                    break_b31:
                        v46 = v31 + (v30 << 2);
                        sub_142ba5a90(*(uint64_u *)local_98, local_78, v46);
                        v47 = *(uint32_u *)&local_78[12];
                        v48 = *(ptr_u *)local_78;
                        v49 = v47 & 0xf;
                        v50 = v47 >> 4;
                        if (*(uint8_t *)&local_78[16] != 1) {
                            *(uint32_u *)(v48 + v50 * 144 + (v49 << 3) + 20) = *(uint32_u *)&local_78[52];
                            v33 = *(uint32_u *)(*(uint64_u *)&local_88[8] + (*(uint64_u *)&local_78[40] << 2));
                        } else {
                            *(uint32_u *)(v48 + v50 * 144 + (v49 << 3) + 16) = *(uint32_u *)v46;
                            *(uint32_u *)(v48 + v50 * 144 + (v49 << 3) + 20) = *(uint32_u *)&local_78[52];
                            v33 = *(uint32_u *)(*(uint64_u *)&local_88[8] + (*(uint64_u *)&local_78[40] << 2));
                        }
                    }
                L_b34:
                    if ((uint8_t)sub_144f16960((void *)v15 + 192) == 0) {
                        v51 = v15->f0xc0_32;
                        for (;;) {
                        continue_b36:
                            v52 = v51;
                            if ((v51 & 0x1ff0000) == 0) {
                                v53 = atomic_cas32((uint64_t)&v15->f0xc0_32, v51, v51 + 1);
                                v54 = v51 == v53;
                                if (v51 == v53) break;
                                v51 = v54 ? v52 : (uint64_t)v53;
                            } else {
                                v55 = atomic_cas32((uint64_t)&v15->f0xc0_32, v51, v51 + 256);
                                v56 = v51 == v55;
                                if (v51 != v55) {
                                    v51 = v56 ? v52 : (uint64_t)v55;
                                    continue;
                                }
                                v57 = ((uint32_t)v15->f0xc8_64 >> 7) & 0xffffff;
                                v58 = v15->f0xc8_64;
                                v59 = v57;
                                while (v59 != 0) {
                                    if (v58 < 4294967296) {
                                        pause();
                                        v58 = v15->f0xc8_64;
                                    } else {
                                        v60 = atomic_cas64((uint64_t)&v15->f0xc8_64, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                                        v61 = v58 == v60;
                                        v62 = v61 ? v58 : v60;
                                        if (v58 == v62) {
                                            v51 = v52;
                                            goto continue_b36;
                                        }
                                        v58 = v62;
                                    }
                                    v59 = v59 - 1;
                                }
                                v63 = v15->f0xc8_64;
                                do {
                                    *(uint64_u *)local_78 = v63;
                                    for (; v63 <= 4294967295; v63 = *(uint64_u *)local_78) {
                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)((void *)v15 + 200, 1, local_78, 0)   != 0) {
                                            v51 = v52;
                                            goto continue_b36;
                                        }
                                    }
                                    v64 = atomic_cas64((uint64_t)&v15->f0xc8_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                                    v65 = v63 == v64;
                                    v63 = v65 ? v63 : v64;
                                } while (*(uint64_u *)local_78 != (uint64_t)v63);
                                v51 = v52;
                            }
                        }
                        sub_144f16a90((void *)v15 + 192);
                    }
                    sub_144f16a00((void *)v15 + 192);
                    v66 = *(ptr_u *)&local_118[88];
                    v67 = v66->f0x9c_32;
                    if (v67 != 0) {
                        v68 = (void *)v66->f0xa0_64;
                        *(ptr_u *)&local_78[24] = v68 + (uint64_t)v67 * 40;
                        v69 = 0;
                        do {
                            v70 = *(ptr_u *)(v68 + 32);
                            v71 = v70->f0x10_16;
                            if (v71 == 0) goto continue_b75;
                            v72 = (struct s_1415ba7b0_39 *)v70->f0x8_64;
                            v73 = v71;
                            v74 = v72;
                            do {
                                v75 = v73 >> 1;
                                v76 = (void *)v74 + (v75 << 4);
                                v77 = *(uint32_u *)v76;
                                v73 = v77 >= v33 ? v75 : ~v75 + v73;
                                v74 = (struct s_1415ba7b0_39 *)(v77 < v33 ? (uint64_t)v76 + 16 : (uint64_t)v74);
                            } while ((int64_t)v73 > 0);
                            if ((uint64_t)v74 == (uint64_t)v72 + ((uint32_t)v71 << 4) || v74->f0x0_32 != v33) {
                                v18 = (void *)v15 + 192;
                            } else {
                                v78 = (struct s_1415ba7b0_40 *)v74->f0x8_64;
                                v79 = v78->f0x4_32;
                                if (v79 == 0) {
                                    v18 = (void *)v15 + 192;
                                    goto continue_b75;
                                }
                                v80 = (void *)v78->f0x8_64;
                                v81 = (uint64_t)v79 << 2;
                                v82 = 0;
                                for (;;) {
                                    if (((uint8_t)v69 & 1) == 0 && *(uint32_u *)(v80 + v82) == 0xc309d794) {
                                        if (v17 <= 255) {
                                            v83 = v17 + 1;
                                            *(uint32_u *)(*(uint64_u *)&local_78[32] + ((uint64_t)v17 << 2)) = v33;
                                            if (v69 == 2) {
                                                v17 = v83;
                                                v18 = (void *)v15 + 192;
                                                goto break_b76;
                                            }
                                            v69 = v69 | 1;
                                            v17 = v83;
                                        }
                                    }
                                    if (((uint8_t)v69 & 2) != 0 || *(uint32_u *)(v80 + v82) != 0x15962f82) goto continue_b72;
                                    v84 = v25 + 4;
                                    v85 = *(uint32_u *)v84;
                                    if (v85 >= *(uint32_u *)v25) goto continue_b72;
                                    v86 = *(ptr_u *)(v25 + 8);
                                    *(uint32_u *)v84 = v85 + 1;
                                    *(uint32_u *)(v86 + ((uint64_t)v85 << 2)) = v33;
                                    if (v69 == 1) {
                                        v18 = (void *)v15 + 192;
                                        goto break_b76;
                                    }
                                    v69 = v69 | 2;
                                continue_b72:
                                    v82 = v82 + 4;
                                    if (v81 == v82) {
                                        v18 = (void *)v15 + 192;
                                        break;
                                    }
                                }
                            }
                        continue_b75:
                            v68 = v68 + 40;
                        } while ((uint64_t)v68 != *(uint64_u *)&local_78[24]);
                    }
                break_b76:
                    if ((uint8_t)sub_144f16960((void *)v15 + 192) == 0) goto continue_b80;
                    sub_144f16b00((void *)v15 + 192);
                    if ((uint8_t)sub_144f16b90((void *)v15 + 192) != 0) goto continue_b80;
                    v87 = atomic_add32((uint64_t)&v15->f0xc0_32, 0xffffffff);
                    v88 = v87 - 1;
                    v89 = *(ptr_u *)&local_118[96];
                    if ((uint8_t)v88 == 0) {
                        if ((v88 & 0xff0000) == 0) {
                            if ((v88 & 0xff00) != 0) {
                                v90 = v15->f0xc0_32;
                                for (;;) {
                                    v91 = atomic_cas32((uint64_t)&v15->f0xc0_32, v90, v90 & 0xffff00ff);
                                    v92 = v90 == v91;
                                    v93 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                                    if (v90 != v91) {
                                        v90 = v93;
                                    } else {
                                        break;
                                    }
                                }
                                v94 = (v93 >> 8) & 0xff;
                                if (v94 != 0) {
                                    v95 = v15->f0xc8_64;
                                    v96 = (uint64_t)v94 << 32;
                                    *(uint64_u *)local_78 = v95;
                                    for (;;) {
                                        if (v95 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v15 + 200, v94, local_78) != 0) break;
                                            v95 = *(uint64_u *)local_78;
                                        } else {
                                            v97 = atomic_cas64((uint64_t)&v15->f0xc8_64, (uint64_t)v95, v95 + v96);
                                            v98 = v95 == v97;
                                            v95 = v98 ? v95 : v97;
                                            if (*(uint64_u *)local_78 == (uint64_t)v95) break;
                                            *(uint64_u *)local_78 = v95;
                                        }
                                    }
                                }
                            }
                        } else {
                            v99 = v88;
                            for (;;) {
                                if (((uint32_t)v99 & 0xff0000) == 0) break;
                                v100 = atomic_cas32((uint64_t)&v15->f0xc0_32, (uint32_t)v99, (uint32_t)(v99 - 0x10000));
                                v101 = (uint32_t)v99 == v100;
                                v102 = v101 ? (uint64_t)(uint32_t)v99 : (uint64_t)v100;
                                v103 = (uint32_t)v99 != v100;
                                if (v103) {
                                    v99 = v102;
                                } else {
                                    v104 = *(uint64_u *)v89;
                                    for (;;) {
                                        *(uint64_u *)local_78 = v104;
                                        for (;;) {
                                            if (v104 > -1) {
                                                v105 = atomic_cas64((uint64_t)v89, (uint64_t)v104, (uint64_t)(v104 + 4294967296));
                                                v106 = v104 == v105;
                                                v104 = v106 ? v104 : v105;
                                                if (*(uint64_u *)local_78 == (uint64_t)v104) goto break_b93;
                                                break;
                                            }
                                            v107 = sub_1400062d0(v89, 1, local_78);
                                            v89 = *(ptr_u *)&local_118[96];
                                            if ((uint8_t)v107 != 0) goto break_b93;
                                            v104 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b93:
                                if (!v103) break;
                            }
                        }
                    }
                    sub_144f16c20((void *)v15 + 192);
                continue_b80:
                    v30 = *(uint64_u *)&local_78[40] + 1;
                } while (v30 < *(uint32_u *)&local_88[4]);
                v14 = *(ptr_u *)&local_118[120];
                v18 = (void *)(((uint64_t)v18 & 0xffffffffffffff00) | 1);
            }
            v16 = *(uint64_u *)&local_118[104] + 1;
        } while (v16 < v14->f0x8_32);
        a1 = *(ptr_u *)&local_98[8];
        if (v17 == 0) {
            *(ptr_u *)&local_78[40] = v18;
        } else {
            *(ptr_u *)&local_78[40] = v18;
            v108 = 0;
            v109 = v17 - 1;
            v110 = (void *)(*(uint64_u *)&local_78[32] + 4);
            do {
                v111 = *(uint32_u *)(*(uint64_u *)&local_78[32] + (v108 << 2));
                if (v111 == 0) goto continue_b119;
                v112 = 0;
                while (v109 != v112) {
                    if (v111 == *(uint32_u *)(v110 + (v112 << 2))) goto continue_b119;
                    v112 = v112 + 1;
                }
                v113 = a1->f0x1bc_32;
                if (v113 != a1->f0x1b8_32) {
                    v114 = v113;
                    v115 = (void *)a1->f0x1c0_64;
                } else {
                    v116 = (v113 < 2 ? 1 : v113 >> 1) + v113;
                    v115 = (void *)sub_144d9c140(4, (uint64_t)v116 << 2);
                    v117 = a1->f0x1bc_32;
                    if (v117 != 0) {
                        v118 = (void *)a1->f0x1c0_64;
                        *(ptr_u *)&local_78[24] = v115;
                        memcpy(v115, v118, (uint64_t)v117 << 2);
                        v115 = *(ptr_u *)&local_78[24];
                    }
                    v119 = a1->f0x1c0_64;
                    if (v119 != 0) {
                        *(ptr_u *)&local_78[24] = v115;
                        sub_144d9c130(v119);
                        v115 = *(ptr_u *)&local_78[24];
                    }
                    a1->f0x1c0_64 = (uint64_t)v115;
                    a1->f0x1b8_32 = v116;
                    v114 = a1->f0x1bc_32;
                }
                a1->f0x1bc_32 = v114 + 1;
                *(uint32_u *)(v115 + ((uint64_t)(uint32_t)v114 << 2)) = v111;
            continue_b119:
                v108 = v108 + 1;
                v109 = v109 - 1;
                v110 = v110 + 4;
            } while (v108 != v17);
        }
    }
    *(ptr_u *)&local_78[24] = (void *)a1 + 456;
    v120 = 0;
    do {
        v121 = v120 << 4;
        v122 = (uint64_t)local_98 + v121;
        v123 = *(uint32_u *)(v122 - 124);
        if (v123 == 0) goto continue_b145;
        v124 = *(uint64_u *)&local_78[24] + v121;
        v125 = *(ptr_u *)(v122 - 120);
        v126 = 0;
        v127 = 1;
        do {
            v128 = v125 + (v126 << 2);
            v129 = *(uint32_u *)v128;
            if (v129 == 0) goto continue_b141;
            v130 = v127;
            while (v130 < v123) {
                if (v129 == *(uint32_u *)(v125 + (v130 << 2))) goto continue_b141;
                v130 = v130 + 1;
            }
            v131 = (void *)(v124 + 4);
            v132 = *(uint32_u *)v131;
            if (v132 != *(uint32_u *)v124) {
                v133 = v132;
                v134 = *(ptr_u *)(v124 + 8);
            } else {
                v135 = (v132 < 2 ? 1 : v132 >> 1) + v132;
                v134 = (void *)sub_144d9c140(4, (uint64_t)v135 << 2);
                v136 = *(uint32_u *)v131;
                if (v136 != 0) {
                    v137 = *(ptr_u *)(v124 + 8);
                    *(ptr_u *)&local_78[32] = v134;
                    memcpy(v134, v137, (uint64_t)v136 << 2);
                    v134 = *(ptr_u *)&local_78[32];
                }
                v138 = (void *)(v124 + 8);
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    *(ptr_u *)&local_78[32] = v134;
                    sub_144d9c130(v139);
                    v134 = *(ptr_u *)&local_78[32];
                }
                *(ptr_u *)v138 = v134;
                *(uint32_u *)v124 = v135;
                v133 = *(uint32_u *)v131;
            }
            *(uint32_u *)v131 = v133 + 1;
            *(uint32_u *)(v134 + ((uint64_t)(uint32_t)v133 << 2)) = *(uint32_u *)v128;
        continue_b141:
            v126 = v126 + 1;
            v127 = v127 + 1;
        } while (v126 != v123);
    continue_b145:
        v120 = v120 + 1;
    } while (v120 != 5);
    v140 = *(ptr_u *)&local_98[8];
    v6 = *(uint64_u *)&local_78[40];
    v140->f0x297_8 = ((uint8_t)(v6 << 1) & 2) | ((v140->f0x1bc_32 != 0) << 4) | (v140->f0x297_8 & 0xed);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_1415bb2c0(struct s_1415bb2c0_0 *a1, struct s_1415bb2c0_1 *a2)
{
    void *v1, *v2, *v3, *v20, *v21, *v26, *v29, *v33, *v36, *v40, *v45, *v53, *v74, *v76, *v79, *v82;
    uint8_t v4, v7, v38;
    struct s_1415bb2c0_33 *v5;
    struct s_1415bb2c0_34 *v6;
    struct s_1415bb2c0_35 *v8;
    uint32_t v9, v10, v12, v15, v16, v18, v22, v24, v27, v28, v32, v35, v37, v39, v42, v43, v44, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v78, v80, v84, v86;
    uint64_t v11, v14, v17, v19, v23, v25, v30, v31, v34, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v75, v77, v81, v85;
    struct class_1463d1380 *v13;
    bool v41;
    uint128_t v46, v83;
    uint8_t local_138[160];
    uint8_t local_98[48];

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_138[144] = v1;
    v3 = (void *)VTCALL(v2, 36)(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0 & 1;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return 0 & 1;
    }
    if (v5->f0x9c_32 == 0) {
        v6 = *(ptr_u *)&local_138[144];
        v7 = v6->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        sub_1404f9e50(v3, v10);
    }
    sub_145522ec0(a1);
    if (a1->f0x60_32 * 1392 <= 3199) {
        sub_142ba5920((void *)a1 + 96, 32);
    }
    __chkstk();
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_138;
    *(uint32_u *)local_98 = 32;
    if (a2->f0x8_32 == 0) {
        *(uint32_u *)&local_98[36] = 0;
    } else {
        *(uint32_u *)&local_98[36] = 0;
        *(ptr_u *)&local_138[152] = a2;
        v11 = 0;
        v12 = 17;
        do {
            v13 = *(ptr_u *)&g_14ab7ef10;
            v14 = v11 * 40;
            v13->vt->vf31(v13, local_98, *(uint64_u *)&local_138[144], v14 + a2->f0x0_64);
            v15 = *(uint32_u *)&local_98[4];
            if (v15 == 0) {
                v16 = v12;
            } else {
                *(uint32_u *)&local_98[28] = v12;
                *(uint64_u *)&local_138[136] = v11;
                v17 = 0;
                v18 = v15;
                v19 = 1;
                do {
                    v20 = *(ptr_u *)&local_98[8];
                    v21 = v20 + (v17 << 2);
                    v22 = *(uint32_u *)v21;
                    if (v22 == 0) goto continue_b21;
                    v23 = v19;
                    while (v23 < v18) {
                        if (v22 == *(uint32_u *)(v20 + (v23 << 2))) goto continue_b21;
                        v23 = v23 + 1;
                    }
                    v24 = a1->f0x22c_32;
                    if (v24 != a1->f0x228_32) {
                        v25 = v24;
                        v26 = (void *)a1->f0x230_64;
                    } else {
                        v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                        v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                        v28 = a1->f0x22c_32;
                        if (v28 != 0) {
                            v29 = (void *)a1->f0x230_64;
                            *(ptr_u *)&local_98[40] = v26;
                            memcpy(v26, v29, (uint64_t)v28 << 2);
                            v26 = *(ptr_u *)&local_98[40];
                        }
                        v30 = a1->f0x230_64;
                        if (v30 != 0) {
                            *(ptr_u *)&local_98[40] = v26;
                            sub_144d9c130(v30);
                            v26 = *(ptr_u *)&local_98[40];
                        }
                        a1->f0x230_64 = (uint64_t)v26;
                        a1->f0x228_32 = v27;
                        v25 = a1->f0x22c_32;
                    }
                    a1->f0x22c_32 = v25 + 1;
                    *(uint32_u *)(v26 + ((uint64_t)(uint32_t)v25 << 2)) = *(uint32_u *)v21;
                    v18 = *(uint32_u *)&local_98[4];
                continue_b21:
                    v17 = v17 + 1;
                    v19 = v19 + 1;
                } while (v17 < v18);
                a2 = *(ptr_u *)&local_138[152];
                v31 = a2->f0x0_64 + v14;
                v32 = *(uint32_u *)(v31 + 4);
                v33 = *(ptr_u *)(v31 + 8);
                if ((uint8_t)sub_1402f4220(v32, v33, 0xa7c5a73f) != 0) {
                    v16 = 6;
                } else if ((uint8_t)sub_1402f4220(v32, v33, 0xaab2eda7) != 0) {
                    v16 = 7;
                } else {
                    v34 = sub_1402f4220(v32, v33, 0x3bbb1541);
                    v16 = (uint8_t)v34 != 0 ? 8 : *(uint32_u *)&local_98[28];
                }
                v35 = a1->f0x22c_32;
                *(uint32_u *)&local_98[36] = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
                if (v35 != 0) {
                    v36 = (void *)a1->f0x230_64;
                    *(uint32_u *)&local_98[32] = v16;
                    *(ptr_u *)&local_138[128] = v36 + ((uint64_t)v35 << 2);
                    do {
                        v37 = *(uint32_u *)v36;
                        *(ptr_u *)&local_98[40] = v36;
                        v38 = (uint8_t)v37 & 0x7f;
                        *(uint32_u *)&local_98[28] = v37 >> 7;
                        *(uint32_u *)&local_98[24] = ((uint64_t)v37 & 0xffffffffffffff00) | v38;
                        for (;;) {
                            v39 = a1->f0x60_32;
                            v40 = (void *)a1->f0x68_64;
                            v41 = v39 == 0;
                            if (v41) {
                                v42 = 0;
                            } else {
                                v43 = v39 - 1;
                                v44 = v43 & *(uint32_u *)&local_98[28];
                                for (;;) {
                                    v45 = v40 + (uint64_t)v44 * 144;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v47 != 0) {
                                        v48 = (uint16_t)v47;
                                        do {
                                            v49 = ctz32(v48);
                                            if (*(uint32_u *)(v45 + ((uint64_t)v49 << 3) + 16) != v37) goto continue_1415bb66e;
                                            v50 = v39 << 4;
                                            v51 = v49 | (v44 << 4);
                                            if (v51 == v50) {
                                                v52 = v50;
                                                v53 = *(ptr_u *)&local_98[40];
                                                v16 = *(uint32_u *)&local_98[32];
                                                goto break_b62;
                                            }
                                            v16 = *(uint32_u *)&local_98[32];
                                            v53 = *(ptr_u *)&local_98[40];
                                            v54 = v51;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) {
                                                    v52 = v54;
                                                    goto break_b62;
                                                }
                                                v55 = v54 + 1;
                                                v54 = v55;
                                            } while (v50 != v54);
                                            v52 = v50;
                                            goto break_b62;
                                        continue_1415bb66e:
                                            v56 = (v48 - 1) & v48;
                                            v48 = v56;
                                        } while (v48 != 0);
                                    }
                                    v57 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    if (v57 != 0) break;
                                    v44 = (v44 + 1) & v43;
                                }
                                v58 = a1->f0x64_32;
                                if (v58 != v39 * 1392 / 100) {
                                    v59 = ctz32(v57);
                                    v60 = (v44 << 4) | v59;
                                    *(uint8_t *)(v45 + v59) = *(uint32_u *)&local_98[24];
                                    a1->f0x64_32 = a1->f0x64_32 + 1;
                                    v40 = (void *)a1->f0x68_64;
                                    v61 = a1->f0x60_32 << 4;
                                    if (v60 == v61) {
                                        v52 = v60;
                                    } else {
                                        v52 = v60;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v52 >> 4) * 144 + (v52 & 0xf)))) break;
                                            v62 = v52 + 1;
                                            if (v61 == v62) {
                                                v52 = v61;
                                                break;
                                            }
                                            v52 = v62;
                                        }
                                    }
                                    *(uint32_u *)(v40 + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 16) = v37;
                                    v53 = *(ptr_u *)&local_98[40];
                                    v16 = *(uint32_u *)&local_98[32];
                                    break;
                                }
                                v42 = v58;
                            }
                            v63 = v42 << 1;
                            v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                            v65 = (v64 >> 1) | v64;
                            v66 = (v65 >> 2) | v65;
                            v67 = (v66 >> 4) | v66;
                            v68 = (v67 >> 8) | v67;
                            v69 = ((v68 >> 16) | v68) + 1;
                            v70 = (v69 & 0xfffffffffffffff0) * 9;
                            v71 = sub_144d9c140(16, v70);
                            a1->f0x68_64 = v71;
                            a1->f0x60_32 = (uint32_t)(v69 >> 4);
                            v72 = 0;
                            do {
                                *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v71 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 144;
                            } while (v70 != v72);
                            if (!v41) {
                                v73 = (uint64_t)v39 * 144 + (uint64_t)v40;
                                v74 = v40;
                                do {
                                    v75 = 0;
                                    do {
                                        v76 = v74 + v75;
                                        if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b51;
                                        v77 = (uint64_t)v74 + (v75 << 3) + 16;
                                        v78 = *(uint32_u *)v77;
                                        v79 = (void *)a1->f0x68_64;
                                        v80 = a1->f0x60_32 - 1;
                                        v81 = (v78 >> 7) & v80;
                                        for (;;) {
                                            v82 = v79 + v81 * 144;
                                            v83 = *(uint128_t *)v82;
                                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                            if (v84 != 0) break;
                                            v81 = ((uint32_t)v81 + 1) & v80;
                                        }
                                        v85 = ctz32(v84);
                                        *(uint8_t *)(v82 + v85) = (uint8_t)v78 & 0x7f;
                                        *(uint64_u *)(v82 + (v85 << 3) + 16) = *(uint64_u *)v77;
                                        *(uint8_t *)v76 = 128;
                                    continue_b51:
                                        v75 = v75 + 1;
                                    } while (v75 != 16);
                                    v74 = v74 + 144;
                                } while ((uint64_t)v74 != v73);
                            }
                            if (v40 != NULL) {
                                sub_144d9c130(v40);
                            }
                        }
                    break_b62:
                        v36 = v53 + 4;
                        *(uint32_u *)(v40 + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) = v16;
                    } while ((uint64_t)v36 != *(uint64_u *)&local_138[128]);
                    a2 = *(ptr_u *)&local_138[152];
                }
                v11 = *(uint64_u *)&local_138[136];
            }
            v11 = v11 + 1;
            v12 = v16;
        } while (v11 < a2->f0x8_32);
    }
    v86 = *(uint32_u *)&local_98[36];
    a1->f0x297_8 = (a1->f0x297_8 & 0xfb) | (((uint8_t)v86 << 2) & 4);
    return (uint8_t)v86 & 1;
}
