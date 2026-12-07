#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1445f2b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_1452a01e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0210.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f470.h"

void sub_1408fec60(struct s_1408fec60_0 *a1, uint32_t a2, uint8_t a3, struct s_1408fec60_3 *a4)
{
    uint8_t v1, v2, v7, v25, v63;
    struct s_1408fec60_2 *v3, *v13, *v17, *v20, *v21, *v26, *v29, *v33, *v35, *v48;
    bool v4, v65;
    uint32_t v5, v6, v8, v10, v15, v18, v19, v22, v24, v27, v28, v31, v46, v49, v60, v62, v64, v67, v68,
        v70;
    uint64_t v9, v11, v16, v32, v37, v44, v51, v58;
    void *v12, *v39, *v41, *v53, *v55, *v69, *v75;
    int32_t v14, v23, v30;
    struct s_1408fec60_0 *v34;
    struct s_1408fec60_32 *v36, *v50;
    int64_t v38, v42, v43, v52, v56, v57;
    struct s_1408fec60_33 *v40;
    struct s_1408fec60_34 *v45;
    struct class_14663bde0 *v47;
    struct s_1408fec60_35 *v54;
    struct s_1408fec60_36 *v59;
    struct class_14663bde0 *v61;
    struct s_1408fec60_37 *v66;
    struct s_1408fec60_38 *v71, *v72, *v73, *v74;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];

    v1 = a1->f0x94_8;
    v2 = v1 & 0xef;
    a1->f0x94_8 = v2;
    if ((v1 & 6) == 0) {
        *(ptr_u *)&local_70[24] = a4;
        if (a4 == NULL) {
            *(uint64_u *)&local_70[8] = 0;
        } else {
            a4 = (struct s_1408fec60_3 *)a4->f0x0_64;
            *(ptr_u *)&local_70[8] = a4;
        }
        v3 = (void *)a1 + 88;
        v4 = (v1 & 0x20) == 0;
        v5 = v4 ? a2 : 2;
        a1->f0x90_32 = v5;
        *(uint32_u *)local_80 = ((uint64_t)a4 & 0xffffffffffffff00) | (v4 & a3);
        *(uint64_u *)&local_70[32] = v5;
        *(uint64_u *)&local_70[16] = v5 + 1;
        *(ptr_u *)&local_70[40] = (void *)a1 + 16;
        v6 = a1->f0x60_32;
        local_78 = 0;
        local_7c = 0;
        v7 = v2 | 4;
        v8 = 0;
        for (;;) {
            a1->f0x80_64 = (uint64_t)v3;
            a1->f0x70_64 = (uint64_t)v3;
            a1->f0x68_64 = (uint64_t)v3;
            local_74 = v8;
            a1->f0x60_32 = v6 | 0x1000000;
            a1->f0x94_8 = v7 | 9;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint64_u *)&local_70[40];
                v12 = (void *)(v11 + (v9 << 4));
                v13 = *(ptr_u *)v12;
                if (v13 == NULL) goto continue_b31;
                do {
                    sub_1445f2b40(v12);
                    v14 = v13->f0x8_32;
                    if (((uint32_t)v14 & 0x70000000) != 0x30000000) {
                        v11 = (uint32_t)v14;
                        goto continue_b30;
                    }
                    if ((v13->f0x20_32 & 3) <= a1->f0x90_32) {
                        if (v14 > -1) {
                            v11 = (uint32_t)v14;
                        } else {
                            sub_140d05660(a1, v13);
                            v11 = v13->f0x8_32;
                        }
                        if (!((v11 >> 24) & 1)) {
                            v15 = (uint32_t)v11 | 0x1000000;
                            v16 = a1->f0x80_64 + 16;
                            v17 = *(ptr_u *)v16;
                            v13->f0x18_64 = v17->f0x18_64;
                            v13->f0x10_64 = (uint64_t)v17;
                            v17->f0x18_64 = (uint64_t)v13;
                            *(ptr_u *)v16 = v13;
                            a1->f0x80_64 = (uint64_t)v13;
                            v13->f0x8_32 = v15;
                            v11 = v15;
                        }
                        while (v13 != v3) {
                            if ((v13->f0x20_32 & 3) <= a1->f0x90_32) {
                                v18 = v13->f0x8_32;
                                if ((v18 & 0x70000000) == 0x10000000) {
                                    v11 = v18;
                                } else {
                                    v13->f0x8_32 = (v18 & 0x8fffffff) | 0x10000000;
                                    VCALL(v13, 0)(v13, a1, sub_1452a0210,   &v11);
                                }
                                v13 = (struct s_1408fec60_2 *)v13->f0x10_64;
                            } else {
                                v19 = v13->f0x8_32;
                                v20 = (struct s_1408fec60_2 *)v13->f0x10_64;
                                if ((v19 >> 24) & 1) {
                                    v21 = (struct s_1408fec60_2 *)v13->f0x18_64;
                                    if (a1->f0x80_64 == (uint64_t)v13) {
                                        a1->f0x80_64 = (uint64_t)v21;
                                    }
                                    v21->f0x10_64 = (uint64_t)v20;
                                    v22 = v19 & 0xfeffffff;
                                    *(ptr_u *)(v13->f0x10_64 + 24) = v21;
                                    v13->f0x8_32 = v22;
                                    v23 = v22;
                                } else {
                                    v23 = v19;
                                }
                                if (v23 < 0) {
                                    v24 = ((uint32_t)v23 & 0x8fffffff) | 0x30000000;
                                    v13->f0x8_32 = v24;
                                    v13 = v20;
                                    v11 = v24;
                                } else {
                                    v13->f0x8_32 = (uint32_t)v23 & 0xfffffff;
                                    ((int32_t (*)(FD_ANYARGS))sub_14044e720)(a1, v13, 1,   &v11);
                                    v13 = v20;
                                }
                            }
                        }
                    } else {
                        v13->f0x8_32 = (uint32_t)v14 & 0x8fffffff;
                        ((int32_t (*)(FD_ANYARGS))sub_14044e720)(a1, v13, 1,   &v11);
                    }
                continue_b30:
                    v13 = *(ptr_u *)v12;
                    v10 = v10 + 1;
                } while (v13 != NULL);
            continue_b31:
                v9 = v9 + 1;
            } while (v9 != *(uint64_u *)&local_70[16]);
            v25 = a1->f0x94_8 & 0xf7;
            v7 = v25;
            a1->f0x94_8 = v25;
            if (v10 == 0) {
                v8 = local_74;
                break;
            }
            v26 = (struct s_1408fec60_2 *)a1->f0x68_64;
            v27 = local_7c;
            if (v26 != v3) {
                do {
                    v28 = v26->f0x8_32;
                    if ((v28 & 0x3fffff) == 0) {
                        v26->f0x8_32 = (v28 & 0x8fc00000) | 0x20000000;
                    } else {
                        v26->f0x8_32 = v28 & 0x8fffffff;
                        a1->f0x80_64 = (uint64_t)v26;
                        VCALL(v26, 0)(v26, a1, sub_1452a01e0);
                    }
                    v26 = (struct s_1408fec60_2 *)v26->f0x10_64;
                    v27 = v27 + 1;
                } while (v26 != v3);
                v26 = (struct s_1408fec60_2 *)a1->f0x68_64;
            }
            local_7c = v27;
            a1->f0x80_64 = (uint64_t)v3;
            if (v26 != v3) {
                do {
                    v29 = (struct s_1408fec60_2 *)v26->f0x10_64;
                    v30 = v26->f0x8_32;
                    v31 = (uint32_t)v30 & 0x70000000;
                    if (v31 != 0x20000000) {
                        if ((*(uint8_t *)local_80 & 1) != 0) {
                            v32 = v26->f0x20_64;
                            if (((uint8_t)v32 & 2) == 0) {
                                v26->f0x20_64 = ((uint32_t)(v32 + 1) & 3) | (v32 & 0xfffffffffffffffc);
                            }
                        }
                        v33 = (struct s_1408fec60_2 *)v26->f0x18_64;
                        v33->f0x10_64 = (uint64_t)v29;
                        *(ptr_u *)(v26->f0x10_64 + 24) = v33;
                        v26->f0x8_32 = (uint32_t)v30 & 0xfeffffff;
                        if (((uint32_t)v30 >> 23) & 1) {
                            v26->f0x8_32 = (uint32_t)v30 & 0xfe7fffff;
                            v34 = (struct s_1408fec60_0 *)(v26->f0x20_64 & 0xfffffffffffffffc);
                            if (((uint32_t)v30 & 0x3fffff) == 0) {
                                v26->f0x8_32 = (uint32_t)v30 & 0x8e400000;
                                if (v30 <= -1) {
                                    sub_140d05660(v34, v26);
                                }
                                VCALL(v26, 2)(v26, 1);
                                goto continue_b70;
                            }
                            if (v31 == 0x30000000) goto continue_b70;
                            if (v30 < 0) {
                                v26->f0x8_32 = ((uint32_t)v30 & 0x8e7fffff) | 0x30000000;
                                goto continue_b70;
                            }
                        } else {
                            if (((uint32_t)v30 & 0xf0000000) != 0x30000000) goto continue_b70;
                            v26->f0x8_32 = (uint32_t)v30 & 0xe7fffff;
                            v34 = a1;
                        }
                        sub_14044e720(v34, v26, 0);
                    } else {
                        if (((uint32_t)v30 >> 27) & 1) goto continue_b70;
                        v35 = (struct s_1408fec60_2 *)v26->f0x18_64;
                        v35->f0x10_64 = (uint64_t)v29;
                        *(ptr_u *)(v26->f0x10_64 + 24) = v35;
                        v26->f0x8_32 = (uint32_t)v30 & 0xa6ffffff;
                        if (((uint32_t)v30 >> 26) & 1) {
                            v26->f0x8_32 = (uint32_t)v30 & 0xa2ffffff;
                            v36 = (struct s_1408fec60_32 *)a1->f0x88_64;
                            if (v36 != NULL) {
                                v37 = ((((uint32_t)(uint64_t)v26 >> 16) & 0xff) + (((uint32_t)(uint64_t)v26 >> 24) + ((((uint64_t)v26 >> 32) & 0xff) + ((((uint64_t)v26 >> 40) & 0xff) + ((((uint64_t)v26 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)v26 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                                v38 = ((uint8_t)(uint64_t)v26 + ((((uint32_t)(uint64_t)v26 >> 8) & 0xff) + v37) * 0x1003f) & v36->f0x8_64;
                                v39 = (void *)v36 + (v38 << 5);
                                v40 = v39 + 16;
                                if (v40->f0x0_64 != -2) {
                                    if (*(uint64_u *)(v39 + 24) == (uint64_t)v38) {
                                        v41 = (void *)v36 + 16;
                                        v42 = v38;
                                        v43 = v38;
                                        for (;;) {
                                            if (v42 == v38 && v40->f0x10_64 == (uint64_t)v26) {
                                                if (v43 < 0) break;
                                                v44 = v43 << 5;
                                                v45 = *(ptr_u *)(v41 + v44 + 24);
                                                if (v45 == NULL) break;
                                                v45->f0x8_64 = 0;
                                                v46 = v45->f0x0_32;
                                                v45->f0x0_32 = v46 - 1;
                                                if (v46 == 1) {
                                                    v47 = *(ptr_u *)&g_14abcc310;
                                                    v47->vt->vf12__purecall(v47, v45, v44, v40);
                                                    v36 = (struct s_1408fec60_32 *)a1->f0x88_64;
                                                }
                                                *(ptr_u *)local_70 = v26;
                                                sub_14570f470(v36, local_70);
                                                break;
                                            }
                                            v43 = v40->f0x0_64;
                                            if (v43 == -1) break;
                                            v40 = v41 + (v43 << 5);
                                            v42 = *(uint64_u *)((void *)v40 + 8);
                                        }
                                    }
                                }
                            }
                        }
                        VCALL(v26, 0)(v26, a1, sub_1404875f0);
                        VCALL(v26, 2)(v26, 1);
                        local_78 = local_78 + 1;
                    }
                continue_b70:
                    v26 = v29;
                } while (v26 != v3);
                v26 = (struct s_1408fec60_2 *)a1->f0x68_64;
            }
            while (v26 != v3) {
                v48 = (struct s_1408fec60_2 *)v26->f0x10_64;
                v49 = v26->f0x8_32;
                if (!((v49 >> 26) & 1)) goto continue_b87;
                v26->f0x8_32 = v49 & 0xfbffffff;
                v50 = (struct s_1408fec60_32 *)a1->f0x88_64;
                if (v50 == NULL) goto continue_b87;
                v51 = ((((uint32_t)(uint64_t)v26 >> 16) & 0xff) + (((uint32_t)(uint64_t)v26 >> 24) + ((((uint64_t)v26 >> 32) & 0xff) + ((((uint64_t)v26 >> 40) & 0xff) + ((((uint64_t)v26 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)v26 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                v52 = ((uint8_t)(uint64_t)v26 + ((((uint32_t)(uint64_t)v26 >> 8) & 0xff) + v51) * 0x1003f) & v50->f0x8_64;
                v53 = (void *)v50 + (v52 << 5);
                v54 = v53 + 16;
                if (v54->f0x0_64 == -2) goto continue_b87;
                if (*(uint64_u *)(v53 + 24) != (uint64_t)v52) goto continue_b87;
                v55 = (void *)v50 + 16;
                v56 = v52;
                v57 = v52;
                for (;;) {
                    if (v56 == v52 && v54->f0x10_64 == (uint64_t)v26) {
                        if (v57 < 0) break;
                        v58 = v57 << 5;
                        v59 = *(ptr_u *)(v55 + v58 + 24);
                        if (v59 == NULL) break;
                        v59->f0x8_64 = 0;
                        v60 = v59->f0x0_32;
                        v59->f0x0_32 = v60 - 1;
                        if (v60 == 1) {
                            v61 = *(ptr_u *)&g_14abcc310;
                            v61->vt->vf12__purecall(v61, v59, v58, v54);
                            v50 = (struct s_1408fec60_32 *)a1->f0x88_64;
                        }
                        *(ptr_u *)local_70 = v26;
                        sub_14570f470(v50, local_70);
                        break;
                    }
                    v57 = v54->f0x0_64;
                    if (v57 == -1) break;
                    v54 = v55 + (v57 << 5);
                    v56 = *(uint64_u *)((void *)v54 + 8);
                }
            continue_b87:
                VCALL(v26, 0)(v26, a1, sub_1404875f0);
                VCALL(v26, 2)(v26, 1);
                local_78 = local_78 + 1;
                v26 = v48;
            }
            a1->f0x80_64 = (uint64_t)v3;
            v8 = v10 + local_74;
            *(uint32_u *)local_80 = 0;
            v62 = a1->f0x60_32 & 0xfeffffff;
            a1->f0x60_32 = v62;
            v63 = a1->f0x94_8 & 0xfe;
            v7 = v63;
            a1->f0x94_8 = v63;
            if (a1->f0x10_64 != 0) {
                v6 = v62;
                continue;
            }
            v64 = *(uint64_u *)&local_70[32];
            if (v64 == 2) {
                v65 = (a1->f0x20_64 | a1->f0x30_64) == 0;
            } else {
                if (v64 == 0) break;
                v65 = a1->f0x20_64 == 0;
            }
            *(uint32_u *)local_80 = 0;
            if (v65) break;
            v6 = v62;
        }
        v66 = *(ptr_u *)&local_70[24];
        if (v66 != NULL) {
            v67 = local_78;
            v66->f0x8_32 = v8;
            v68 = local_7c;
            v69 = *(ptr_u *)&local_70[8];
            v66->f0xc_32 = v8 < v67 ? v8 : v67;
            v70 = *(uint64_u *)&local_70[16];
            v66->f0x10_32 = v68;
            v66->f0x14_32 = v67;
            v66->f0x18_32 = v70;
            if (v69 != NULL) {
                VCALL(v69, 3)(v69, v8, v68);
                VCALL(v69, 4)(v69, v66->f0xc_32);
                v7 = a1->f0x94_8;
            }
        }
        a1->f0x94_8 = v7 & 0xdb;
        v71 = (struct s_1408fec60_38 *)a1->f0x98_64;
        if (v71 == NULL) {
            a1->f0x98_64 = 0;
            return;
        }
        sub_14503e5b0(v71);
        v72 = (struct s_1408fec60_38 *)a1->f0x98_64;
        if (v72 == NULL) {
            a1->f0x98_64 = 0;
            return;
        }
        sub_14503e5c0(v72);
        a1->f0x98_64 = 0;
        a1->f0x94_8 = a1->f0x94_8 | 0x10;
        v73 = (struct s_1408fec60_38 *)v72->f0x20_64;
        if (v73 == NULL) {
            v74 = v72;
            v74->f0x20_64 = 0;
            sub_14503e5c0(v74); return;
        }
        v75 = (void *)v72 + 32;
        do {
            sub_14503e5b0(v73);
            v74 = (struct s_1408fec60_38 *)v72->f0x20_64;
            if (v74 == NULL) {
                v74 = v72;
                v74->f0x20_64 = 0;
                sub_14503e5c0(v74); return;
            }
            sub_14503e5c0(v74);
            *(uint64_u *)v75 = 0;
            sub_14503e5b0(v74);
            sub_14503e5c0(v72);
            sub_14503e5c0(v74);
            v73 = (struct s_1408fec60_38 *)v74->f0x20_64;
            v72 = v74;
            v75 = (void *)v74 + 32;
        } while (v73 != NULL);
        v74->f0x20_64 = 0;
        sub_14503e5c0(v74); return;
    }
    if (a4 != NULL) {
        a4->f0x18_32 = 0;
        *(uint128_u *)((void *)a4 + 8) = 0;
    }
    return;
}
