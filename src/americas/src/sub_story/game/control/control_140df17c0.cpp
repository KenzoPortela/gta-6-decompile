#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df17c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421023c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_14663e220::vf15(void *a2, struct s_140df18a0_0 *a3)
{
    struct s_140df17c0_32 *v1, *v8;
    uint64_t v2, v5;
    void *v3;
    struct s_141126d90_0 *v4;
    struct s_140df17c0_33 *v6;
    struct s_140df18a0_2 *v7;
    struct s_140df17c0_35 *v9;
    uint32_t v10;
    uint8_t local_48[16];

    v1 = (struct s_140df17c0_32 *)this->f0x98_64;
    v2 = this->f0xe8_64;
    if (a2 != NULL) {
        v3 = ((char *)(a2)) + 48;
    } else {
        v3 = ((char *)((void *)v1)) + 456;
    }
    if (v2 == 0) {
        return (uint64_t)v3;
    }
    v4 = ((struct s_1402bfcf0_34 *)(*(ptr_u *)v3));
    v5 = 0;
    for (;;) {
        v6 = (struct s_140df17c0_33 *)sub_141126b80(v1, ((struct s_141126ad0_1 *)(this->f0xe0_64 + v5)), v4);
        if (v6 == NULL) break;
        v7 = (struct s_140df18a0_2 *)v6->f0xd0_64;
        if (v7 == NULL) break;
        v3 = (void *)sub_140df18a0(a3, a2, v7);
        if (v2 == 1) {
            return (uint64_t)v3;
        }
        v5 = v5 + 48;
        v2 = v2 - 1;
    }
    v8 = (struct s_140df17c0_32 *)this->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v8->f0x10_64 + 536))));
    v3 = (void *)sub_1445e36d0(v8, local_48);
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        v3 = (void *)sub_140d0a190(v9, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_140df18a0(struct s_140df18a0_0 *a1, void *a2, struct s_140df18a0_2 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v11, v14, v21, v30, v35, v41, v48, v53, v59, v64, v73, v78, v85, v95,
        v101, v106, v111, v114, v116;
    bool v4;
    struct s_140df18a0_32 *v5, *v9;
    struct s_140df18a0_33 *v8;
    struct s_140df18a0_34 *v10, *v112;
    void *v12, *v26, *v29, *v37, *v40, *v50, *v52, *v60, *v63, *v70, *v72, *v81, *v84, *v92, *v94, *v102,
        *v105;
    struct s_140df18a0_36 *v13;
    struct s_140df18a0_2 *v15;
    struct s_140df18a0_45 *v16, *v80;
    struct s_140df18a0_55 *v17;
    uint32_t v18, v19, v20, v22, v32, v43, v46, v47, v55, v66, v75, v87, v90, v97, v108, v113;
    struct s_140df18a0_38 *v23;
    struct s_140df18a0_39 *v24, *v27, *v28, *v49, *v51, *v69, *v71, *v91, *v93;
    struct s_140df18a0_40 *v25;
    struct s_140df18a0_42 *v31;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    struct s_140df18a0_44 *v36, *v38, *v39, *v58, *v61, *v62, *v79, *v82, *v83, *v100, *v103, *v104;
    struct s_140df18a0_46 *v42;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v45;
    struct s_140df18a0_43 *v54;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v57;
    struct s_140df18a0_50 *v65;
    struct class_14663bde0 *v67;
    struct class_14663bde0 *v68;
    struct s_140df18a0_41 *v74;
    struct class_14663bde0 *v76;
    struct class_14663bde0 *v77;
    struct s_140df18a0_49 *v86;
    struct class_14663bde0 *v88;
    struct class_14663bde0 *v89;
    struct s_140df18a0_51 *v96;
    struct class_14663bde0 *v98;
    struct class_14663bde0 *v99;
    struct s_140df18a0_52 *v107;
    struct class_14663bde0 *v109;
    struct class_14663bde0 *v110;
    struct s_140df18a0_53 *v115;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[40];
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];

    *(ptr_u *)&local_c0[16] = a2;
    v1 = a3->f0x28_64;
    if (a3->f0x40_64 + v1 != 0) {
        v2 = a1->f0x98_64;
        local_d0 = (uint64_t)a1;
        local_d8 = (uint64_t)a3;
        *(ptr_u *)&local_c0[32] = ((char *)((void *)a1)) + 40;
        *(uint64_u *)&local_c0[24] = v2;
        v3 = 0;
        do {
            v4 = v1 <= v3;
            if (v4) {
                v5 = ((struct s_140df18a0_32 *)(((char *)((void *)a3)) + 40));
                v6 = v1;
            } else {
                v5 = ((struct s_140df18a0_32 *)(((char *)((void *)a3)) + 40));
                do {
                    v5 = (struct s_140df18a0_32 *)v5->f0x8_64;
                    v6 = v5->f0x0_64;
                } while (v6 > v3);
            }
            v7 = (uint32_t)v3;
            v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5->f0x10_64 + ((v7 - v6) << 6))));
            *(ptr_u *)local_c0 = v8;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            if (v4) {
                v9 = ((struct s_140df18a0_32 *)(((char *)((void *)a3)) + 40));
            } else {
                v9 = ((struct s_140df18a0_32 *)(((char *)((void *)a3)) + 40));
                do {
                    v9 = (struct s_140df18a0_32 *)v9->f0x8_64;
                    v1 = v9->f0x0_64;
                } while (v1 > v3);
            }
            v10 = ((struct s_1409cfe30_32 *)(*(ptr_u *)&local_c0[32]));
            v11 = v9->f0x10_64 + ((v7 - v1) << 6);
            v12 = (void *)(v11 + 24);
            sub_1409d0020(v10, local_70, v8, ((struct s_14059c4b0_33 *)(*(uint64_u *)v12)));
            if (*(int64_u *)local_70 < 0) {
                v13 = (struct s_140df18a0_36 *)(v11 + 16);
                sub_1409d0020(v10, local_70, v8, ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)&local_c0[24] + 472))));
                v14 = *(uint64_u *)local_70;
                if ((int64_t)v14 < 0) {
                    v15 = (struct s_140df18a0_2 *)local_d8;
                    if ((v15->f0x88_8 & 4) == 0) {
                        v16 = (struct s_140df18a0_45 *)a1->f0x98_64;
                        sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1122, ((struct class_146634c98 *)(*(uint64_u *)(v16->f0x10_64 + 536))));
                        v1 = sub_1445e36d0(v16, local_70);
                        v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
                        v18 = v17->f0x18_32;
                        v17->f0x18_32 = v18 - 1;
                        if (v18 == 1) {
                            v1 = ((uint64_t)(sub_140d0a190(v17, __noarg)));
                        }
                        v19 = v8->f0x18_32;
                        v8->f0x18_32 = v19 - 1;
                        if (v19 != 1) {
                            return v1;
                        }
                        v1 = ((uint64_t)(sub_140d0a190(v8, __noarg)));
                        return v1;
                    }
                    v20 = *(uint32_u *)v13;
                    *(uint64_u *)local_70 = 0xffffffffffffffff;
                    v21 = *(uint64_u *)v12 + 40;
                    *(uint64_u *)v21 = *(uint64_u *)v21 | 0x10;
                    v22 = (int32_t)(v20 << 21) >> 27;
                    v23 = (struct s_140df18a0_38 *)sub_1445f3fc0(v10, local_c0, ((struct s_1409d0530_3 *)(v13)), local_70);
                    if (v22 - 11 < 2) {
                        v24 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                        if (v24 == NULL) {
                            v25 = (struct s_140df18a0_40 *)v15->f0x98_64;
                            local_c8 = (uint64_t)v23;
                            v26 = (void *)v25->f0x48_64;
                            v27 = (struct s_140df18a0_39 *)VCALL(v26, 10)(v26, 32, 0);
                            if (v27 != NULL) {
                                sub_140bd6df0(v27, v15);
                            }
                            v24 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                            if (v24 == v27) {
                                v23 = (struct s_140df18a0_38 *)local_c8;
                            } else {
                                v23 = (struct s_140df18a0_38 *)local_c8;
                                if (v24 == NULL) {
                                    v28 = v27;
                                } else if (v15->f0xb8_8 != 1) {
                                    v28 = v27;
                                } else {
                                    v15->f0xb8_8 = 0;
                                    local_e0 = (uint64_t)v13;
                                    *(ptr_u *)&local_c0[8] = v27;
                                    v29 = (void *)v24->f0x8_64;
                                    v30 = v24->f0x10_64;
                                    if (v30 != 0) {
                                        v31 = ((struct s_14041fc70_0 *)(((char *)(v29)) + (v30 << 5) - 32));
                                        do {
                                            v32 = v31->f0x0_32;
                                            if ((v32 & 0x1e) <= 9) goto continue_b43;
                                            if ((v32 >> 9) & 1) {
                                                sub_141a1bbd0(v31);
                                            } else {
                                                sub_145282af0(v31);
                                            }
                                        continue_b43:
                                            v31 = ((struct s_14041fc70_0 *)(((char *)((void *)v31)) - 32));
                                            v30 = v30 - 1;
                                        } while (v30 != 0);
                                        v29 = (void *)v24->f0x8_64;
                                    }
                                    v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v33->vt->vf12__purecall(v33, v29, v24);
                                    v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v34->vt->vf12__purecall(v34, v24);
                                    v15 = (struct s_140df18a0_2 *)local_d8;
                                    v28 = ((struct s_140596330_32 *)(*(ptr_u *)&local_c0[8]));
                                    v13 = (struct s_140df18a0_36 *)local_e0;
                                }
                                v15->f0xb0_64 = (uint64_t)v27;
                                v24 = v27;
                                v27 = v28;
                            }
                            v15->f0xb8_8 = v27 != NULL;
                        }
                        v35 = ((uint64_t)v13->f0x4_32 << 5) + v24->f0x8_64;
                        a1 = (struct s_140df18a0_0 *)local_d0;
                        v36 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                        if (v36 == NULL) {
                            v37 = *(ptr_u *)(a1->f0x98_64 + 72);
                            v38 = (struct s_140df18a0_44 *)VCALL(v37, 10)(v37, 32, 0);
                            if (v38 != NULL) {
                                sub_140bd6df0(v38, ((struct class_14663e220 *)(a1)));
                            }
                            v36 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                            if (v36 != v38) {
                                if (v36 == NULL) {
                                    v39 = v38;
                                } else if (a1->f0xb8_8 != 1) {
                                    v39 = v38;
                                } else {
                                    a1->f0xb8_8 = 0;
                                    local_e0 = (uint64_t)v38;
                                    v40 = (void *)v36->f0x8_64;
                                    v41 = v36->f0x10_64;
                                    if (v41 != 0) {
                                        v42 = ((struct s_14041fc70_0 *)(((char *)(v40)) + (v41 << 5) - 32));
                                        do {
                                            v43 = v42->f0x0_32;
                                            if ((v43 & 0x1e) <= 9) goto continue_b77;
                                            local_c8 = (uint64_t)v38;
                                            if ((v43 >> 9) & 1) {
                                                sub_141a1bbd0(v42);
                                            } else {
                                                sub_145282af0(v42);
                                            }
                                            v38 = (struct s_140df18a0_44 *)local_c8;
                                        continue_b77:
                                            v42 = ((struct s_14041fc70_0 *)(((char *)((void *)v42)) - 32));
                                            v41 = v41 - 1;
                                        } while (v41 != 0);
                                        v40 = (void *)v36->f0x8_64;
                                    }
                                    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v44->vt->vf12__purecall(v44, v40);
                                    v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v45->vt->vf12__purecall(v45, v36);
                                    a1 = (struct s_140df18a0_0 *)local_d0;
                                    v39 = (struct s_140df18a0_44 *)local_e0;
                                }
                                a1->f0xb0_64 = (uint64_t)v38;
                                v36 = v38;
                                v38 = v39;
                            }
                            v15 = (struct s_140df18a0_2 *)local_d8;
                            a1->f0xb8_8 = v38 != NULL;
                        }
                        sub_1445f3e50(v36, &local_80, v35, v22);
                        v46 = (v23->f0x0_32 & 0xfffff83f) | ((v22 & 0x1f) << 6);
                        v47 = local_80;
                        v48 = 0xfffff83f;
                    } else {
                        if (v22 == 13) {
                            v49 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                            if (v49 == NULL) {
                                v50 = *(ptr_u *)(v15->f0x98_64 + 72);
                                v51 = (struct s_140df18a0_39 *)VCALL(v50, 10)(v50, 32, 0);
                                if (v51 != NULL) {
                                    sub_140bd6df0(v51, v15);
                                }
                                v49 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                                if (v49 != v51) {
                                    if (v49 != NULL) {
                                        if (v15->f0xb8_8 == 1) {
                                            v15->f0xb8_8 = 0;
                                            local_e0 = (uint64_t)v13;
                                            v52 = (void *)v49->f0x8_64;
                                            v53 = v49->f0x10_64;
                                            if (v53 != 0) {
                                                v54 = ((struct s_14041fc70_0 *)(((char *)(v52)) + (v53 << 5) - 32));
                                                do {
                                                    v55 = v54->f0x0_32;
                                                    if ((v55 & 0x1e) <= 9) goto continue_b58;
                                                    if ((v55 >> 9) & 1) {
                                                        sub_141a1bbd0(v54);
                                                    } else {
                                                        sub_145282af0(v54);
                                                    }
                                                continue_b58:
                                                    v54 = ((struct s_14041fc70_0 *)(((char *)((void *)v54)) - 32));
                                                    v53 = v53 - 1;
                                                } while (v53 != 0);
                                                v52 = (void *)v49->f0x8_64;
                                            }
                                            v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v56->vt->vf12__purecall(v56, v52, v49);
                                            v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v57->vt->vf12__purecall(v57, v49);
                                            v15 = (struct s_140df18a0_2 *)local_d8;
                                            v13 = (struct s_140df18a0_36 *)local_e0;
                                        }
                                    }
                                    v15->f0xb0_64 = (uint64_t)v51;
                                    v49 = v51;
                                }
                                a1 = (struct s_140df18a0_0 *)local_d0;
                                v15->f0xb8_8 = v51 != NULL;
                            }
                            v58 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                            v59 = ((uint64_t)(v13->f0x4_32 + 1) << 5) + v49->f0x8_64;
                            if (v58 == NULL) {
                                v60 = *(ptr_u *)(a1->f0x98_64 + 72);
                                v61 = (struct s_140df18a0_44 *)VCALL(v60, 10)(v60, 32, 0);
                                if (v61 != NULL) {
                                    sub_140bd6df0(v61, ((struct class_14663e220 *)(a1)));
                                }
                                v58 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                                if (v58 != v61) {
                                    if (v58 == NULL) {
                                        v62 = v61;
                                    } else if (a1->f0xb8_8 != 1) {
                                        v62 = v61;
                                    } else {
                                        a1->f0xb8_8 = 0;
                                        v63 = (void *)v58->f0x8_64;
                                        v64 = v58->f0x10_64;
                                        if (v64 == 0) {
                                            v62 = v61;
                                        } else {
                                            v65 = ((struct s_14041fc70_0 *)(((char *)(v63)) + (v64 << 5) - 32));
                                            v62 = v61;
                                            do {
                                                v66 = v65->f0x0_32;
                                                if ((v66 & 0x1e) <= 9) goto continue_b121;
                                                local_e0 = (uint64_t)v62;
                                                if ((v66 >> 9) & 1) {
                                                    sub_141a1bbd0(v65);
                                                } else {
                                                    sub_145282af0(v65);
                                                }
                                                v62 = (struct s_140df18a0_44 *)local_e0;
                                            continue_b121:
                                                v65 = ((struct s_14041fc70_0 *)(((char *)((void *)v65)) - 32));
                                                v64 = v64 - 1;
                                            } while (v64 != 0);
                                            v63 = (void *)v58->f0x8_64;
                                        }
                                        v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v67->vt->vf12__purecall(v67, v63);
                                        v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v68->vt->vf12__purecall(v68, v58);
                                        a1 = (struct s_140df18a0_0 *)local_d0;
                                    }
                                    a1->f0xb0_64 = (uint64_t)v62;
                                    v58 = v62;
                                }
                                v15 = (struct s_140df18a0_2 *)local_d8;
                                a1->f0xb8_8 = v61 != NULL;
                            }
                            sub_1445f3e50(v58, &local_88, v59, 13);
                            v47 = local_88;
                        } else {
                            if (v22 != 14) {
                                v48 = __clobbered_rdx;
                                goto L_b176;
                            }
                            v69 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                            if (v69 == NULL) {
                                v70 = *(ptr_u *)(v15->f0x98_64 + 72);
                                v71 = (struct s_140df18a0_39 *)VCALL(v70, 10)(v70, 32, 0);
                                if (v71 != NULL) {
                                    sub_140bd6df0(v71, v15);
                                }
                                v69 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                                if (v69 != v71) {
                                    if (v69 != NULL) {
                                        if (v15->f0xb8_8 == 1) {
                                            v15->f0xb8_8 = 0;
                                            local_e0 = (uint64_t)v13;
                                            v72 = (void *)v69->f0x8_64;
                                            v73 = v69->f0x10_64;
                                            if (v73 != 0) {
                                                v74 = ((struct s_14041fc70_0 *)(((char *)(v72)) + (v73 << 5) - 32));
                                                do {
                                                    v75 = v74->f0x0_32;
                                                    if ((v75 & 0x1e) <= 9) goto continue_b28;
                                                    if ((v75 >> 9) & 1) {
                                                        sub_141a1bbd0(v74);
                                                    } else {
                                                        sub_145282af0(v74);
                                                    }
                                                continue_b28:
                                                    v74 = ((struct s_14041fc70_0 *)(((char *)((void *)v74)) - 32));
                                                    v73 = v73 - 1;
                                                } while (v73 != 0);
                                                v72 = (void *)v69->f0x8_64;
                                            }
                                            v76 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v76->vt->vf12__purecall(v76, v72, v69);
                                            v77 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v77->vt->vf12__purecall(v77, v69);
                                            v15 = (struct s_140df18a0_2 *)local_d8;
                                            v13 = (struct s_140df18a0_36 *)local_e0;
                                        }
                                    }
                                    v15->f0xb0_64 = (uint64_t)v71;
                                    v69 = v71;
                                }
                                v15->f0xb8_8 = v71 != NULL;
                            }
                            v78 = ((uint64_t)v13->f0x4_32 << 5) + v69->f0x8_64;
                            a1 = (struct s_140df18a0_0 *)local_d0;
                            v79 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                            if (v79 == NULL) {
                                v80 = (struct s_140df18a0_45 *)a1->f0x98_64;
                                local_e0 = (uint64_t)v13;
                                v81 = (void *)v80->f0x48_64;
                                v82 = (struct s_140df18a0_44 *)VCALL(v81, 10)(v81, 32, 0);
                                if (v82 != NULL) {
                                    sub_140bd6df0(v82, ((struct class_14663e220 *)(a1)));
                                }
                                v79 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                                if (v79 == v82) {
                                    a1 = (struct s_140df18a0_0 *)local_d0;
                                    v15 = (struct s_140df18a0_2 *)local_d8;
                                    v13 = (struct s_140df18a0_36 *)local_e0;
                                } else {
                                    v15 = (struct s_140df18a0_2 *)local_d8;
                                    v13 = (struct s_140df18a0_36 *)local_e0;
                                    if (v79 == NULL) {
                                        v83 = v82;
                                    } else if (*(uint8_t *)(local_d0 + 184) != 1) {
                                        v83 = v82;
                                    } else {
                                        *(uint8_t *)(local_d0 + 184) = 0;
                                        v84 = (void *)v79->f0x8_64;
                                        v85 = v79->f0x10_64;
                                        if (v85 == 0) {
                                            v83 = v82;
                                        } else {
                                            v86 = ((struct s_14041fc70_0 *)(((char *)(v84)) + (v85 << 5) - 32));
                                            v83 = v82;
                                            do {
                                                v87 = v86->f0x0_32;
                                                if ((v87 & 0x1e) <= 9) goto continue_b102;
                                                local_c8 = (uint64_t)v83;
                                                if ((v87 >> 9) & 1) {
                                                    sub_141a1bbd0(v86);
                                                } else {
                                                    sub_145282af0(v86);
                                                }
                                                v83 = (struct s_140df18a0_44 *)local_c8;
                                            continue_b102:
                                                v86 = ((struct s_14041fc70_0 *)(((char *)((void *)v86)) - 32));
                                                v85 = v85 - 1;
                                            } while (v85 != 0);
                                            v84 = (void *)v79->f0x8_64;
                                        }
                                        v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v88->vt->vf12__purecall(v88, v84, v79);
                                        v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v89->vt->vf12__purecall(v89, v79);
                                        v15 = (struct s_140df18a0_2 *)local_d8;
                                        v13 = (struct s_140df18a0_36 *)local_e0;
                                    }
                                    a1 = (struct s_140df18a0_0 *)local_d0;
                                    a1->f0xb0_64 = (uint64_t)v83;
                                    v79 = v83;
                                }
                                a1->f0xb8_8 = v82 != NULL;
                            }
                            sub_1445f3e50(v79, &local_90, v78, 12);
                            v90 = local_90;
                            v23->f0x0_32 = (v23->f0x0_32 & 0xfffff83f) | 0x300;
                            v23->f0x4_32 = v90;
                            v91 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                            if (v91 == NULL) {
                                v92 = *(ptr_u *)(v15->f0x98_64 + 72);
                                v93 = (struct s_140df18a0_39 *)VCALL(v92, 10)(v92, 32, 0);
                                if (v93 != NULL) {
                                    sub_140bd6df0(v93, v15);
                                }
                                v91 = (struct s_140df18a0_39 *)v15->f0xb0_64;
                                if (v91 != v93) {
                                    if (v91 != NULL) {
                                        if (v15->f0xb8_8 == 1) {
                                            v15->f0xb8_8 = 0;
                                            local_e0 = (uint64_t)v13;
                                            v94 = (void *)v91->f0x8_64;
                                            v95 = v91->f0x10_64;
                                            if (v95 != 0) {
                                                v96 = ((struct s_14041fc70_0 *)(((char *)(v94)) + (v95 << 5) - 32));
                                                do {
                                                    v97 = v96->f0x0_32;
                                                    if ((v97 & 0x1e) <= 9) goto continue_b140;
                                                    if ((v97 >> 9) & 1) {
                                                        sub_141a1bbd0(v96);
                                                    } else {
                                                        sub_145282af0(v96);
                                                    }
                                                continue_b140:
                                                    v96 = ((struct s_14041fc70_0 *)(((char *)((void *)v96)) - 32));
                                                    v95 = v95 - 1;
                                                } while (v95 != 0);
                                                v94 = (void *)v91->f0x8_64;
                                            }
                                            v98 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v98->vt->vf12__purecall(v98, v94, v91);
                                            v99 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v99->vt->vf12__purecall(v99, v91);
                                            v15 = (struct s_140df18a0_2 *)local_d8;
                                            v13 = (struct s_140df18a0_36 *)local_e0;
                                        }
                                    }
                                    v15->f0xb0_64 = (uint64_t)v93;
                                    v91 = v93;
                                }
                                a1 = (struct s_140df18a0_0 *)local_d0;
                                v15->f0xb8_8 = v93 != NULL;
                            }
                            v100 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                            v101 = ((uint64_t)(v13->f0x4_32 + 1) << 5) + v91->f0x8_64;
                            if (v100 == NULL) {
                                v102 = *(ptr_u *)(a1->f0x98_64 + 72);
                                v103 = (struct s_140df18a0_44 *)VCALL(v102, 10)(v102, 32, 0);
                                if (v103 != NULL) {
                                    sub_140bd6df0(v103, ((struct class_14663e220 *)(a1)));
                                }
                                v100 = (struct s_140df18a0_44 *)a1->f0xb0_64;
                                if (v100 != v103) {
                                    if (v100 == NULL) {
                                        v104 = v103;
                                    } else if (a1->f0xb8_8 != 1) {
                                        v104 = v103;
                                    } else {
                                        a1->f0xb8_8 = 0;
                                        v105 = (void *)v100->f0x8_64;
                                        v106 = v100->f0x10_64;
                                        if (v106 == 0) {
                                            v104 = v103;
                                        } else {
                                            v107 = ((struct s_14041fc70_0 *)(((char *)(v105)) + (v106 << 5) - 32));
                                            v104 = v103;
                                            do {
                                                v108 = v107->f0x0_32;
                                                if ((v108 & 0x1e) <= 9) goto continue_b163;
                                                local_e0 = (uint64_t)v104;
                                                if ((v108 >> 9) & 1) {
                                                    sub_141a1bbd0(v107);
                                                } else {
                                                    sub_145282af0(v107);
                                                }
                                                v104 = (struct s_140df18a0_44 *)local_e0;
                                            continue_b163:
                                                v107 = ((struct s_14041fc70_0 *)(((char *)((void *)v107)) - 32));
                                                v106 = v106 - 1;
                                            } while (v106 != 0);
                                            v105 = (void *)v100->f0x8_64;
                                        }
                                        v109 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v109->vt->vf12__purecall(v109, v105);
                                        v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v110->vt->vf12__purecall(v110, v100);
                                        a1 = (struct s_140df18a0_0 *)local_d0;
                                    }
                                    a1->f0xb0_64 = (uint64_t)v104;
                                    v100 = v104;
                                }
                                v15 = (struct s_140df18a0_2 *)local_d8;
                                a1->f0xb8_8 = v103 != NULL;
                            }
                            sub_1445f3e50(v100, &local_98, v101, 13);
                            v47 = local_98;
                        }
                        v46 = (v23->f0x0_32 & 0xfffff83f) | 0x340;
                        v48 = 0xfffff83f;
                    }
                    v23->f0x0_32 = v46;
                    v23->f0x4_32 = v47;
                L_b176:
                    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_c0));
                } else {
                    v111 = v10->f0x0_64;
                    v15 = (struct s_140df18a0_2 *)local_d8;
                    v112 = v10;
                    while (v111 > v14) {
                        v112 = (struct s_140df18a0_34 *)v112->f0x8_64;
                        v111 = v112->f0x0_64;
                    }
                    sub_1409d0af0(((struct s_1409d0530_3 *)(local_70)), ((struct s_1409d0530_3 *)(v112->f0x10_64 + (((uint32_t)v14 - v111) << 6) + 16)));
                    sub_1421023c0(((struct s_1421023c0_0 *)(local_70)), ((struct s_140014c20_0 *)(*(uint64_u *)v12)));
                    sub_1409d0530(v10, ((uint64_t)(local_78)), local_c0, ((struct s_1409d0530_3 *)(local_70)));
                    sub_1409d08c0(((struct s_1409d08c0_0 *)(local_70)));
                    v48 = __clobbered_rdx;
                }
            } else {
                v48 = __clobbered_rdx;
                v15 = (struct s_140df18a0_2 *)local_d8;
            }
            v113 = v8->f0x18_32;
            v8->f0x18_32 = v113 - 1;
            if (v113 == 1) {
                sub_140d0a190(v8, v48);
            }
            v1 = v15->f0x28_64;
            v114 = v15->f0x40_64 + v1;
            v3 = v3 + (v3 < v114);
        } while (v114 > (uint32_t)v3);
        a3 = v15;
    }
    v115 = (struct s_140df18a0_53 *)a3->f0xa8_64;
    v116 = *(uint64_u *)&local_c0[16];
    if (v115 == NULL) {
        return v1;
    }
    for (;;) {
        v1 = VCALL(v115, 15)(v115, v116, a1);
        v115 = (struct s_140df18a0_53 *)v115->f0xa8_64;
        if (v115 == NULL) {
            return v1;
        }
    }
}
