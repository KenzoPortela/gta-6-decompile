#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14490.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

void sub_144d14490(struct s_144d14490_0 *a1, void *a2, struct s_144d14490_2 *a3)
{
    uint32_t v1, v4, v7, v12, v31, v72, v85, v105;
    struct s_144d14490_32 *v2, *v5;
    struct s_144d14490_36 *v3;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v18, v19, v24, v26, v27, v28, v32, v34, v35, v36, v37, v39,
        v40, v43, v44, v50, v53, v54, v56, v57, v58, v61, v62, v63, v66, v78, v79, v81, v82, v93, v94,
        v96, v99, v101, v102;
    struct s_144d14490_34 *v8;
    void *v16, *v17, *v20, *v21, *v23, *v25, *v33, *v38, *v46, *v48, *v52, *v64, *v65, *v68, *v70, *v73,
        *v75, *v77, *v80, *v83, *v95, *v97, *v100;
    struct class_14663bde0 *v22, *v45, *v49, *v67, *v74;
    struct class_14663bde0 *v29, *v51, *v55;
    uint8_t v30, v59;
    double v41, v42;
    struct class_14663bde0 *v47, *v69, *v76, *v87, *v91, *v92, *v98, *v103, *v104;
    uint16_t v60;
    struct s_144d14490_37 *v71;
    struct s_144d14490_33 *v84;
    struct class_14663bde0 *v86;
    struct s_144d14490_38 *v88;
    struct s_144d14490_0 *v89, *v90;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[48];
    uint8_t local_d8[32];
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    local_12c = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7) {
        sub_145490090(((struct s_14041fc70_0 *)(local_98)), ((struct s_140d5fa90_0 *)(a3)));
    } else {
        sub_140d3fc30(a3, local_128, &local_12c);
        if (*(uint8_t *)local_128 == 0) {
            v2 = (struct s_144d14490_32 *)a1->f0x50_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_128)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_128);
            v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_128[8]));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) goto L_b95;
            sub_140d0a190(v3, __noarg);
            goto L_b95;
        }
    }
    v5 = (struct s_144d14490_32 *)a1->f0x50_64;
    v6 = v5->f0x48_64;
    v7 = *(uint32_u *)local_98 & 0x1f;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = v6;
    if (v7 != 0) {
        if (v7 == 10) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)&local_98[16]));
            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d1454f;
        } else if (v7 == 12 && *(uint64_u *)&local_98[16] == 0) goto L_144d1454f;
        *(ptr_u *)local_78 = (void *)&g_146730fa8;
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[24] = v6;
        *(ptr_u *)&local_78[8] = local_d8;
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            v10 = 0;
            v11 = 1;
            do {
                VCALL(local_78, 1)(local_78, (uint32_t)(v11 - 1), (v10 << 3) + a1->f0x58_64);
                v10 = (uint32_t)v11;
                v11 = (uint32_t)v11 + 1;
            } while (v9 > v10);
            v5 = (struct s_144d14490_32 *)a1->f0x50_64;
        }
        *(ptr_u *)&local_108[40] = a2;
        *(ptr_u *)local_68 = v5;
        *(ptr_u *)&local_68[8] = local_98;
        sub_144d14cf0(((struct s_140007210_32 *)(local_d8)), local_68);
        v12 = local_12c;
        v13 = *(uint64_u *)&local_d8[8];
        local_130 = v12;
        if (((v13 > 1) & ((uint8_t)v12 >> 2)) == 1) {
            v14 = 2;
            v15 = 1;
            do {
                v16 = *(ptr_u *)local_d8;
                v17 = *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)(v14 - 2) << 3));
                v18 = *(uint64_u *)*(uint64_u *)(((char *)(v16)) + (v15 << 3));
                *(uint32_u *)local_128 = 4;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[16] = v18;
                v19 = *(uint64_u *)v17;
                *(uint32_u *)local_b8 = 4;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[16] = v19;
                if ((uint32_t)sub_144d0c840(v5, ((struct s_1411feaf0_1 *)(local_98)), ((struct s_14041fc70_0 *)(local_b8)), ((struct s_14041fc70_0 *)(local_128))) != 0) goto continue_144d1487c;
                v20 = *(ptr_u *)&local_108[40];
                if (*(uint64_u *)v20 != 0) {
                    sub_1445dbb40(v20);
                    *(uint64_u *)v20 = 0;
                }
                v21 = *(ptr_u *)local_d8;
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v22->vt->vf12__purecall(v22, v21);
                v23 = NULL;
                goto L_b94;
            continue_144d1487c:
                v13 = *(uint64_u *)&local_d8[8];
                v15 = (uint32_t)v14;
                v14 = (uint32_t)v14 + 1;
            } while (v13 > v15);
        }
        if (v13 == 0) {
            v24 = 0;
            v25 = NULL;
            a2 = *(ptr_u *)&local_108[40];
        } else {
            a2 = *(ptr_u *)&local_108[40];
            v24 = 0;
            v26 = 0;
            do {
                v27 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)local_d8 + (v26 << 3));
                sub_145f3b8d0(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v24 + 1);
                v25 = *(ptr_u *)local_108;
                v24 = *(uint64_u *)&local_108[8];
                v26 = v26 + 1;
                *(uint64_u *)(((char *)(v25)) + (v24 << 3) - 8) = v27;
            } while (v26 < *(uint64_u *)&local_d8[8]);
        }
        v28 = *(uint64_u *)local_d8;
        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v29->vt->vf12__purecall(v29, v28, v24);
        v30 = local_130;
        goto L_b79;
    }
L_144d1454f:
    v31 = local_12c;
    if (((uint8_t)v31 & 0x10) != 0) {
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = v6;
        *(ptr_u *)local_b8 = (void *)&g_146730fb8;
        *(ptr_u *)&local_b8[8] = local_128;
        v32 = a1->f0x60_64;
        if (v32 == 0) {
            v33 = NULL;
            v34 = 0;
        } else {
            v35 = 0;
            v36 = 1;
            do {
                VCALL(local_b8, 1)(local_b8, (uint32_t)(v36 - 1), (v35 << 3) + a1->f0x58_64);
                v35 = (uint32_t)v36;
                v36 = (uint32_t)v36 + 1;
            } while (v32 > v35);
            v33 = *(ptr_u *)local_128;
            v34 = *(uint64_u *)&local_128[8];
        }
        sub_144d0c730(v33, v34, ((uint8_t)v31 >> 1) & 1);
        v37 = *(uint64_u *)&local_128[8];
        if (((v37 > 1) & ((uint8_t)v31 >> 2)) == 1) {
            v38 = *(ptr_u *)local_128;
            v39 = 2;
            v40 = 1;
            for (;;) {
                v41 = *(double_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)(v39 - 2) << 4));
                v42 = *(double_u *)(((char *)(v38)) + (v40 << 4));
                if (v41 == v42) break;
                v40 = (uint32_t)v39;
                if (v37 <= v40) {
                    local_130 = v31;
                    v24 = 0;
                    v43 = 8;
                    v44 = 0;
                    goto L_b60;
                }
                v39 = (uint32_t)v39 + 1;
            }
            if (*(uint64_u *)a2 == 0) {
                v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v45->vt->vf12__purecall(v45, v38);
                v46 = NULL;
                v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v47->vt->vf12__purecall(v47, v46);
                goto L_b95;
            }
            sub_1445dbb40(a2);
            *(uint64_u *)a2 = 0;
            v48 = *(ptr_u *)local_128;
            v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v49->vt->vf12__purecall(v49, v48);
            v23 = NULL;
            goto L_b94;
        }
        if (v37 == 0) {
            local_130 = v31;
            v24 = 0;
            v25 = NULL;
            v50 = *(uint64_u *)local_128;
            v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v51->vt->vf12__purecall(v51, v50, v24);
            v30 = local_130;
            goto L_b79;
        }
        local_130 = v31;
        v24 = 0;
        v43 = 8;
        v44 = 0;
        do {
        L_b60:
            v52 = (void *)a1->f0x58_64;
            v53 = *(uint32_u *)(*(uint64_u *)local_128 + v43);
            sub_145f3b8d0(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v24 + 1);
            v25 = *(ptr_u *)local_108;
            v24 = *(uint64_u *)&local_108[8];
            v44 = v44 + 1;
            *(uint64_u *)(((char *)(v25)) + (v24 << 3) - 8) = *(uint64_u *)(((char *)(v52)) + (v53 << 3));
            v43 = v43 + 16;
        } while (v44 < *(uint64_u *)&local_128[8]);
        v54 = *(uint64_u *)local_128;
        v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v55->vt->vf12__purecall(v55, v54, v24);
        v30 = local_130;
        goto L_b79;
    }
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[24] = v6;
    *(ptr_u *)local_b8 = (void *)&g_146730fc8;
    *(ptr_u *)&local_b8[8] = v5;
    *(ptr_u *)&local_b8[16] = local_128;
    v56 = a1->f0x60_64;
    if (v56 != 0) {
        v57 = 0;
        v58 = 1;
        do {
            VCALL(local_b8, 1)(local_b8, (uint32_t)(v58 - 1), (v57 << 3) + a1->f0x58_64);
            v57 = (uint32_t)v58;
            v58 = (uint32_t)v58 + 1;
        } while (v56 > v57);
    }
    v59 = (uint8_t)(v31 >> 10) & 1;
    *(uint8_t *)local_d8 = ((uint8_t)v31 >> 1) & 1;
    *(uint8_t *)&local_d8[1] = (uint8_t)v31 & 1;
    *(uint8_t *)&local_d8[2] = v59;
    v60 = *(uint16_u *)local_d8;
    *(uint8_t *)&local_78[2] = v59;
    *(uint16_u *)local_78 = v60;
    sub_144d0c740(((struct s_140001140_32 *)(local_128)), ((struct s_140143bb0_42 *)(local_78)));
    v61 = *(uint64_u *)&local_128[8];
    if (((v61 > 1) & ((uint8_t)v31 >> 2)) == 1) {
        v62 = 2;
        v63 = 1;
        do {
            v64 = *(ptr_u *)local_128;
            if ((uint32_t)sub_144d0c770(local_d8, ((char *)(v64)) + ((uint64_t)(uint32_t)(v62 - 2) << 4), ((char *)(v64)) + (v63 << 4)) != 0) goto continue_144d14670;
            if (*(uint64_u *)a2 != 0) {
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = 0;
            }
            v65 = *(ptr_u *)local_128;
            v66 = *(uint64_u *)&local_128[8];
            if (v66 == 0) {
                v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v67->vt->vf12__purecall(v67, v65);
                v68 = NULL;
                v69 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v69->vt->vf12__purecall(v69, v68);
                goto L_b95;
            }
            v70 = ((char *)(v65)) + (v66 << 4) - 16;
            do {
                v71 = ((struct s_1402bd670_32 *)(*(ptr_u *)v70));
                v72 = v71->f0x18_32;
                v71->f0x18_32 = v72 - 1;
                if (v72 == 1) {
                    sub_140d0a190(v71, ((uint64_t)(v65)));
                    v65 = (void *)__clobbered_rdx;
                }
                v70 = ((char *)(v70)) - 16;
                v66 = v66 - 1;
            } while (v66 != 0);
            v73 = *(ptr_u *)local_128;
            v74 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v74->vt->vf12__purecall(v74, v73);
            v75 = NULL;
            v76 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v76->vt->vf12__purecall(v76, v75);
            goto L_b95;
        continue_144d14670:
            v61 = *(uint64_u *)&local_128[8];
            v63 = (uint32_t)v62;
            v62 = (uint32_t)v62 + 1;
        } while (v61 > v63);
    }
    if (v61 == 0) {
        v77 = *(ptr_u *)local_128;
        v30 = v31;
        v24 = 0;
        v25 = NULL;
    } else {
        local_130 = v31;
        v24 = 0;
        v78 = 8;
        v79 = 0;
        do {
            v80 = (void *)a1->f0x58_64;
            v81 = *(uint32_u *)(*(uint64_u *)local_128 + v78);
            sub_145f3b8d0(((struct s_141496eb0_0 *)(local_108)), ((void *)(*(uint64_u *)&local_108[24])), v24 + 1);
            v25 = *(ptr_u *)local_108;
            v24 = *(uint64_u *)&local_108[8];
            v79 = v79 + 1;
            *(uint64_u *)(((char *)(v25)) + (v24 << 3) - 8) = *(uint64_u *)(((char *)(v80)) + (v81 << 3));
            v82 = *(uint64_u *)&local_128[8];
            v78 = v78 + 16;
        } while (v79 < v82);
        v77 = *(ptr_u *)local_128;
        if (v82 != 0) {
            v83 = ((char *)(v77)) + (v82 << 4) - 16;
            do {
                v84 = ((struct s_1402bd670_32 *)(*(ptr_u *)v83));
                v85 = v84->f0x18_32;
                v84->f0x18_32 = v85 - 1;
                if (v85 == 1) {
                    sub_140d0a190(v84, ((uint64_t)(v77)));
                    v77 = (void *)__clobbered_rdx;
                }
                v83 = ((char *)(v83)) - 16;
                v82 = v82 - 1;
            } while (v82 != 0);
            v77 = *(ptr_u *)local_128;
        }
        v30 = local_130;
    }
    v86 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v86->vt->vf12__purecall(v86, v77);
    goto L_b79;
L_b94:
    v87 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v87->vt->vf12__purecall(v87, v23);
    goto L_b95;
L_b79:
    if ((v30 & 8) != 0) {
        v88 = (struct s_144d14490_38 *)a1->f0x28_64;
        v89 = (struct s_144d14490_0 *)sub_140d04ce0(v88->f0x80_32, ((void *)(*(uint64_u *)(v88->f0x98_64 + 72))));
        if (v89 != NULL) {
            ((struct class_14674acb0 *)((struct class_14674acb0 *)v89))->ctor(v88);
        }
        v90 = ((struct class_14674acb0 *)(*(ptr_u *)a2));
        if (v90 != v89) {
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v89;
            v90 = v89;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v90)) + 64)), local_128);
        if (v24 == 0) {
            v91 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v91->vt->vf12__purecall(v91, v25);
        } else if (*(uint8_t *)local_128 == 0) {
            v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v92->vt->vf12__purecall(v92, v25);
        } else {
            v93 = v90->f0x60_64;
            v94 = 0;
            do {
                v95 = *(ptr_u *)local_108;
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v90)) + 88)), ((void *)(v90->f0x70_64)), v93 + 1);
                v93 = v90->f0x60_64;
                v96 = v94 + 1;
                *(uint64_u *)(v90->f0x58_64 + (v93 << 3) - 8) = *(uint64_u *)(((char *)(v95)) + (v94 << 3));
                v94 = v96;
            } while (v94 < *(uint64_u *)&local_108[8]);
            v97 = *(ptr_u *)local_108;
            v98 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v98->vt->vf12__purecall(v98, v97);
        }
    } else {
        sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v24);
        v99 = a1->f0x60_64;
        v100 = (void *)a1->f0x58_64;
        v101 = 0;
        while (v99 != v101) {
            v102 = v101 << 3;
            *(uint64_u *)(((char *)(v100)) + v102) = *(uint64_u *)(((char *)(v25)) + v102);
            v101 = v101 + 1;
        }
        if (*(uint64_u *)a2 == (uint64_t)a1) {
            v103 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v103->vt->vf12__purecall(v103, v25);
        } else {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = a1;
            v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v104->vt->vf12__purecall(v104, v25);
        }
    }
L_b95:
    v105 = *(uint32_u *)local_98;
    if ((v105 & 0x1e) >= 10) {
        if ((v105 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    return;
}

void sub_144d14cf0(struct s_144d14cf0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144d14d20(a1, a1->f0x8_64, ((struct s_144d0ca50_2 *)(&local_18)));
    return;
}

void sub_144d14d20(void *a1, uint64_t a2, struct s_144d14d20_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v23, v24, v30, v31, v32, v35, v39, v40,
        v41, v42, v44, v45, v46, v48;
    void *v7, *v8, *v10, *v17, *v21, *v22, *v25, *v27, *v28, *v29, *v33, *v34, *v36, *v43, *v49;
    uint128_t v16, v47;
    int64_t v18, v19, v20, v26, v38;
    struct s_144d14d20_32 *v37;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[24];
    uint8_t local_2e8[24];
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_318 = v1;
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
            if ((uint8_t)sub_144d15010(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint64_u *)*(uint64_u *)(((char *)(v8)) + v9 - 8), *(uint64_u *)*(uint64_u *)(((char *)(v8)) + v4 + 8)) != 0) {
                v10 = *(ptr_u *)a1;
                v11 = (uint64_t)v10 + v9 - 8;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)v10 + v4 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v12;
            }
            v14 = *(uint64_u *)a1 + v4;
            if ((uint8_t)sub_144d15010(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint64_u *)*(uint64_u *)v14, *(uint64_u *)*(uint64_u *)(v14 + 8)) != 0) {
                v15 = *(uint64_u *)a1 + v4;
                v16 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v_shuffle32x4(v16, v16, 2, 3, 0, 1);
            }
            v17 = *(ptr_u *)a1;
            v18 = v2 + 1;
            v19 = a2 - 1;
            if ((uint8_t)sub_144d15010(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint64_u *)*(uint64_u *)(((char *)(v17)) + v9 - 8), *(uint64_u *)*(uint64_u *)(((char *)(v17)) + v4)) == 0) {
                for (;;) {
                L_b11:
                    v20 = v18 + 1;
                    if (v20 >= (int64_t)local_310) {
                        return;
                    }
                    v21 = *(ptr_u *)a1;
                    v22 = *(ptr_u *)(((char *)(v21)) + (v18 << 3) + 8);
                    v23 = *(uint64_u *)*(uint64_u *)(((char *)(v21)) + v4);
                    *(uint32_u *)local_2e8 = 4;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint64_u *)&local_2e8[16] = v23;
                    v24 = *(uint64_u *)v22;
                    *(uint32_u *)local_308 = 4;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint64_u *)&local_308[16] = v24;
                    if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(local_308)), ((struct s_14041fc70_0 *)(local_2e8))) < 0) {
                        v18 = v20;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    if (v19 < 1) {
                        return;
                    }
                    v25 = *(ptr_u *)a1;
                    v26 = v19 - 1;
                    if ((uint8_t)sub_144d15010(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint64_u *)*(uint64_u *)(((char *)(v25)) + v4), *(uint64_u *)*(uint64_u *)(((char *)(v25)) + (v19 << 3) - 8)) != 0) {
                        v19 = v26;
                    } else {
                        break;
                    }
                }
                if (v18 >= v26) {
                    v27 = *(ptr_u *)a1;
                    v28 = ((char *)(v27)) + (v26 << 3);
                    v29 = ((char *)(v27)) + v4;
                    v30 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = *(uint64_u *)v28;
                    a2 = local_310;
                    *(uint64_u *)v28 = v30;
                    if ((int64_t)(v26 - v2) <= (int64_t)(a2 - v20)) {
                        v31 = a2;
                        a2 = v26;
                        v26 = v31;
                        goto continue_b21;
                    }
                    v32 = v2;
                    v2 = v20;
                    v20 = v32;
                    goto continue_b21;
                }
                v18 = v20;
                v19 = v26;
            } else {
                v20 = v19;
                v26 = v2;
            }
            v33 = *(ptr_u *)a1;
            v34 = ((char *)(v33)) + (v20 << 3);
            v35 = *(uint64_u *)v34;
            v36 = ((char *)(v33)) + (v26 << 3);
            *(uint64_u *)v34 = *(uint64_u *)v36;
            *(uint64_u *)v36 = v35;
            goto L_b11;
        continue_b21:
            v37 = (struct s_144d14d20_32 *)local_318;
            v37->f0x0_64 = v20;
            v37->f0x8_64 = v26;
            local_318 = (uint64_t)v37 + 16;
        }
        v38 = v2 + 1;
        if (v38 < (int64_t)a2) {
            v39 = 0xffffffffffffffff;
            do {
                v40 = v39;
                do {
                    v41 = v2 << 3;
                    v42 = *(uint64_u *)a1 + v41;
                    v43 = *(ptr_u *)(v42 + 8);
                    v44 = *(uint64_u *)*(uint64_u *)v42;
                    *(uint32_u *)local_2e8 = 4;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint64_u *)&local_2e8[16] = v44;
                    v45 = *(uint64_u *)v43;
                    *(uint32_u *)local_308 = 4;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint64_u *)&local_308[16] = v45;
                    if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(local_308)), ((struct s_14041fc70_0 *)(local_2e8))) > -1) break;
                    v46 = *(uint64_u *)a1 + v41;
                    v47 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v_shuffle32x4(v47, v47, 2, 3, 0, 1);
                    v2 = v2 - 1;
                    v40 = v40 + 1;
                } while (v40 != 0);
                v48 = v38 + 1;
                v2 = v38;
                v38 = v48;
                v39 = v39 - 1;
            } while ((uint64_t)v38 != local_310);
        }
        if (local_318 <= (uint64_t)local_2c8) break;
        v49 = (void *)local_318;
        v1 = (uint64_t)v49 - 16;
        a2 = *(uint64_u *)(((char *)(v49)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

int32_t sub_144d15010(struct s_144d0c840_0 *a1, struct s_1411feaf0_1 *a2, double a3, double a4)
{
    uint32_t v1;
    uint8_t local_40[24];
    uint8_t local_20[24];

    *(uint32_u *)local_20 = 4;
    *(uint64_u *)&local_20[8] = 0;
    *(uint32_u *)local_40 = 4;
    *(uint64_u *)&local_40[8] = 0;
    *(double_u *)&local_20[16] = a4;
    *(double_u *)&local_40[16] = a3;
    v1 = (uint32_t)sub_144d0c840(a1, a2, ((struct s_14041fc70_0 *)(local_40)), ((struct s_14041fc70_0 *)(local_20))) >> 31;
    return v1;
}
