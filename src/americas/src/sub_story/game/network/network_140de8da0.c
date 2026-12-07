#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf850.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feac0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

void sub_140de8da0(struct s_140de8da0_0 *a1, struct s_140de8da0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v9, v10, v11, v24, v25, v28, v29, v33, v35, v36, v41, v44, v49, v50, v52, v57, v58,
        v61, v62, v63, v64, v67, v68;
    struct s_140de8da0_32 *v3;
    struct s_140de8da0_46 *v4;
    struct s_140d466f0_0 *v5;
    struct s_140de8da0_33 *v6;
    struct s_140de8da0_34 *v7;
    bool v8, v60;
    int64_t v12;
    void *v13, *v14, *v16, *v20, *v23, *v32, *v38, *v42, *v45, *v55, *v65;
    uint32_t v15, v17, v18, v22, v43, v46, v47, v48, v51, v56, v66;
    int32_t v19, v34, v54;
    struct s_140de8da0_36 *v21;
    struct s_140de9360_0 *v26;
    struct s_140de8da0_47 *v27;
    struct s_140de8da0_38 *v30;
    uint16_t v31;
    struct s_140de8da0_41 *v37;
    struct class_146638f90 *v39;
    struct s_140de8da0_42 *v40;
    struct s_140de8da0_43 *v53;
    struct s_140de8da0_45 *v59;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3 << 4;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)v2;
    if ((int16_t)v3->f0x6a_16 < 0) {
        v4 = *(ptr_u *)(a2->f0x20_64 + 16);
        sub_1402bf850(v4->f0x54b0_64, v4->f0x54b8_64, v3, a2); return;
    }
    v5 = (struct s_140d466f0_0 *)VCALL(a2, 71)(a2, a2, v3);
    v6 = *(ptr_u *)v2;
    v7 = (struct s_140de8da0_34 *)sub_145159650(v6);
    v8 = v7 == NULL;
    if (!v8) {
        v7->f0x18_64 = v7->f0x18_64 + 1;
    }
    if (a3 == 0) {
        *(uint32_u *)(v2 + 8) = 0;
        v9 = 0;
    } else {
        v10 = a3 - 1;
        v11 = a1->f0x8_64 - 1;
        v12 = v10 < v11 ? v10 : v11;
        if (v12 >= 0) {
            v13 = (void *)a1->f0x0_64;
            v14 = v13 + (v12 << 4) + 8;
            for (;;) {
                v15 = *(uint32_u *)v14;
                if (v15 == -1) goto continue_140de921c;
                v16 = v13 + (v12 << 4);
                if (*(uint16_u *)(*(uint64_u *)v16 + 104) != 0 || *(uint32_u *)(v16 + 12) != -1) {
                    if (v12 == 0) {
                        v17 = 0;
                    } else {
                        v17 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v14 + 4) != -1) {
                                v18 = *(uint32_u *)v14;
                            } else {
                                if (*(uint32_u *)v14 != -1) break;
                                v18 = 0xffffffff;
                            }
                            v17 = v17 + (v18 != -1);
                            if (v12 == 1) {
                                v12 = 0;
                                break;
                            }
                            v14 = v14 - 16;
                            v12 = v12 - 1;
                        }
                    }
                    v19 = v6->f0x2c_32;
                    v20 = v13 + (v12 << 4);
                    v21 = *(ptr_u *)v20;
                    if (v19 <= v21->f0x68_16 && (v19 == -1 || v19 > (int32_t)v21->f0x2c_32)) {
                        v22 = *(uint32_u *)(v20 + 8);
                        *(uint32_u *)(v2 + 8) = v22;
                        local_80 = v22;
                        v23 = (void *)(v2 + 12);
                        *(uint32_u *)v23 = v17;
                        v24 = sub_145159620(v5) + 144;
                        v25 = *(uint64_u *)v24;
                        v26 = *(ptr_u *)((((uint8_t)v25 & 1) == 0 ? v24 : (v25 & 0xfffffffffffffffe) + 16) + ((uint64_t)v22 << 3));
                        if (v6->f0x68_16 != 0) {
                            v27 = (struct s_140de8da0_47 *)sub_1420feac0(sub_140ebab30(*(uint64_u *)(a2->f0x20_64 + 16)));
                            sub_140eb5f40(v27, v7);
                            sub_140de9360(v26, *(uint32_u *)v23, v27);
                            v28 = v27->f0x18_64;
                            v27->f0x18_64 = v28 - 1;
                            if (v28 == 1) {
                                sub_1402bd1e0(v27);
                            }
                        } else {
                            sub_140de9360(v26, *(uint32_u *)v23, v7);
                        }
                        v29 = a1->f0x8_64;
                        if (a3 + 1 >= v29) goto L_b14;
                        v30 = *(ptr_u *)v20;
                        v31 = v30->f0x68_16;
                        v32 = (void *)(v1 + a1->f0x0_64 + 28);
                        v33 = ~a3 + v29;
                        for (;;) {
                            v34 = *(uint32_u *)(*(uint64_u *)(v32 - 12) + 44);
                            if (v34 > v31 || (v34 != -1 && v34 <= (int32_t)v30->f0x2c_32)) goto L_b14;
                            if (*(uint32_u *)(v32 - 4) != -1) {
                                *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                            }
                            v32 = v32 + 16;
                            v35 = v33 - 1;
                            if (v33 == 1) goto L_b14;
                            v33 = v35;
                        }
                    }
                }
                v9 = (uint64_t)v15 + 1;
                *(uint32_u *)(v2 + 8) = v9;
                goto L_b10;
            continue_140de921c:
                if (v12 > 0) {
                    v14 = v14 - 16;
                    v12 = v12 - 1;
                } else {
                    break;
                }
            }
        }
        *(uint32_u *)(v2 + 8) = 0;
        v9 = 0;
    L_b10:;
    }
    v36 = a3 + 1;
    if (v6->f0x68_16 != 0) {
        v37 = (struct s_140de8da0_41 *)sub_140ebab30(*(uint64_u *)(a2->f0x20_64 + 16));
        v38 = (void *)v37->f0x28_64;
        local_80 = (uint64_t)v37;
        v39 = (struct class_146638f90 *)VCALL(v38, 10)(v38, 160, 0);
        local_68 = (uint64_t)v5;
        if (v39 != NULL) {
            v39->f0x8_32 = 0x10002;
            *(v256_u *)&v39->f0x10_32 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v39 + 32) = v256(0, 0, 0, 0);
            v39->f0x10_32 = 0x3f800000;
            v39->f0x24_32 = 0x3f800000;
            v39->f0x38_32 = 0x3f800000;
            *(uint128_u *)((void *)v39 + 64) = 0;
            sub_14518ae00((void *)v39 + 80);
            *(v256_u *)((void *)v39 + 112) = v256(0, 0, 0, 0);
            v39->vt = (void *)&g_146638f90;
            *(uint128_u *)((void *)v39 + 144) = 0;
        }
        v40 = (struct s_140de8da0_42 *)sub_140284bd0(v37, v39);
        sub_140eb5f40(v40, v7);
        v41 = a1->f0x8_64;
        if (v36 < v41) {
            v42 = (void *)a1->f0x0_64;
            v43 = *(uint32_u *)(v42 + (v36 << 4) + 8);
            if (v43 == -1) {
                v44 = 2 - v41;
                v45 = v42 + v1 + 40;
                for (;;) {
                    if (v44 + v36 == 1) {
                        v36 = v41;
                        v46 = 1;
                        goto L_b48;
                    }
                    v47 = *(uint32_u *)v45;
                    v36 = v36 + 1;
                    v45 = v45 + 16;
                    if (v47 != -1) {
                        v48 = v47;
                        break;
                    }
                }
            } else {
                v48 = v43;
            }
            if (v36 >= v41) {
                v46 = 1;
            } else {
                v49 = v48;
                v50 = (v36 << 4) | 0xc;
                v51 = 0;
                v46 = 1;
                for (;;) {
                    v52 = a1->f0x0_64 + v50;
                    v53 = *(ptr_u *)(v52 - 12);
                    v54 = v53->f0x2c_32;
                    if (v54 > v6->f0x68_16 || v54 <= (int32_t)v6->f0x2c_32 || v53->f0x68_16 != 0) break;
                    v55 = (void *)(v52 - 4);
                    v56 = *(uint32_u *)v55;
                    local_78 = v49;
                    local_6c = v51;
                    local_80 = v50;
                    if (v56 == -1) {
                        v51 = v51;
                    } else {
                        v57 = sub_145159620(v5) + 144;
                        v58 = *(uint64_u *)v57;
                        v59 = *(ptr_u *)((((uint8_t)v58 & 1) == 0 ? v57 : (v58 & 0xfffffffffffffffe) + 16) + (v49 << 3));
                        v60 = v59 == NULL;
                        if (!v60) {
                            v59->f0x18_64 = v59->f0x18_64 + 1;
                        }
                        local_60 = (uint64_t)v59;
                        sub_140d466f0(v5, v49, 1);
                        *(uint32_u *)v55 = *(uint32_u *)(v2 + 8);
                        *(uint32_u *)v52 = v51;
                        sub_140de9360(v40, v51, v59);
                        v46 = v46 - 1;
                        v51 = v51 + 1;
                        if (!v60) {
                            v61 = v59->f0x18_64;
                            v59->f0x18_64 = v61 - 1;
                            if (v61 == 1) {
                                sub_1402bd1e0(v59);
                            }
                        }
                    }
                    v36 = v36 + 1;
                    if (v36 >= a1->f0x8_64) break;
                    v50 = v50 + 16;
                }
            }
        } else {
            v46 = 1;
        }
    L_b48:
        sub_140de9360(v5, *(uint32_u *)(v2 + 8), v40);
        v62 = v40->f0x18_64;
        v40->f0x18_64 = v62 - 1;
        if (v62 == 1) {
            sub_1402bd1e0(v40);
        }
    } else {
        sub_140de9360(v5, v9, v7);
        v46 = 1;
    }
    v63 = a1->f0x8_64;
    v64 = v63 - v36;
    if (v63 > v36) {
        v65 = (void *)((v36 << 4) + a1->f0x0_64 + 8);
        for (;;) {
            v66 = *(uint32_u *)v65;
            if (v66 != -1) {
                *(uint32_u *)v65 = v66 + v46;
            }
            v65 = v65 + 16;
            v67 = v64 - 1;
            if (v64 == 1) break;
            v64 = v67;
        }
    }
L_b14:
    if (!v8) {
        v68 = v7->f0x18_64;
        v7->f0x18_64 = v68 - 1;
        if (v68 == 1) {
            sub_1402bd1e0(v7); return;
        }
    }
    return;
}
