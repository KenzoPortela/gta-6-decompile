#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe640.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_145e57590.h"

struct s_14503e5b0_0 *sub_14458b270(struct s_14458b270_0 *a1, struct s_14458b270_1 *a2, uint64_t a3)
{
    uint64_t r12;
    struct s_14458b270_32 *v1, *v3, *v29, *v74, *v75;
    struct s_14458b270_33 *v2, *v41;
    struct s_14458b270_34 *v4, *v43;
    uint64_t v5, v9, v12, v13, v24, v25, v27, v28, v33, v42, v45, v49, v50, v53, v54, v55, v62, v63, v67,
        v70, v72, v73;
    int64_t v6, v11, v46, v52, v59;
    void *v7, *v8, *v10, *v14, *v20, *v36, *v37, *v44, *v47, *v48, *v51, *v56, *v57, *v58, *v60, *v61,
        *v64, *v65, *v68;
    struct s_14503e5b0_0 *v15;
    struct s_14503e5b0_0 *v16, *v18, *v19, *v26, *v40, *v71;
    uint16_t v17;
    uint8_t v21, v22, v30, v31;
    uint32_t v23, v32, v38, v76;
    struct s_14503e5c0_0 *v34;
    struct class_146637d70 *v35;
    struct class_14663bde0 *v39;
    struct s_14503e5b0_0 *v66;
    struct s_14503e5b0_0 *v69;
    struct class_14663bde0 *v77;
    uint8_t local_81;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;

    if (a2->f0x18_64 != 0) {
        v1 = (struct s_14458b270_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1420fe640(a2->f0x8_64, v1) != 0) goto L_b38;
        }
    }
    v2 = (struct s_14458b270_33 *)a2->f0x0_64;
    v3 = (struct s_14458b270_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v4 = (struct s_14458b270_34 *)v2->f0x0_64;
        if (v4 != NULL) {
            v5 = v4->f0x8_64;
            v6 = v5 & (uint64_t)v3;
            v7 = (void *)v4 + v6 * 24;
            v8 = v7 + 16;
            if (*(uint64_u *)v8 != -2) {
                v9 = *(uint64_u *)(v7 + 24);
                if ((v5 & v9) == (uint64_t)v6) {
                    v10 = (void *)v4 + 16;
                    if (v9 == (uint64_t)v3) {
                        v11 = v6;
                    } else {
                        for (;;) {
                            v11 = *(uint64_u *)v8;
                            if (v11 == -1) goto L_b5;
                            v8 = v10 + v11 * 24;
                            v12 = *(uint64_u *)(v8 + 8);
                            if (((v12 ^ (uint64_t)v3) | ((v5 & v12) ^ v6)) == 0) break;
                        }
                    }
                    v13 = v11 > -1 ? (uint64_t)v10 + v11 * 24 + 8 : 0;
                    if (v11 >= 0) {
                        v14 = (void *)(v13 + 8);
                        v15 = *(ptr_u *)v14;
                        if (v15 != NULL) {
                            sub_14503e5b0(v15);
                        }
                        v16 = (struct s_14503e5b0_0 *)a2->f0x18_64;
                        if (v16 != NULL) {
                            sub_14503e5c0(v16);
                        }
                        a2->f0x18_64 = *(uint64_u *)v14;
                        goto L_b38;
                    }
                }
            }
        }
    }
L_b5:
    v17 = v3->f0x4c_32;
    if ((v17 >> 11) & 1) {
        v18 = (struct s_14503e5b0_0 *)v3->f0x38_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            sub_14503e5b0(v18);
            v19 = (struct s_14503e5b0_0 *)v3->f0x38_64;
            if (v19 != NULL) {
                sub_14503e5c0(v19);
                sub_14503e5b0(v19);
            }
        }
    } else {
        v20 = (void *)a1->f0x18_64;
        if (((uint8_t)v17 & 4) != 0) {
            local_81 = a3;
            v21 = a1->f0x14e_8;
            v22 = v3->f0x4a_8;
            v23 = (r12 & 0xffffffffffffff00) | (uint8_t)!((v17 >> 12) & 1);
            v24 = sub_14132da20(v3);
            v25 = VCALL(v20, 1)(v20, (*(uint64_u *)v24 & 0xfffffffffffffffc) + 12, ((((v22 & 2) >> 1) | (v22 << 1)) & 3) | (((uint32_t)v21 >> 1) & 0x10), v23, 0);
            v26 = (struct s_14503e5b0_0 *)a2->f0x18_64;
            if (v26 != NULL) {
                sub_14503e5c0(v26);
            }
            v27 = ((uint64_t)v20 & 0xffffffffffffff00) | local_81;
            a2->f0x18_64 = v25;
        } else {
            v25 = a2->f0x18_64;
            v27 = (uint32_t)a3;
        }
        if (v25 != 0) goto L_b31;
        if ((uint8_t)v27 != 0) {
            v19 = (struct s_14503e5b0_0 *)VCALL(v20, 2)(v20);
        } else if ((a1->f0x153_8 & 0x10) != 0) {
            v19 = (struct s_14503e5b0_0 *)VCALL(v20, 2)(v20);
        } else if (a1->f0x138_64 == 0) {
            v19 = (struct s_14503e5b0_0 *)VCALL(v20, 2)(v20);
        } else {
            v28 = *(uint64_u *)&g_14abcc310;
            local_78 = 1;
            sub_1445d62e0(&local_70, v28);
            v29 = (struct s_14458b270_32 *)a2->f0x8_64;
            v30 = a1->f0x14e_8;
            v31 = v29->f0x4a_8;
            v32 = (v27 & 0xffffffffffffff00) | (uint8_t)!((v29->f0x4c_32 >> 12) & 1);
            v33 = sub_14132da20(v29);
            v34 = (struct s_14503e5c0_0 *)VCALL(v20, 1)(v20, (*(uint64_u *)v33 & 0xfffffffffffffffc) + 12, ((((v31 & 2) >> 1) | (v31 << 1)) & 3) | (((uint32_t)v30 >> 1) & 0x10), v32, &local_78);
            v35 = (struct class_146637d70 *)a1->f0x20_64;
            if (v35 == NULL) {
                sub_140ebb920(&local_80);
            } else {
                v35->vt->vf14(v35, &local_80);
            }
            a1->f0x153_8 = a1->f0x153_8 | 0x10;
            v36 = (void *)(local_80 & 0xfffffffffffffffc);
            v37 = v36 + 8;
            v38 = atomic_add32((uint64_t)v37, 0xffffffff);
            if (v38 == 1) {
                v39 = *(ptr_u *)&g_14abcc310;
                v39->vt->vf12__purecall(v39, v36);
            }
            if (v34 != NULL) {
                sub_14503e5c0(v34);
            }
            sub_1445d6390(local_70);
            v19 = (struct s_14503e5b0_0 *)VCALL(v20, 2)(v20);
        }
    }
    v40 = (struct s_14503e5b0_0 *)a2->f0x18_64;
    if (v40 == NULL) {
        a2->f0x18_64 = (uint64_t)v19;
    } else {
        sub_14503e5c0(v40);
        a2->f0x18_64 = (uint64_t)v19;
    }
L_b31:
    v41 = (struct s_14458b270_33 *)a2->f0x0_64;
    if (v41 != NULL) {
        v42 = a2->f0x8_64;
        v43 = (struct s_14458b270_34 *)v41->f0x0_64;
        v44 = (void *)v41->f0x8_64;
        if (v43 != NULL) {
            v45 = v43->f0x8_64;
            v46 = v45 & v42;
            v47 = (void *)v43 + v46 * 24;
            v48 = v47 + 16;
            v49 = *(uint64_u *)v48;
            if (v49 != -2) {
                v50 = *(uint64_u *)(v47 + 24);
                if ((v45 & v50) == (uint64_t)v46) {
                    v51 = (void *)v43 + 16;
                    v52 = v46;
                    for (;;) {
                        if (v50 == v42) {
                            if (v52 <= -1) break;
                            sub_145e57590(v51 + v52 * 24 + 8, v42, (void *)a2 + 24);
                            goto L_b38;
                        }
                        for (;;) {
                            v52 = *(uint64_u *)v48;
                            if (v52 == -1) goto break_14458b700;
                            v48 = v51 + v52 * 24;
                            v50 = *(uint64_u *)(v48 + 8);
                            if ((v45 & v50) == (uint64_t)v46) break;
                        }
                    }
                }
            }
        break_14458b700:
            v53 = v43->f0x0_64;
            if (v53 * 5 > (v45 << 2) + 4) {
                v54 = (v45 + 1) << 1;
                sub_1420fe6c0(v41, v44, v54);
                v43 = (struct s_14458b270_34 *)v41->f0x0_64;
                v45 = v43->f0x8_64;
                v46 = v45 & v42;
                v53 = v43->f0x0_64;
                v49 = *(uint64_u *)((void *)v43 + v46 * 24 + 16);
            }
        } else {
            v55 = 8;
            sub_1420fe6c0(v41, v44, v55);
            v43 = (struct s_14458b270_34 *)v41->f0x0_64;
            v45 = v43->f0x8_64;
            v46 = v45 & v42;
            v53 = v43->f0x0_64;
            v49 = *(uint64_u *)((void *)v43 + v46 * 24 + 16);
        }
        v56 = (void *)v43 + v46 * 24;
        v57 = v56 + 16;
        v43->f0x0_64 = v53 + 1;
        if (v49 != -2) {
            v58 = (void *)v43 + 16;
            v59 = v46;
            do {
                v59 = (v59 + 1) & v45;
                v60 = v58 + v59 * 24;
            } while (*(uint64_u *)v60 != -2);
            v61 = v56 + 24;
            v62 = *(uint64_u *)v61;
            v63 = v45 & v62;
            if (v63 != (uint64_t)v46) {
                do {
                    v64 = v58 + v63 * 24;
                    v63 = *(uint64_u *)v64;
                } while (v63 != (uint64_t)v46);
                *(uint64_u *)v60 = v49;
                *(uint64_u *)(v60 + 8) = v62;
                v65 = v56 + 32;
                v66 = *(ptr_u *)v65;
                if (v66 != NULL) {
                    sub_14503e5b0(v66);
                    v67 = *(uint64_u *)v65;
                } else {
                    v67 = 0;
                }
                *(uint64_u *)(v60 + 16) = v67;
                *(uint64_u *)v64 = v59;
                v59 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v60 = v49;
                *(uint64_u *)(v60 + 8) = v62;
                v68 = v56 + 32;
                v69 = *(ptr_u *)v68;
                if (v69 == NULL) {
                    v70 = 0;
                } else {
                    sub_14503e5b0(v69);
                    v70 = *(uint64_u *)v68;
                }
                *(uint64_u *)(v60 + 16) = v70;
            }
            sub_145e57590(v61, v42, (void *)a2 + 24);
            *(uint64_u *)v57 = v59;
        } else {
            *(uint64_u *)v57 = 0xffffffffffffffff;
            *(uint64_u *)(v56 + 24) = v42;
            v71 = (struct s_14503e5b0_0 *)a2->f0x18_64;
            if (v71 == NULL) {
                v72 = 0;
                *(uint64_u *)(v56 + 32) = v72;
            } else {
                sub_14503e5b0(v71);
                v73 = a2->f0x18_64;
                *(uint64_u *)(v56 + 32) = v73;
            }
        }
    }
L_b38:
    v74 = (struct s_14458b270_32 *)a2->f0x8_64;
    if (v74 != NULL) {
        v74->f0x8_32 = v74->f0x8_32 + 1;
    }
    v75 = (struct s_14458b270_32 *)a2->f0x10_64;
    if (v75 != NULL) {
        v76 = v75->f0x8_32;
        v75->f0x8_32 = v76 - 1;
        if (v76 == 1) {
            sub_140eaf320(v75);
            v77 = *(ptr_u *)&g_14abcc310;
            v77->vt->vf12__purecall(v77, v75);
            v74 = (struct s_14458b270_32 *)a2->f0x8_64;
        }
    }
    a2->f0x10_64 = (uint64_t)v74;
    return (struct s_14503e5b0_0 *)a2->f0x18_64;
}
