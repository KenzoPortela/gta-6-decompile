#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d121c0.h"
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
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void sub_144d121c0(struct s_144d121c0_0 *a1, void *a2, struct s_144d121c0_2 *a3)
{
    uint32_t v1, v4, v7, v12, v18, v19, v27, v30, v69, v82, v102;
    struct s_144d121c0_32 *v2, *v5;
    struct s_144d121c0_36 *v3;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v24, v26, v31, v33, v34, v35, v36, v38, v39, v42, v43, v51,
        v53, v54, v55, v58, v59, v60, v63, v75, v76, v78, v79, v90, v91, v93, v96, v98, v99;
    struct s_144d121c0_34 *v8;
    void *v16, *v17, *v20, *v21, *v23, *v25, *v32, *v37, *v45, *v47, *v50, *v61, *v62, *v65, *v67, *v70,
        *v72, *v74, *v77, *v80, *v92, *v94, *v97;
    struct class_14663bde0 *v22, *v44, *v48, *v64, *v71;
    struct class_14663bde0 *v28;
    uint8_t v29, v56;
    double v40, v41;
    struct class_14663bde0 *v46, *v66, *v73, *v84, *v88, *v89, *v95, *v100, *v101;
    struct class_14663bde0 *v49, *v52;
    uint16_t v57;
    struct s_144d121c0_37 *v68;
    struct s_144d121c0_33 *v81;
    struct class_14663bde0 *v83;
    struct s_144d121c0_38 *v85;
    struct s_144d121c0_0 *v86, *v87;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[40];
    uint8_t local_80[24];
    uint8_t local_60[16];
    uint8_t local_50[16];

    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    local_10c = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7) {
        sub_145490090(((struct s_14041fc70_0 *)(local_80)), ((struct s_140d5fa90_0 *)(a3)));
    } else {
        sub_140d3fc30(a3, local_108, &local_10c);
        if (*(uint8_t *)local_108 == 0) {
            v2 = (struct s_144d121c0_32 *)a1->f0x50_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_108)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_108);
            v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_108[8]));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) goto L_b95;
            sub_140d0a190(v3, __noarg);
            goto L_b95;
        }
    }
    v5 = (struct s_144d121c0_32 *)a1->f0x50_64;
    v6 = v5->f0x48_64;
    v7 = *(uint32_u *)local_80 & 0x1f;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = v6;
    if (v7 != 0) {
        if (v7 == 10) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)&local_80[16]));
            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d12276;
        } else if (v7 == 12 && *(uint64_u *)&local_80[16] == 0) goto L_144d12276;
        *(ptr_u *)local_60 = (void *)&g_146730fa8;
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[24] = v6;
        *(ptr_u *)&local_60[8] = local_c8;
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            v10 = 0;
            v11 = 1;
            do {
                VCALL(local_60, 1)(local_60, (uint32_t)(v11 - 1), (v10 << 2) + a1->f0x58_64);
                v10 = (uint32_t)v11;
                v11 = (uint32_t)v11 + 1;
            } while (v9 > v10);
            v5 = (struct s_144d121c0_32 *)a1->f0x50_64;
        }
        *(ptr_u *)&local_a8[32] = a2;
        *(ptr_u *)local_50 = v5;
        *(ptr_u *)&local_50[8] = local_80;
        sub_144d129e0(((struct s_140007210_32 *)(local_c8)), local_50);
        v12 = local_10c;
        v13 = *(uint64_u *)&local_c8[8];
        local_110 = v12;
        if (((v13 > 1) & ((uint8_t)v12 >> 2)) == 1) {
            v14 = 2;
            v15 = 1;
            do {
                v16 = *(ptr_u *)local_c8;
                v17 = *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)(v14 - 2) << 3));
                v18 = *(uint32_u *)*(uint64_u *)(((char *)(v16)) + (v15 << 3));
                *(uint32_u *)local_108 = 2;
                *(uint64_u *)&local_108[8] = 0;
                *(uint32_u *)&local_108[16] = v18;
                v19 = *(uint32_u *)v17;
                *(uint32_u *)local_a8 = 2;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint32_u *)&local_a8[16] = v19;
                if ((uint32_t)sub_144d0c840(v5, ((struct s_1411feaf0_1 *)(local_80)), ((struct s_14041fc70_0 *)(local_a8)), ((struct s_14041fc70_0 *)(local_108))) != 0) goto continue_144d12583;
                v20 = *(ptr_u *)&local_a8[32];
                if (*(uint64_u *)v20 != 0) {
                    sub_1445dbb40(v20);
                    *(uint64_u *)v20 = 0;
                }
                v21 = *(ptr_u *)local_c8;
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v22->vt->vf12__purecall(v22, v21);
                v23 = NULL;
                goto L_b94;
            continue_144d12583:
                v13 = *(uint64_u *)&local_c8[8];
                v15 = (uint32_t)v14;
                v14 = (uint32_t)v14 + 1;
            } while (v13 > v15);
        }
        if (v13 == 0) {
            v24 = 0;
            v25 = NULL;
        } else {
            v24 = 0;
            v26 = 0;
            do {
                v27 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)local_c8 + (v26 << 3));
                sub_145f3b810(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
                v25 = *(ptr_u *)local_e8;
                v24 = *(uint64_u *)&local_e8[8];
                v26 = v26 + 1;
                *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = v27;
            } while (v26 < *(uint64_u *)&local_c8[8]);
        }
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28->vt->vf12__purecall(v28, *(uint64_u *)local_c8, v24);
        a2 = *(ptr_u *)&local_a8[32];
        v29 = local_110;
        goto L_b79;
    }
L_144d12276:
    v30 = local_10c;
    if (((uint8_t)v30 & 0x10) != 0) {
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0;
        *(uint64_u *)&local_108[24] = v6;
        *(ptr_u *)local_a8 = (void *)&g_146731008;
        *(ptr_u *)&local_a8[8] = local_108;
        v31 = a1->f0x60_64;
        if (v31 == 0) {
            v32 = NULL;
            v33 = 0;
        } else {
            v34 = 0;
            v35 = 1;
            do {
                VCALL(local_a8, 1)(local_a8, (uint32_t)(v35 - 1), (v34 << 2) + a1->f0x58_64);
                v34 = (uint32_t)v35;
                v35 = (uint32_t)v35 + 1;
            } while (v31 > v34);
            v32 = *(ptr_u *)local_108;
            v33 = *(uint64_u *)&local_108[8];
        }
        sub_144d0c730(v32, v33, ((uint8_t)v30 >> 1) & 1);
        v36 = *(uint64_u *)&local_108[8];
        if (((v36 > 1) & ((uint8_t)v30 >> 2)) == 1) {
            v37 = *(ptr_u *)local_108;
            v38 = 2;
            v39 = 1;
            for (;;) {
                v40 = *(double_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)(v38 - 2) << 4));
                v41 = *(double_u *)(((char *)(v37)) + (v39 << 4));
                if (v40 == v41) break;
                v39 = (uint32_t)v38;
                if (v36 <= v39) {
                    local_110 = v30;
                    v24 = 0;
                    v42 = 8;
                    v43 = 0;
                    goto L_b60;
                }
                v38 = (uint32_t)v38 + 1;
            }
            if (*(uint64_u *)a2 == 0) {
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v37);
                v45 = NULL;
                v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v46->vt->vf12__purecall(v46, v45);
                goto L_b95;
            }
            sub_1445dbb40(a2);
            *(uint64_u *)a2 = 0;
            v47 = *(ptr_u *)local_108;
            v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v48->vt->vf12__purecall(v48, v47);
            v23 = NULL;
            goto L_b94;
        }
        if (v36 == 0) {
            local_110 = v30;
            v24 = 0;
            v25 = NULL;
            v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v49->vt->vf12__purecall(v49, *(uint64_u *)local_108, v24);
            v29 = local_110;
            goto L_b79;
        }
        local_110 = v30;
        v24 = 0;
        v42 = 8;
        v43 = 0;
        do {
        L_b60:
            v50 = (void *)a1->f0x58_64;
            v51 = *(uint32_u *)(*(uint64_u *)local_108 + v42);
            sub_145f3b810(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
            v25 = *(ptr_u *)local_e8;
            v24 = *(uint64_u *)&local_e8[8];
            v43 = v43 + 1;
            *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = *(uint32_u *)(((char *)(v50)) + (v51 << 2));
            v42 = v42 + 16;
        } while (v43 < *(uint64_u *)&local_108[8]);
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, *(uint64_u *)local_108, v24);
        v29 = local_110;
        goto L_b79;
    }
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = v6;
    *(ptr_u *)local_a8 = (void *)&g_146731018;
    *(ptr_u *)&local_a8[8] = v5;
    *(ptr_u *)&local_a8[16] = local_108;
    v53 = a1->f0x60_64;
    if (v53 != 0) {
        v54 = 0;
        v55 = 1;
        do {
            VCALL(local_a8, 1)(local_a8, (uint32_t)(v55 - 1), (v54 << 2) + a1->f0x58_64);
            v54 = (uint32_t)v55;
            v55 = (uint32_t)v55 + 1;
        } while (v53 > v54);
    }
    v56 = (uint8_t)(v30 >> 10) & 1;
    *(uint8_t *)local_c8 = ((uint8_t)v30 >> 1) & 1;
    *(uint8_t *)&local_c8[1] = (uint8_t)v30 & 1;
    *(uint8_t *)&local_c8[2] = v56;
    v57 = *(uint16_u *)local_c8;
    *(uint8_t *)&local_60[2] = v56;
    *(uint16_u *)local_60 = v57;
    sub_144d0c740(((struct s_140001140_32 *)(local_108)), ((struct s_140143bb0_42 *)(local_60)));
    v58 = *(uint64_u *)&local_108[8];
    if (((v58 > 1) & ((uint8_t)v30 >> 2)) == 1) {
        v59 = 2;
        v60 = 1;
        do {
            v61 = *(ptr_u *)local_108;
            if ((uint32_t)sub_144d0c770(local_c8, ((char *)(v61)) + ((uint64_t)(uint32_t)(v59 - 2) << 4), ((char *)(v61)) + (v60 << 4)) != 0) goto continue_144d12388;
            if (*(uint64_u *)a2 != 0) {
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = 0;
            }
            v62 = *(ptr_u *)local_108;
            v63 = *(uint64_u *)&local_108[8];
            if (v63 == 0) {
                v64 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v64->vt->vf12__purecall(v64, v62);
                v65 = NULL;
                v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v66->vt->vf12__purecall(v66, v65);
                goto L_b95;
            }
            v67 = ((char *)(v62)) + (v63 << 4) - 16;
            do {
                v68 = ((struct s_1402bd670_32 *)(*(ptr_u *)v67));
                v69 = v68->f0x18_32;
                v68->f0x18_32 = v69 - 1;
                if (v69 == 1) {
                    sub_140d0a190(v68, ((uint64_t)(v62)));
                    v62 = (void *)__clobbered_rdx;
                }
                v67 = ((char *)(v67)) - 16;
                v63 = v63 - 1;
            } while (v63 != 0);
            v70 = *(ptr_u *)local_108;
            v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v71->vt->vf12__purecall(v71, v70);
            v72 = NULL;
            v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v73->vt->vf12__purecall(v73, v72);
            goto L_b95;
        continue_144d12388:
            v58 = *(uint64_u *)&local_108[8];
            v60 = (uint32_t)v59;
            v59 = (uint32_t)v59 + 1;
        } while (v58 > v60);
    }
    if (v58 == 0) {
        v74 = *(ptr_u *)local_108;
        v29 = v30;
        v24 = 0;
        v25 = NULL;
    } else {
        local_110 = v30;
        v24 = 0;
        v75 = 8;
        v76 = 0;
        do {
            v77 = (void *)a1->f0x58_64;
            v78 = *(uint32_u *)(*(uint64_u *)local_108 + v75);
            sub_145f3b810(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
            v25 = *(ptr_u *)local_e8;
            v24 = *(uint64_u *)&local_e8[8];
            v76 = v76 + 1;
            *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = *(uint32_u *)(((char *)(v77)) + (v78 << 2));
            v79 = *(uint64_u *)&local_108[8];
            v75 = v75 + 16;
        } while (v76 < v79);
        v74 = *(ptr_u *)local_108;
        if (v79 != 0) {
            v80 = ((char *)(v74)) + (v79 << 4) - 16;
            do {
                v81 = ((struct s_1402bd670_32 *)(*(ptr_u *)v80));
                v82 = v81->f0x18_32;
                v81->f0x18_32 = v82 - 1;
                if (v82 == 1) {
                    sub_140d0a190(v81, ((uint64_t)(v74)));
                    v74 = (void *)__clobbered_rdx;
                }
                v80 = ((char *)(v80)) - 16;
                v79 = v79 - 1;
            } while (v79 != 0);
            v74 = *(ptr_u *)local_108;
        }
        v29 = local_110;
    }
    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v83->vt->vf12__purecall(v83, v74);
    goto L_b79;
L_b94:
    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v84->vt->vf12__purecall(v84, v23);
    goto L_b95;
L_b79:
    if ((v29 & 8) != 0) {
        v85 = (struct s_144d121c0_38 *)a1->f0x28_64;
        v86 = (struct s_144d121c0_0 *)sub_140d04ce0(v85->f0x80_32, ((void *)(*(uint64_u *)(v85->f0x98_64 + 72))));
        if (v86 != NULL) {
            ((struct class_14672fdc0 *)((struct class_14672fdc0 *)v86))->ctor(v85);
        }
        v87 = ((struct class_14672fdc0 *)(*(ptr_u *)a2));
        if (v87 != v86) {
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v86;
            v87 = v86;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v87)) + 64)), local_108);
        if (v24 == 0) {
            v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v88->vt->vf12__purecall(v88, v25);
        } else if (*(uint8_t *)local_108 == 0) {
            v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v89->vt->vf12__purecall(v89, v25);
        } else {
            v90 = v87->f0x60_64;
            v91 = 0;
            do {
                v92 = *(ptr_u *)local_e8;
                sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)v87)) + 88)), ((void *)(v87->f0x70_64)), v90 + 1);
                v90 = v87->f0x60_64;
                v93 = v91 + 1;
                *(uint32_u *)(v87->f0x58_64 + (v90 << 2) - 4) = *(uint32_u *)(((char *)(v92)) + (v91 << 2));
                v91 = v93;
            } while (v91 < *(uint64_u *)&local_e8[8]);
            v94 = *(ptr_u *)local_e8;
            v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v95->vt->vf12__purecall(v95, v94);
        }
    } else {
        sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v24);
        v96 = a1->f0x60_64;
        v97 = (void *)a1->f0x58_64;
        v98 = 0;
        while (v96 != v98) {
            v99 = v98 << 2;
            *(uint32_u *)(((char *)(v97)) + v99) = *(uint32_u *)(((char *)(v25)) + v99);
            v98 = v98 + 1;
        }
        if (*(uint64_u *)a2 == (uint64_t)a1) {
            v100 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v100->vt->vf12__purecall(v100, v25);
        } else {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = a1;
            v101 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v101->vt->vf12__purecall(v101, v25);
        }
    }
L_b95:
    v102 = *(uint32_u *)local_80;
    if ((v102 & 0x1e) >= 10) {
        if ((v102 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    return;
}

void sub_144d129e0(struct s_144d129e0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144d12a10(a1, a1->f0x8_64, ((struct s_144d0ca50_2 *)(&local_18)));
    return;
}

void sub_144d12a10(void *a1, uint64_t a2, struct s_144d12a10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v30, v31, v32, v35, v39, v40, v41, v42,
        v46, v48;
    void *v7, *v8, *v10, *v17, *v21, *v22, *v25, *v27, *v28, *v29, *v33, *v34, *v36, *v43, *v49;
    uint128_t v16, v47;
    int64_t v18, v19, v20, v26, v38;
    uint32_t v23, v24, v44, v45;
    struct s_144d12a10_32 *v37;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[20];
    uint8_t local_2e8[20];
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
            if ((uint8_t)sub_144d12ce0(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v8)) + v9 - 8), *(uint32_u *)*(uint64_u *)(((char *)(v8)) + v4 + 8)) != 0) {
                v10 = *(ptr_u *)a1;
                v11 = (uint64_t)v10 + v9 - 8;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)v10 + v4 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v12;
            }
            v14 = *(uint64_u *)a1 + v4;
            if ((uint8_t)sub_144d12ce0(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)v14, *(uint32_u *)*(uint64_u *)(v14 + 8)) != 0) {
                v15 = *(uint64_u *)a1 + v4;
                v16 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v_shuffle32x4(v16, v16, 2, 3, 0, 1);
            }
            v17 = *(ptr_u *)a1;
            v18 = v2 + 1;
            v19 = a2 - 1;
            if ((uint8_t)sub_144d12ce0(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v17)) + v9 - 8), *(uint32_u *)*(uint64_u *)(((char *)(v17)) + v4)) == 0) {
                for (;;) {
                L_b11:
                    v20 = v18 + 1;
                    if (v20 >= (int64_t)local_310) {
                        return;
                    }
                    v21 = *(ptr_u *)a1;
                    v22 = *(ptr_u *)(((char *)(v21)) + (v18 << 3) + 8);
                    v23 = *(uint32_u *)*(uint64_u *)(((char *)(v21)) + v4);
                    *(uint32_u *)local_2e8 = 2;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint32_u *)&local_2e8[16] = v23;
                    v24 = *(uint32_u *)v22;
                    *(uint32_u *)local_308 = 2;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint32_u *)&local_308[16] = v24;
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
                    if ((uint8_t)sub_144d12ce0(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v25)) + v4), *(uint32_u *)*(uint64_u *)(((char *)(v25)) + (v19 << 3) - 8)) != 0) {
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
            v37 = (struct s_144d12a10_32 *)local_318;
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
                    v44 = *(uint32_u *)*(uint64_u *)v42;
                    *(uint32_u *)local_2e8 = 2;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint32_u *)&local_2e8[16] = v44;
                    v45 = *(uint32_u *)v43;
                    *(uint32_u *)local_308 = 2;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint32_u *)&local_308[16] = v45;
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

int32_t sub_144d12ce0(struct s_144d0c840_0 *a1, struct s_1411feaf0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_40[20];
    uint8_t local_20[20];

    *(uint32_u *)local_20 = 2;
    *(uint64_u *)&local_20[8] = 0;
    *(uint32_u *)&local_20[16] = a4;
    *(uint32_u *)local_40 = 2;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = a3;
    v1 = (uint32_t)sub_144d0c840(a1, a2, ((struct s_14041fc70_0 *)(local_40)), ((struct s_14041fc70_0 *)(local_20))) >> 31;
    return v1;
}
