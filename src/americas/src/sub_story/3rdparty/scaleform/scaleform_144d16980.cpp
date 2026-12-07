#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16980.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445fe330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/text/text_1458d0200.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void sub_144d16980(struct s_144d16980_0 *a1, void *a2, struct s_144d16980_2 *a3)
{
    uint32_t v1, v4, v7, v12, v19, v20, v30, v34, v74, v90, v111, v124, v126;
    struct s_144d16980_32 *v2, *v5;
    struct s_144d16980_38 *v3;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v18, v25, v27, v35, v37, v38, v39, v40, v42, v43, v46, v47,
        v55, v58, v59, v60, v63, v64, v65, v68, v81, v82, v84, v86, v93, v94, v97, v101, v102, v104, v105,
        v107, v116, v117, v122;
    struct s_144d16980_35 *v8;
    void *v16, *v17, *v21, *v22, *v24, *v26, *v31, *v36, *v41, *v49, *v51, *v54, *v66, *v67, *v70, *v72,
        *v75, *v77, *v79, *v83, *v87, *v88, *v100, *v106, *v108, *v109, *v118, *v119;
    struct class_14663bde0 *v23, *v48, *v52, *v69, *v76;
    struct s_144d16980_36 *v28;
    bool v29;
    uint8_t v32, v61;
    struct class_14663bde0 *v33, *v80, *v91;
    double v44, v45;
    struct class_14663bde0 *v50, *v71, *v78, *v92, *v115, *v121, *v125;
    struct class_14663bde0 *v53, *v57;
    struct s_144d16980_39 *v56;
    uint16_t v62;
    struct s_144d16980_40 *v73;
    struct s_144d16980_33 *v85;
    struct s_144d16980_34 *v89;
    struct s_144d16980_44 *v95;
    v256_t v96, v98, v99, v103;
    struct s_144d16980_46 *v110;
    struct s_144d16980_41 *v112;
    struct s_144d16980_0 *v113, *v114;
    struct s_144d16980_43 *v120;
    struct s_144d16980_45 *v123;
    uint8_t local_134[12];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[16];
    uint8_t local_78[16];

    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)local_134 = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7) {
        sub_145490090(((struct s_14041fc70_0 *)(local_c8)), ((struct s_140d5fa90_0 *)(a3)));
    } else {
        sub_140d3fc30(a3, local_128, local_134);
        if (*(uint8_t *)local_128 == 0) {
            v2 = (struct s_144d16980_32 *)a1->f0x50_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_128)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_128);
            v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_128[8]));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) goto L_b114;
            sub_140d0a190(v3, __noarg);
            goto L_b114;
        }
    }
    v5 = (struct s_144d16980_32 *)a1->f0x50_64;
    v6 = v5->f0x48_64;
    v7 = *(uint32_u *)local_c8 & 0x1f;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = v6;
    if (v7 != 0) {
        if (v7 == 10) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c8[16]));
            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d16a48;
        } else if (v7 == 12 && *(uint64_u *)&local_c8[16] == 0) goto L_144d16a48;
        *(ptr_u *)&local_134[4] = a2;
        *(ptr_u *)local_88 = (void *)&g_146730fa8;
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint64_u *)&local_e8[24] = v6;
        *(ptr_u *)&local_88[8] = local_e8;
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            v10 = 0;
            v11 = 1;
            do {
                VCALL(local_88, 1)(local_88, (uint32_t)(v11 - 1), (v10 << 3) + a1->f0x58_64);
                v10 = (uint32_t)v11;
                v11 = (uint32_t)v11 + 1;
            } while (v9 > v10);
            v5 = (struct s_144d16980_32 *)a1->f0x50_64;
        }
        *(ptr_u *)local_78 = v5;
        *(ptr_u *)&local_78[8] = local_c8;
        sub_144d17330(((struct s_140007210_32 *)(local_e8)), local_78);
        v12 = *(uint32_u *)local_134;
        v13 = *(uint64_u *)&local_e8[8];
        if (((v13 > 1) & ((uint8_t)v12 >> 2)) == 1) {
            v14 = 2;
            v15 = 1;
            do {
                v16 = *(ptr_u *)local_e8;
                v17 = *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)(v14 - 2) << 3));
                sub_1445fe330(((struct s_1445fe330_0 *)(local_128)), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(((char *)(v16)) + (v15 << 3)))));
                sub_1445fe330(((struct s_1445fe330_0 *)(local_a8)), ((struct s_140003730_35 *)(*(uint64_u *)v17)));
                v18 = sub_144d0c840(v5, ((struct s_1411feaf0_1 *)(local_c8)), ((struct s_14041fc70_0 *)(local_a8)), ((struct s_14041fc70_0 *)(local_128)));
                v19 = *(uint32_u *)local_a8;
                if ((v19 & 0x1e) >= 10) {
                    if ((v19 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                    }
                }
                v20 = *(uint32_u *)local_128;
                if ((v20 & 0x1e) >= 10) {
                    if ((v20 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
                    }
                }
                if ((uint32_t)v18 != 0) goto continue_144d16d8a;
                v21 = *(ptr_u *)&local_134[4];
                if (*(uint64_u *)v21 != 0) {
                    sub_1445dbb40(v21);
                    *(uint64_u *)v21 = 0;
                }
                v22 = *(ptr_u *)local_e8;
                v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v23->vt->vf12__purecall(v23, v22);
                v24 = NULL;
                goto L_b113;
            continue_144d16d8a:
                v13 = *(uint64_u *)&local_e8[8];
                v15 = (uint32_t)v14;
                v14 = (uint32_t)v14 + 1;
            } while (v13 > v15);
        }
        if (v13 == 0) {
            a2 = *(ptr_u *)&local_134[4];
            v25 = 0;
            v26 = NULL;
        } else {
            a2 = *(ptr_u *)&local_134[4];
            v27 = 0;
            v25 = 0;
            do {
                v28 = ((struct s_1402bd670_32 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)local_e8 + (v27 << 3))));
                v29 = v28 == NULL;
                if (!v29) {
                    v28->f0x18_32 = v28->f0x18_32 + 1;
                }
                sub_1458d7230(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v25 + 1);
                v26 = *(ptr_u *)local_108;
                v25 = *(uint64_u *)&local_108[8];
                if (v29) {
                    *(uint64_u *)(((char *)(v26)) + (v25 << 3) - 8) = 0;
                } else {
                    v30 = v28->f0x18_32;
                    *(ptr_u *)(((char *)(v26)) + (v25 << 3) - 8) = v28;
                    if (v30 == 0) {
                        sub_140d0a190(v28, __noarg);
                    }
                }
                v27 = v27 + 1;
            } while (v27 < *(uint64_u *)&local_e8[8]);
        }
        v31 = *(ptr_u *)local_e8;
        v32 = v12;
        v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v33->vt->vf12__purecall(v33, v31);
        goto L_b96;
    }
L_144d16a48:
    v34 = *(uint32_u *)local_134;
    if (((uint8_t)v34 & 0x10) != 0) {
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = v6;
        *(ptr_u *)local_a8 = (void *)&g_146730f88;
        *(ptr_u *)&local_a8[8] = local_128;
        v35 = a1->f0x60_64;
        if (v35 == 0) {
            v36 = NULL;
            v37 = 0;
        } else {
            v38 = 0;
            v39 = 1;
            do {
                VCALL(local_a8, 1)(local_a8, (uint32_t)(v39 - 1), (v38 << 3) + a1->f0x58_64);
                v38 = (uint32_t)v39;
                v39 = (uint32_t)v39 + 1;
            } while (v35 > v38);
            v36 = *(ptr_u *)local_128;
            v37 = *(uint64_u *)&local_128[8];
        }
        sub_144d0c730(v36, v37, ((uint8_t)v34 >> 1) & 1);
        v40 = *(uint64_u *)&local_128[8];
        if (((v40 > 1) & ((uint8_t)v34 >> 2)) == 1) {
            v41 = *(ptr_u *)local_128;
            v42 = 2;
            v43 = 1;
            for (;;) {
                v44 = *(double_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)(v42 - 2) << 4));
                v45 = *(double_u *)(((char *)(v41)) + (v43 << 4));
                if (v44 == v45) break;
                v43 = (uint32_t)v42;
                if (v40 <= v43) {
                    v25 = 0;
                    v46 = 8;
                    v47 = 0;
                    goto L_b77;
                }
                v42 = (uint32_t)v42 + 1;
            }
            if (*(uint64_u *)a2 == 0) {
                v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v48->vt->vf12__purecall(v48, v41);
                v49 = NULL;
                v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v50->vt->vf12__purecall(v50, v49);
                goto L_b114;
            }
            sub_1445dbb40(a2);
            *(uint64_u *)a2 = 0;
            v51 = *(ptr_u *)local_128;
            v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v52->vt->vf12__purecall(v52, v51);
            v24 = NULL;
            goto L_b113;
        }
        if (v40 == 0) {
            v25 = 0;
            v26 = NULL;
            v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v53->vt->vf12__purecall(v53, *(uint64_u *)local_128);
            v32 = v34;
            goto L_b96;
        }
        v25 = 0;
        v46 = 8;
        v47 = 0;
        do {
        L_b77:
            v54 = (void *)a1->f0x58_64;
            v55 = *(uint32_u *)(*(uint64_u *)local_128 + v46);
            sub_1458d7230(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v25 + 1);
            v56 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v54)) + (v55 << 3))));
            if (v56 != NULL) {
                v56->f0x18_32 = v56->f0x18_32 + 1;
            }
            v26 = *(ptr_u *)local_108;
            v25 = *(uint64_u *)&local_108[8];
            v47 = v47 + 1;
            *(ptr_u *)(((char *)(v26)) + (v25 << 3) - 8) = v56;
            v46 = v46 + 16;
        } while (v47 < *(uint64_u *)&local_128[8]);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, *(uint64_u *)local_128);
        v32 = v34;
        goto L_b96;
    }
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[24] = v6;
    *(ptr_u *)local_a8 = (void *)&g_146730f98;
    *(ptr_u *)&local_a8[8] = v5;
    *(ptr_u *)&local_a8[16] = local_128;
    v58 = a1->f0x60_64;
    if (v58 != 0) {
        v59 = 0;
        v60 = 1;
        do {
            VCALL(local_a8, 1)(local_a8, (uint32_t)(v60 - 1), (v59 << 3) + a1->f0x58_64);
            v59 = (uint32_t)v60;
            v60 = (uint32_t)v60 + 1;
        } while (v58 > v59);
    }
    v61 = (uint8_t)(v34 >> 10) & 1;
    *(uint8_t *)local_e8 = ((uint8_t)v34 >> 1) & 1;
    *(uint8_t *)&local_e8[1] = (uint8_t)v34 & 1;
    *(uint8_t *)&local_e8[2] = v61;
    v62 = *(uint16_u *)local_e8;
    *(uint8_t *)&local_88[2] = v61;
    *(uint16_u *)local_88 = v62;
    sub_144d0c740(((struct s_140001140_32 *)(local_128)), ((struct s_140143bb0_42 *)(local_88)));
    v63 = *(uint64_u *)&local_128[8];
    if (((v63 > 1) & ((uint8_t)v34 >> 2)) == 1) {
        v64 = 2;
        v65 = 1;
        do {
            v66 = *(ptr_u *)local_128;
            if ((uint32_t)sub_144d0c770(local_e8, ((char *)(v66)) + ((uint64_t)(uint32_t)(v64 - 2) << 4), ((char *)(v66)) + (v65 << 4)) != 0) goto continue_144d16b5a;
            if (*(uint64_u *)a2 != 0) {
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = 0;
            }
            v67 = *(ptr_u *)local_128;
            v68 = *(uint64_u *)&local_128[8];
            if (v68 == 0) {
                v69 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v69->vt->vf12__purecall(v69, v67);
                v70 = NULL;
                v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v71->vt->vf12__purecall(v71, v70);
                goto L_b114;
            }
            v72 = ((char *)(v67)) + (v68 << 4) - 16;
            do {
                v73 = ((struct s_1402bd670_32 *)(*(ptr_u *)v72));
                v74 = v73->f0x18_32;
                v73->f0x18_32 = v74 - 1;
                if (v74 == 1) {
                    sub_140d0a190(v73, ((uint64_t)(v67)));
                    v67 = (void *)__clobbered_rdx;
                }
                v72 = ((char *)(v72)) - 16;
                v68 = v68 - 1;
            } while (v68 != 0);
            v75 = *(ptr_u *)local_128;
            v76 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v76->vt->vf12__purecall(v76, v75);
            v77 = NULL;
            v78 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v78->vt->vf12__purecall(v78, v77);
            goto L_b114;
        continue_144d16b5a:
            v63 = *(uint64_u *)&local_128[8];
            v65 = (uint32_t)v64;
            v64 = (uint32_t)v64 + 1;
        } while (v63 > v65);
    }
    if (v63 == 0) {
        v79 = *(ptr_u *)local_128;
        v32 = v34;
        v25 = 0;
        v26 = NULL;
        v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v80->vt->vf12__purecall(v80, v79);
        goto L_b96;
    }
    *(ptr_u *)&local_134[4] = a2;
    v25 = 0;
    v81 = 8;
    v82 = 0;
    do {
        v83 = (void *)a1->f0x58_64;
        v84 = *(uint32_u *)(*(uint64_u *)local_128 + v81);
        sub_1458d7230(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v25 + 1);
        v85 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v83)) + (v84 << 3))));
        if (v85 != NULL) {
            v85->f0x18_32 = v85->f0x18_32 + 1;
        }
        v26 = *(ptr_u *)local_108;
        v25 = *(uint64_u *)&local_108[8];
        v82 = v82 + 1;
        *(ptr_u *)(((char *)(v26)) + (v25 << 3) - 8) = v85;
        v86 = *(uint64_u *)&local_128[8];
        v81 = v81 + 16;
    } while (v82 < v86);
    v87 = *(ptr_u *)local_128;
    if (v86 != 0) {
        v88 = ((char *)(v87)) + (v86 << 4) - 16;
        do {
            v89 = ((struct s_1402bd670_32 *)(*(ptr_u *)v88));
            v90 = v89->f0x18_32;
            v89->f0x18_32 = v90 - 1;
            if (v90 == 1) {
                sub_140d0a190(v89, ((uint64_t)(v87)));
                v87 = (void *)__clobbered_rdx;
            }
            v88 = ((char *)(v88)) - 16;
            v86 = v86 - 1;
        } while (v86 != 0);
        v87 = *(ptr_u *)local_128;
    }
    v32 = v34;
    a2 = *(ptr_u *)&local_134[4];
    v91 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v91->vt->vf12__purecall(v91, v87);
    goto L_b96;
L_b113:
    v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v92->vt->vf12__purecall(v92, v24);
    goto L_b114;
L_b96:
    if ((v32 & 8) == 0) {
        v93 = a1->f0x60_64;
        sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v25);
        v94 = v25 - v93;
        if (v25 <= v93) {
            v95 = (struct s_144d16980_44 *)__clobbered_rdx;
        } else {
            v96 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v97 = (v94 + 3) & 0xfffffffffffffffc;
            v98 = zext256_64(v94 - 1);
            v99 = xor256(v_shuffle64x4(v98, v98, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v100 = (void *)((v93 << 3) + a1->f0x58_64);
            v101 = 0;
            do {
                v95 = ((struct s_140003730_35 *)(((char *)(v100)) + 8));
                v102 = v101 + 4;
                v103 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v99), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v100 + 16), (uint128_t)((uint64_t)v100 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v100, (uint128_t)(uint64_t)v95, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v96, v96));
                __unknown("unlifted vpmaskmovq mem=rw",   v100,   0.0,   trunc128_256(v103),   0,   extract128_256(v103, 128));
                v100 = ((char *)(v100)) + 32;
                v101 = v102;
            } while (v97 != v101);
        }
        v104 = a1->f0x60_64;
        if (v104 != 0) {
            v105 = 0;
            do {
                v106 = (void *)a1->f0x58_64;
                v107 = v105 << 3;
                v108 = ((char *)(v26)) + v107;
                v95 = ((struct s_140003730_35 *)(*(ptr_u *)v108));
                if (v95 != NULL) {
                    v95->f0x18_32 = v95->f0x18_32 + 1;
                }
                v109 = ((char *)(v106)) + v107;
                v110 = ((struct s_1402bd670_32 *)(*(ptr_u *)v109));
                if (v110 == NULL) goto continue_b129;
                v111 = v110->f0x18_32;
                v110->f0x18_32 = v111 - 1;
                if (v111 == 1) {
                    sub_140d0a190(v110, ((uint64_t)(v95)));
                    v95 = ((struct s_140003730_35 *)(*(ptr_u *)v108));
                    v104 = a1->f0x60_64;
                }
            continue_b129:
                *(ptr_u *)v109 = v95;
                v105 = v105 + 1;
            } while (v105 < v104);
        }
        if (*(uint64_u *)a2 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = a1;
            v95 = (struct s_144d16980_44 *)__clobbered_rdx;
        }
    } else {
        v112 = (struct s_144d16980_41 *)a1->f0x28_64;
        v113 = (struct s_144d16980_0 *)sub_140d04ce0(v112->f0x80_32, ((void *)(*(uint64_u *)(v112->f0x98_64 + 72))));
        if (v113 != NULL) {
            ((struct class_14672f960 *)((struct class_14672f960 *)v113))->ctor_2(v112);
        }
        v114 = ((struct class_14672f960 *)(*(ptr_u *)a2));
        if (v114 != v113) {
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v113;
            v114 = v113;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v114)) + 64)), local_128);
        if (*(uint8_t *)local_128 != 1) {
            v95 = (struct s_144d16980_44 *)__clobbered_rdx;
        } else {
            if (v25 == 0) {
                v115 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v115->vt->vf12__purecall(v115, v26);
                goto L_b114;
            }
            v116 = v114->f0x60_64;
            v117 = 0;
            do {
                v118 = *(ptr_u *)local_108;
                sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)v114)) + 88)), ((void *)(v114->f0x70_64)), v116 + 1);
                v119 = (void *)v114->f0x58_64;
                v116 = v114->f0x60_64;
                v120 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v118)) + (v117 << 3))));
                if (v120 != NULL) {
                    v120->f0x18_32 = v120->f0x18_32 + 1;
                }
                *(ptr_u *)(((char *)(v119)) + (v116 << 3) - 8) = v120;
                v117 = v117 + 1;
                v25 = *(uint64_u *)&local_108[8];
            } while (v117 < v25);
            v26 = *(ptr_u *)local_108;
            v95 = (struct s_144d16980_44 *)__clobbered_rdx;
        }
    }
    if (v25 == 0) {
        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v121->vt->vf12__purecall(v121, v26);
    } else {
        v122 = v25 - 1;
        do {
            v123 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v26)) + (v122 << 3))));
            if (v123 == NULL) goto continue_b112;
            v124 = v123->f0x18_32;
            v123->f0x18_32 = v124 - 1;
            if (v124 == 1) {
                sub_140d0a190(v123, ((uint64_t)(v95)));
                v95 = (struct s_144d16980_44 *)__clobbered_rdx;
            }
        continue_b112:
            v122 = v122 - 1;
        } while (v122 != -1);
        v125 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v125->vt->vf12__purecall(v125, v26);
    }
L_b114:
    v126 = *(uint32_u *)local_c8;
    if ((v126 & 0x1e) >= 10) {
        if ((v126 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    return;
}

void sub_144d17330(struct s_144d17330_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144d17360(a1, a1->f0x8_64, ((struct s_144d0ca50_2 *)(&local_18)));
    return;
}

void sub_144d17360(void *a1, uint64_t a2, struct s_144d17360_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v20, v24, v29, v31, v33, v36, v40, v41,
        v42, v43, v45, v48;
    int64_t v2, v18, v19, v21, v39;
    void *v7, *v8, *v10, *v17, *v22, *v23, *v27, *v28, *v30, *v32, *v34, *v35, *v37, *v44, *v50;
    uint128_t v16, v49;
    uint32_t v25, v26, v46, v47;
    struct s_144d17360_32 *v38;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_2e8;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_320 = v1;
        for (;;) {
            local_310 = a2;
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = v2 << 3;
            v5 = *(uint64_u *)a1 + v4;
            v6 = *(uint64_u *)v5;
            v7 = (void *)(v5 + (v3 >> 1 << 3));
            *(uint64_u *)v5 = *(uint64_u *)v7;
            *(uint64_u *)v7 = v6;
            v8 = *(ptr_u *)a1;
            v9 = a2 << 3;
            if ((uint8_t)sub_144d176c0(a3, ((void *)(*(uint64_u *)(((char *)(v8)) + v9 - 8))), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(((char *)(v8)) + v4 + 8)))) != 0) {
                v10 = *(ptr_u *)a1;
                v11 = (uint64_t)v10 + v9 - 8;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)v10 + v4 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v12;
            }
            v14 = *(uint64_u *)a1 + v4;
            if ((uint8_t)sub_144d176c0(a3, ((void *)(*(uint64_u *)v14)), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(v14 + 8)))) != 0) {
                v15 = *(uint64_u *)a1 + v4;
                v16 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v_shuffle32x4(v16, v16, 2, 3, 0, 1);
            }
            v17 = *(ptr_u *)a1;
            v18 = v2 + 1;
            v19 = a2 - 1;
            v20 = sub_144d176c0(a3, ((void *)(*(uint64_u *)(((char *)(v17)) + v9 - 8))), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(((char *)(v17)) + v4))));
            local_318 = v2;
            if ((uint8_t)v20 == 0) {
            L_b11:
                for (;;) {
                    v21 = v18 + 1;
                    if (v21 >= (int64_t)a2) {
                        return;
                    }
                    v22 = *(ptr_u *)a1;
                    v23 = *(ptr_u *)(((char *)(v22)) + (v18 << 3) + 8);
                    sub_1445fe330(((struct s_1445fe330_0 *)(&local_2e8)), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(((char *)(v22)) + (local_318 << 3)))));
                    sub_1445fe330(((struct s_1445fe330_0 *)(&local_308)), ((struct s_140003730_35 *)(*(uint64_u *)v23)));
                    v24 = sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(&local_308)), ((struct s_14041fc70_0 *)(&local_2e8)));
                    v25 = local_308;
                    if ((v25 & 0x1e) >= 10) {
                        if ((v25 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_308)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(&local_308)));
                        }
                    }
                    v26 = local_2e8;
                    if ((v26 & 0x1e) < 10) goto continue_b21;
                    if ((v26 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_2e8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_2e8)));
                    }
                continue_b21:
                    a2 = local_310;
                    if ((int32_t)v24 < 0) {
                        v18 = v21;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    if (v19 < 1) {
                        return;
                    }
                    v27 = *(ptr_u *)a1;
                    v2 = v19 - 1;
                    if ((uint8_t)sub_144d176c0(a3, ((void *)(*(uint64_u *)(((char *)(v27)) + (local_318 << 3)))), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(((char *)(v27)) + (v19 << 3) - 8)))) != 0) {
                        v19 = v2;
                    } else {
                        break;
                    }
                }
                if (v18 >= v2) {
                    v28 = *(ptr_u *)a1;
                    v29 = local_318;
                    v30 = ((char *)(v28)) + (v29 << 3);
                    v31 = *(uint64_u *)v30;
                    v32 = ((char *)(v28)) + (v2 << 3);
                    *(uint64_u *)v30 = *(uint64_u *)v32;
                    *(uint64_u *)v32 = v31;
                    if ((int64_t)(v2 - v29) <= (int64_t)(a2 - v21)) {
                        v33 = a2;
                        a2 = v2;
                        v2 = v29;
                        v29 = v21;
                        goto continue_b30;
                    }
                    v33 = v2;
                    v2 = v21;
                    goto continue_b30;
                }
                v18 = v21;
                v19 = v2;
            } else {
                v21 = v19;
            }
            v34 = *(ptr_u *)a1;
            v35 = ((char *)(v34)) + (v21 << 3);
            v36 = *(uint64_u *)v35;
            v37 = ((char *)(v34)) + (v2 << 3);
            *(uint64_u *)v35 = *(uint64_u *)v37;
            *(uint64_u *)v37 = v36;
            goto L_b11;
        continue_b30:
            v38 = (struct s_144d17360_32 *)local_320;
            v38->f0x0_64 = v29;
            v38->f0x8_64 = v33;
            local_320 = (uint64_t)v38 + 16;
        }
        v39 = v2 + 1;
        if (v39 < (int64_t)a2) {
            v40 = 0xffffffffffffffff;
            do {
                local_318 = v39;
                v41 = v40;
                do {
                    v42 = v2 << 3;
                    v43 = *(uint64_u *)a1 + v42;
                    v44 = *(ptr_u *)(v43 + 8);
                    sub_1445fe330(((struct s_1445fe330_0 *)(&local_2e8)), ((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)v43)));
                    sub_1445fe330(((struct s_1445fe330_0 *)(&local_308)), ((struct s_140003730_35 *)(*(uint64_u *)v44)));
                    v45 = sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(&local_308)), ((struct s_14041fc70_0 *)(&local_2e8)));
                    v46 = local_308;
                    if ((v46 & 0x1e) >= 10) {
                        if ((v46 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_308)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(&local_308)));
                        }
                    }
                    v47 = local_2e8;
                    if ((v47 & 0x1e) >= 10) {
                        if ((v47 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_2e8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(&local_2e8)));
                        }
                    }
                    if ((int32_t)v45 > -1) break;
                    v48 = *(uint64_u *)a1 + v42;
                    v49 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = v_shuffle32x4(v49, v49, 2, 3, 0, 1);
                    v2 = v2 - 1;
                    v41 = v41 + 1;
                } while (v41 != 0);
                v2 = local_318;
                v39 = v2 + 1;
                v40 = v40 - 1;
            } while ((uint64_t)v39 != local_310);
        }
        if (local_320 <= (uint64_t)local_2c8) break;
        v50 = (void *)local_320;
        v1 = (uint64_t)v50 - 16;
        a2 = *(uint64_u *)(((char *)(v50)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

int32_t sub_144d176c0(struct s_144d176c0_0 *a1, void *a2, struct s_1445fe330_1 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_60;
    uint32_t local_40;

    sub_1445fe330(((struct s_1445fe330_0 *)(&local_60)), a3);
    sub_1445fe330(((struct s_1445fe330_0 *)(&local_40)), ((struct s_140003730_35 *)(*(uint64_u *)a2)));
    v1 = sub_144d0c840(((struct s_1402bc1e0_32 *)(a1->f0x0_64)), ((struct s_1411feaf0_1 *)(a1->f0x8_64)), ((struct s_14041fc70_0 *)(&local_40)), ((struct s_14041fc70_0 *)(&local_60)));
    v2 = local_40;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_40)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
        }
    }
    v3 = local_60;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    return (uint32_t)v1 >> 31;
}
