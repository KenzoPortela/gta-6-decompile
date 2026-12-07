#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_14286ca60.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aaa880.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

void sub_14014d5f0(struct s_14014d5f0_0 *a1)
{
    struct s_14014d5f0_32 *v1, *v14;
    uint32_t v2, v6, v7, v9, v12, v13;
    uint64_t v3;
    struct s_14014d5f0_38 *v4;
    struct s_1450bc1b0_1 *v5;
    struct s_14014d5f0_34 *v8;
    struct s_1450bc1b0_1 *v10;
    struct s_14014d5f0_37 *v11;
    struct s_1450bc1b0_1 *v15;
    struct s_14014d5f0_35 *v16;
    struct s_14014d5f0_36 *v17;
    struct s_1450bc1b0_1 *v18;

    v1 = (struct s_14014d5f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1450bc1b0((void *)a1 + 64, sub_14014da20(v1, 0, 0, 0));
        sub_1450bc1b0((void *)a1 + 80, sub_14501bb00(a1->f0x10_64, 0, 0));
        v2 = *(uint32_u *)(a1->f0x10_64 + 16);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (struct s_1450bc1b0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        } else {
            v5 = NULL;
        }
        sub_1450bc1b0((void *)a1 + 32, v5);
        sub_1450bc1b0((void *)a1 + 48, sub_1405e46f0(*(uint32_u *)(a1->f0x10_64 + 16)));
    }
    v8 = (struct s_14014d5f0_34 *)sub_145226dc0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x660_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_1450bc1b0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    } else {
        v10 = NULL;
    }
    sub_1450bc1b0((void *)a1 + 96, v10);
    if ((uint8_t)sub_14014d830(a1) != 0) {
        v14 = (struct s_14014d5f0_32 *)a1->f0x10_64;
        if (v14 != NULL) {
            v15 = (struct s_1450bc1b0_1 *)sub_14041e240(v14->f0x64_32);
            if (v15 != NULL) {
                sub_1450bc1b0((void *)a1 + 48, v15);
            }
        }
    }
    if ((uint8_t)sub_14014d8e0(a1) != 0) {
        v16 = (struct s_14014d5f0_35 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v16 != NULL) {
            v17 = (struct s_14014d5f0_36 *)v16->f0x10c0_64;
            if (v17 != NULL) {
                v18 = (struct s_1450bc1b0_1 *)v17->f0x1290_64;
                if (v18 != NULL) {
                    sub_1450bc1b0((void *)a1 + 48, v18);
                }
            }
        }
    }
    sub_14014e8f0(a1);
    sub_14014d9d0(a1);
    sub_14014e480(a1, __noarg, __noarg);
    sub_14014d950(a1);
    sub_14014e670(a1);
    sub_14014d990(a1);
    sub_14014d8e0(a1);
    sub_14014d830(a1);
    sub_14014d8a0(a1);
    sub_14014e4d0(a1); return;
}

int8_t sub_14014d830(struct s_14014d830_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v3, v4, v6;
    uint32_t v2;
    struct s_14014d830_32 *v5;

    v1 = a1->f0x71_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((v1 & 0x40) != 0) {
        return (uint8_t)v2 >> 7;
    }
    v3 = (v1 & 0x3f) | 0x40;
    v4 = v3;
    a1->f0x71_8 = v3;
    v5 = (struct s_14014d830_32 *)a1->f0x10_64;
    if (v5 == NULL || a1->f0x28_64 != 0) {
        return v4 >> 7;
    }
    if (a1->f0x38_64 == 0) {
        if ((uint8_t)sub_14014e6e0((void *)v5 + 100, 1) != 0) {
            if (sub_14041e240(v5->f0x64_32) == 0) {
                return v4 >> 7;
            }
            v6 = v1 | 0xc0;
            a1->f0x71_8 = v6;
            v2 = (rbx & 0xffffffffffffff00) | v6;
            return (uint8_t)v2 >> 7;
        }
    }
    return v4 >> 7;
}

void sub_14014d8a0(struct s_14014d8a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x72_8;
    if ((v1 & 1) == 0) {
        a1->f0x72_8 = v1 | 1;
        v2 = sub_14014e530(a1->f0x0_64, 0);
        a1->f0x72_8 = (a1->f0x72_8 & 0xfd) | ((uint8_t)v2 << 1);
    }
    return;
}

int8_t sub_14014d8e0(struct s_14014d8e0_0 *a1)
{
    uint8_t v1;
    struct s_14014d8e0_32 *v2, *v3;

    v1 = a1->f0x71_8;
    if ((v1 & 0x10) != 0) {
        return (a1->f0x71_8 & 0x20) >> 5;
    }
    a1->f0x71_8 = (v1 & 0xcf) | 0x10;
    if ((a1->f0x38_64 | a1->f0x28_64) != 0) {
        return (a1->f0x71_8 & 0x20) >> 5;
    }
    if ((uint8_t)sub_14014d830(a1) != 0) {
        return (a1->f0x71_8 & 0x20) >> 5;
    }
    v2 = (struct s_14014d8e0_32 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14014d8e0_32 *)v2->f0x10c0_64;
        if (v3 != NULL && v3->f0x1290_64 != 0) {
            a1->f0x71_8 = a1->f0x71_8 | 0x20;
        }
    }
    return (a1->f0x71_8 & 0x20) >> 5;
}

void sub_14014d950(struct s_14014d950_0 *a1)
{
    uint8_t v1, v2, v4;
    struct s_14014e780_0 *v3;
    uint64_t v5;

    v1 = a1->f0x70_8;
    if ((v1 & 0x40) != 0) {
        return;
    }
    v2 = v1 | 0x40;
    a1->f0x70_8 = v2;
    v3 = (struct s_14014e780_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = v2 & 0x7f;
    } else {
        v5 = sub_14014e780(v3);
        v4 = (a1->f0x70_8 & 0x7f) | ((uint8_t)v5 << 7);
    }
    a1->f0x70_8 = v4;
    return;
}

int8_t sub_14014d990(struct s_14014d990_0 *a1)
{
    uint8_t v1, v2, v3, v6;
    struct s_14014ea90_1 *v4;
    uint64_t v5;

    v1 = a1->f0x71_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x71_8 = v3;
        v4 = (struct s_14014ea90_1 *)a1->f0x38_64;
        if (v4 != NULL) {
            v5 = sub_14014ea90(a1->f0x0_64, v4);
            v6 = (uint8_t)v5 << 3;
            a1->f0x71_8 = (a1->f0x71_8 & 0xf7) | v6;
            v2 = v6;
        } else {
            v2 = v3;
        }
    }
    return v2;
}

void sub_14014d9d0(struct s_14014d9d0_0 *a1)
{
    uint8_t v1, v2, v4;
    struct s_14014da20_0 *v3;
    uint64_t v5;

    v1 = a1->f0x70_8;
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = v1 | 1;
    a1->f0x70_8 = v2;
    v3 = (struct s_14014da20_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = v2 & 0xfd;
    } else {
        v5 = sub_14501bab0(v3, 0, 0);
        v4 = (a1->f0x70_8 & 0xfd) | ((uint8_t)v5 << 1);
    }
    a1->f0x70_8 = v4;
    return;
}

void *sub_14014da20(struct s_14014da20_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v8, v24, v28, v32, v33, v37, v53, v63, v67, v73, v77;
    uint32_t v2, v7, v11, v12, v22, v26, v27, v40, v42, v43, v66, v69, v74, v76, v79, v80, v81;
    struct s_14014da20_32 *v3;
    struct s_14014da20_33 *v4;
    struct s_14014da20_34 *v5;
    struct s_14014da20_35 *v6;
    struct s_14014da20_36 *v9;
    struct s_14014da20_43 *v10;
    struct s_14014da20_37 *v13;
    struct s_14014da20_38 *v14;
    struct s_14014da20_39 *v15;
    bool v16;
    uint8_t v17, v18, v19, v23, v36, v51, v64;
    struct s_14014da20_40 *v20;
    struct s_14014da20_41 *v21;
    struct s_14014da20_42 *v25;
    struct s_14014da20_44 *v29;
    struct s_14014da20_45 *v30;
    struct s_14014da20_46 *v31;
    struct s_144f01450_0 *v34;
    struct s_14014da20_50 *v35;
    struct s_14014da20_51 *v38;
    struct s_14014da20_52 *v39;
    struct s_14014da20_53 *v41;
    void *v44, *v45, *v70, *v71, *v72;
    uint128_t v46, v47, v48;
    float v49, v50;
    struct s_14014da20_55 *v52;
    struct s_14014da20_56 *v54;
    struct s_14014da20_57 *v55;
    struct s_14014da20_58 *v56;
    struct s_14014da20_59 *v57;
    struct s_14014da20_60 *v58;
    struct s_14014da20_67 *v59;
    struct s_14014da20_68 *v60;
    struct s_14014da20_61 *v61;
    struct s_14014da20_63 *v62;
    struct s_14014da20_64 *v65;
    int32_t v68, v75;
    struct s_14014da20_65 *v78;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)(v1 + 156);
    local_90 = (uint64_t)a1;
    v3 = (struct s_14014da20_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14014da20_33 *)v3->f0x10c8_64;
    }
    v5 = (struct s_14014da20_34 *)sub_144da6540(v2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_14014da20_35 *)v5->f0x10b0_64;
    if (((v6 == NULL) | (v4 == NULL)) != 0) {
        return NULL;
    }
    v7 = v4->f0x14f0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (struct s_14014da20_43 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
        }
    } else {
        v10 = NULL;
    }
    v13 = (struct s_14014da20_37 *)sub_14504fd40(v1);
    if (v13 != NULL) {
        if ((uint8_t)sub_144e737c0(v13->f0x70_64, v13->f0x78_64, 5) != 0) {
            return NULL;
        }
    }
    if (v10 != NULL) {
        return (void *)v10;
    }
    v14 = (struct s_14014da20_38 *)sub_144da6540(v2);
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_14014da20_39 *)v14->f0x10a8_64;
    }
    v16 = a4 != 0;
    if (!v16) {
        v17 = v15->f0xcb3_8;
        v18 = v17;
        if ((v17 & 1) == 0) {
            v19 = 0;
            goto L_b26;
        }
    }
    v20 = (struct s_14014da20_40 *)sub_1404f56c0(*(uint64_u *)(v1 + 32), v2);
    if (v20 == NULL) {
        v19 = 0;
    } else {
        v21 = (struct s_14014da20_41 *)v20->f0x10_64;
        v19 = (v21->f0x35e_8 & 8) >> 3;
    }
    if (!v16) {
        v18 = v15->f0xcb3_8;
    L_b26:
        if (v19 == 0 && (v18 & 0x10) == 0) goto L_b50;
    }
    v22 = v4->f0xfc0_32;
    v23 = v4->f0x1010_8;
    v15 = (struct s_14014da20_39 *)(((uint64_t)v15 & 0xffffffffffffff00) | v23);
    if ((uint8_t)sub_14501bbd0(v22, v23) != 0) {
        v24 = (uint64_t)v22 & 0x1ffff;
        if (v24 != 0x1ffff) {
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v25 != NULL) {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) == v22 >> 22) {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) == v27) {
                        v28 = v25->f0x0_64;
                        if (v28 != 0) {
                            v10 = (struct s_14014da20_43 *)(v28 + (uint32_t)v24 * v25->f0x8_32);
                            if (a2 != 0) {
                                return (void *)v10;
                            }
                            if ((uint8_t)sub_14501bbd0(v22, v23) == 0) goto L_b50;
                            if ((v4->f0x1028_8 & 4) != 0) {
                                return (void *)v10;
                            }
                            goto L_b50;
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_14014da20_43 *)v6->f0x1000_64;
    if (v10 == NULL) {
        v10 = (struct s_14014da20_43 *)v6->f0x4e0_64;
        if (v10 == NULL) {
            v10 = (struct s_14014da20_43 *)v6->f0xf80_64;
            if (v10 != NULL && v10->f0x30_8 == 3 && (a2 != 0 || v6->f0xfe1_8 != 0)) {
                return (void *)v10;
            }
        } else if (a2 != 0 || v6->f0xfe0_8 != 0) {
            return (void *)v10;
        }
    } else if (a2 != 0 || v6->f0xfe2_8 != 0) {
        return (void *)v10;
    }
L_b50:
    v10 = (struct s_14014da20_43 *)v6->f0x1020_64;
    if (v10 != NULL) {
        return (void *)v10;
    }
    if (a3 != 0) {
        return NULL;
    }
    v29 = (struct s_14014da20_44 *)sub_144fa1860(v2);
    v30 = (struct s_14014da20_45 *)sub_144da10f0(v2);
    if (v29 == NULL || v30 == NULL) {
        return NULL;
    }
    if (((uint32_t)v29->f0xe48_64 & 0x20000) == 0) {
        return NULL;
    }
    if (*(uint64_u *)&g_14ab769a0 != 0) {
        return NULL;
    }
    v31 = (struct s_14014da20_46 *)sub_144f3ea40(v30->f0x650_64, 16);
    v32 = sub_144e92640((void *)v30 + 288, 354);
    if (v31 == NULL) {
        return NULL;
    }
    if ((uint32_t)v32 != -1) {
        return NULL;
    }
    v10 = (struct s_14014da20_43 *)v31->f0x318_64;
    if (v10 == NULL) {
        return NULL;
    }
    v33 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(*(uint32_u *)((void *)v10 + 156), 98);
    if ((uint8_t)sub_140d383a0(v1, v10, 1, 0) == 0) {
        if ((uint8_t)sub_140bc95a0(*(uint64_u *)(local_90 + 8), v10) == 0) {
            if ((uint8_t)sub_142cfbb20(*(uint64_u *)(local_90 + 8), v10) == 0) {
                if (v33 == 0) {
                    return NULL;
                }
                if ((*(uint8_t *)(v33 + 60) & 8) == 0 && (*(uint8_t *)(v33 + 200) & 8) == 0) {
                    return NULL;
                }
            }
        }
    }
    v34 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)((void *)v10 + 156));
    if (v34 != NULL) {
        sub_140133280(local_88, 1, 1);
        v1 = sub_140070560(v34);
        sub_140133500(*(uint8_t *)local_88, *(uint8_t *)&local_88[1]);
        if (v1 != 0) {
            v35 = (struct s_14014da20_50 *)local_90;
            if (*(uint8_t *)(v1 + 48) != 3) {
                v36 = 0;
                goto L_b79;
            }
            v37 = sub_1401e7170(v1, v35->f0x8_64);
            v36 = 1;
            if ((uint8_t)v37 != 0) {
                v35 = (struct s_14014da20_50 *)local_90;
                goto L_b79;
            }
            v38 = (struct s_14014da20_51 *)sub_144da10f0(*(uint32_u *)(v1 + 156));
            if (v38 != NULL) {
                v39 = (struct s_14014da20_52 *)sub_144f3ea40(v38->f0x650_64, 361);
                if (v39 != NULL) {
                    v40 = v39->f0x418_32;
                    if (v40 != 0x1ffff) {
                        v41 = *(ptr_u *)&g_14abb6918;
                        v42 = v40 & 0x1ffff;
                        v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                        if ((~v43 & v41->f0x30_32) == 0) {
                            if ((v43 & 0x7fe0000) == (v40 & 0xfffe0000)) {
                                v44 = (void *)v41->f0x0_64;
                                if (v44 != NULL) {
                                    v45 = *(ptr_u *)(local_90 + 8);
                                    if ((uint64_t)v44 + v42 * v41->f0x8_32 == (uint64_t)v45) {
                                        local_68 = *(uint128_t *)(v45 + 112);
                                        sub_144dc3790(&local_68, local_88);
                                        local_78 = *(uint128_t *)(v1 + 112);
                                        sub_144dc3790(&local_78, &local_58);
                                        v46 = v_fsub32x4(*(uint128_t *)local_88, local_58);
                                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                                        v50 = as_f32(rsqrtss(as_u32(v49)));
                                        if (1.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v49), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49), 0, 32)))) {
                                            v1 = (uint64_t)&local_58;
                                            v35 = (struct s_14014da20_50 *)local_90;
                                            goto L_b79;
                                        }
                                        v1 = (uint64_t)&local_58;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v36 = 0;
    v35 = (struct s_14014da20_50 *)local_90;
L_b79:
    if (*(uint64_u *)&g_14ab769a0 == 0) {
        v51 = 0;
    } else {
        v52 = *(ptr_u *)&g_14a9b3e18;
        v53 = sub_140bc3240(v52->f0xbf4_32, v52->f0xbf8_64, 0x6799b99a);
        v51 = 1;
        if ((uint8_t)v53 != 0) {
            v35 = (struct s_14014da20_50 *)local_90;
        } else {
            v54 = *(ptr_u *)&g_14a9b3e18;
            if ((uint8_t)sub_140bc3240(v54->f0xbf4_32, v54->f0xbf8_64, 0xf764b757) != 0) {
                v35 = (struct s_14014da20_50 *)local_90;
            } else {
                v55 = *(ptr_u *)&g_14a9b3e18;
                if ((uint8_t)sub_140bc3240(v55->f0xbf4_32, v55->f0xbf8_64, 0x43539475) != 0) {
                    v35 = (struct s_14014da20_50 *)local_90;
                } else {
                    v56 = *(ptr_u *)&g_14a9b3e18;
                    if ((uint8_t)sub_140bc3240(v56->f0xbf4_32, v56->f0xbf8_64, 0x1adf5469) != 0) {
                        v35 = (struct s_14014da20_50 *)local_90;
                    } else {
                        v57 = *(ptr_u *)&g_14a9b3e18;
                        if ((uint8_t)sub_140bc3240(v57->f0xbf4_32, v57->f0xbf8_64, 0x8ce3527f) != 0) {
                            v35 = (struct s_14014da20_50 *)local_90;
                        } else {
                            v58 = *(ptr_u *)&g_14a9b3e18;
                            if ((uint8_t)sub_140bc3240(v58->f0xbf4_32, v58->f0xbf8_64, 0xd9de7089) == 0) {
                                v59 = *(ptr_u *)&g_14a9b3e18;
                                if ((uint8_t)sub_140bc3240(v59->f0xbf4_32, v59->f0xbf8_64, 0xc260bdc5) != 0) {
                                    v35 = (struct s_14014da20_50 *)local_90;
                                } else {
                                    v60 = *(ptr_u *)&g_14a9b3e18;
                                    v51 = (uint8_t)sub_140bc3240(v60->f0xbf4_32, v60->f0xbf8_64, 0x7e23042);
                                    v35 = (struct s_14014da20_50 *)local_90;
                                }
                            } else {
                                v35 = (struct s_14014da20_50 *)local_90;
                            }
                        }
                    }
                }
            }
        }
    }
    v61 = (struct s_14014da20_61 *)v35->f0x8_64;
    v62 = *(ptr_u *)(sub_144da6540(v61->f0x9c_32) + 4216);
    if (v62->f0x1a0_32 + v62->f0x1ac_32 != 0) {
        v63 = sub_1401e7170(v61, 0);
        v64 = (uint8_t)v63 ^ 1;
    } else {
        v64 = 0;
    }
    if ((v36 | v64) != 0) {
        return NULL;
    }
    if ((v51 | (sub_1407f0910(v30->f0x650_64) != 0)) != 0) {
        return NULL;
    }
    v65 = (struct s_14014da20_64 *)sub_144da10f0(*(uint32_u *)((void *)v10 + 156));
    v66 = (uint32_t)sub_144e92640((void *)v65 + 288, 133);
    if (v66 == -1) {
        v67 = 0;
        if (v67 != *(uint64_u *)(local_90 + 8)) {
            return (void *)v10;
        }
        return NULL;
    }
    v68 = v65->f0x1a4_32;
    if (v68 < 1) {
        v67 = 0;
        if (v67 != *(uint64_u *)(local_90 + 8)) {
            return (void *)v10;
        }
        return NULL;
    }
    v69 = v66 & 0xffff0000;
    v70 = (void *)v65 + 424;
    v71 = (void *)v65 + 428;
    v72 = v71;
    v73 = 0;
    for (;;) {
        if ((*(uint32_u *)(v72 - 4) ^ v69) > 255) goto continue_14014e170;
        v74 = *(uint32_u *)v72;
        if ((v74 & 0x7fffffff) != 0x4210d548) goto continue_14014e170;
        v75 = v74;
    L_b105:
        if (v75 < 0) {
            v67 = 0;
            if (v67 != *(uint64_u *)(local_90 + 8)) {
                return (void *)v10;
            }
            return NULL;
        }
        v76 = *(uint32_u *)(v70 + (v73 << 4) + 8);
        v77 = (uint64_t)v76 & 0x1ffff;
        if (v77 == 0x1ffff) {
            v67 = 0;
            if (v67 != *(uint64_u *)(local_90 + 8)) {
                return (void *)v10;
            }
            return NULL;
        }
        v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3));
        if (v78 == NULL) {
            v67 = 0;
            if (v67 != *(uint64_u *)(local_90 + 8)) {
                return (void *)v10;
            }
            return NULL;
        }
        v79 = v78->f0x30_32;
        v80 = *(uint32_u *)(v78->f0x28_64 + (v77 << 2));
        v67 = (((v76 >> 22) ^ ((v80 >> 17) & 0x3ff)) | ((v80 & v79) ^ v79)) == 0 ? v78->f0x8_32 * (uint32_t)v77 + v78->f0x0_64 : 0;
        if (v67 != *(uint64_u *)(local_90 + 8)) {
            return (void *)v10;
        }
        return NULL;
    continue_14014e170:
        v73 = v73 + 1;
        if ((uint64_t)v68 != v73) {
            v72 = v72 + 16;
        } else {
            v73 = 0;
            for (;;) {
                if ((*(uint32_u *)(v71 - 4) ^ v69) <= 255) {
                    v81 = *(uint32_u *)v71;
                    if ((v81 & 0x7fffffff) == 0x6f175677) {
                        v75 = v81;
                        goto L_b105;
                    }
                }
                v73 = v73 + 1;
                if ((uint64_t)v68 == v73) {
                    v67 = 0;
                    if (v67 != *(uint64_u *)(local_90 + 8)) {
                        return (void *)v10;
                    }
                    return NULL;
                }
                v71 = v71 + 16;
            }
        }
    }
}

int8_t sub_14014e2b0(struct s_14014e2b0_0 *a1, uint8_t a2)
{
    struct s_14014e2b0_32 *v1;
    struct s_14501bd50_0 *v2;
    struct s_14014e2b0_33 *v3;
    struct s_14014e2b0_34 *v4;
    uint64_t v5, v9, v10, v13, v17;
    bool v6;
    uint8_t v7;
    struct s_14501bc50_0 *v8;
    uint128_t v11;
    uint32_t v12, v15;
    float v14;
    struct s_144db8640_0 *v16;
    uint64_t local_60;

    v1 = (struct s_14014e2b0_32 *)a1->f0x8_64;
    v2 = (struct s_14501bd50_0 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14014e2b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14014e2b0_34 *)v3->f0x10c8_64;
    }
    v5 = sub_14501be10(*(uint32_u *)(a1->f0x8_64 + 156));
    v6 = v4 == NULL;
    if (v6 || (uint8_t)v5 == 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_14501bbd0(v4->f0x14f0_32, v4->f0x1540_8);
    }
    sub_14501bd50(v2, &local_60);
    v8 = (struct s_14501bc50_0 *)local_60;
    v9 = sub_14501bc50(v8);
    if (v7 == 0 && ((*(uint8_t *)(v9 + 70) ^ 1) & *(uint8_t *)(v9 + 69)) == 0) {
        return 0;
    }
    v10 = sub_14501bc50(v8);
    if (*(uint8_t *)(v10 + 69) != 1 || (*(uint8_t *)(v10 + 70) & 1) != 0) {
        v11 = 0;
    } else {
        v12 = *(uint32_u *)&g_14a9b3f50;
        v11 = sub_14501bc80(sub_14501bc50(v8), v12);
    }
    if (v6 || v4->f0x15ba_8 != 0 || a1->f0x5a_8 != 0) {
        v11 = 0;
    }
    v13 = sub_14501bc50(v8);
    if (*(uint8_t *)(v13 + 69) != 1 || (*(uint8_t *)(v13 + 70) & 1) != 0) {
        v14 = as_f32((uint32_t)v11);
    } else {
        v15 = *(uint32_u *)&g_14a9b3f50;
        v16 = (struct s_144db8640_0 *)sub_14501bc50(v8);
        if ((uint8_t)sub_14501bce0(v16, 0, 0.0, v15) == 0) {
            if ((uint8_t)sub_1452d2970(v16, 0, 0.0, v15) != 0) {
                v14 = 0.0f;
            } else {
                v14 = as_f32((uint32_t)v11);
            }
        } else {
            v14 = as_f32((uint32_t)v11);
        }
    }
    if (a2 == 0) {
        v14 = as_f32((uint32_t)v11);
    }
    if ((v7 | (v14 > 0.0f)) == 1) {
        v17 = sub_1404f4ef0(a1, 0);
        if ((uint8_t)v17 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14014e480(struct s_14014e480_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v2, v4;
    struct s_14501bb20_0 *v3;
    uint64_t v5;

    v1 = a1->f0x70_8;
    if ((v1 & 0x10) != 0) {
        return;
    }
    v2 = v1 | 0x10;
    a1->f0x70_8 = v2;
    v3 = (struct s_14501bb20_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = v2 & 0xdf;
    } else {
        v5 = sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1);
        v4 = (a1->f0x70_8 & 0xdf) | ((uint8_t)v5 << 5);
    }
    a1->f0x70_8 = v4;
    return;
}

void sub_14014e4d0(struct s_14014e4d0_0 *a1)
{
    uint8_t v1, v5;
    struct s_14014ea20_2 *v2;
    struct s_1405e48c0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x72_8;
    if ((v1 & 4) != 0) {
        return;
    }
    a1->f0x72_8 = v1 | 4;
    v2 = (struct s_14014ea20_2 *)a1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1405e48c0_0 *)a1->f0x0_64;
    if ((void *)v3 != v2) {
        v4 = sub_14014ea20(a1, v3, v2);
        v5 = (a1->f0x72_8 & 0xf7) | ((uint8_t)v4 << 3);
    } else {
        v5 = v1 | 0xc;
    }
    a1->f0x72_8 = v5;
    return;
}

int32_t sub_14014e530(struct s_14014e530_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14014e5e0_0 *v2;
    struct s_14014e530_32 *v3;
    struct s_142a90ac0_0 *v4;
    uint8_t v5;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14014e5e0_0 *)sub_145009180(v1);
    if (v2 != NULL) {
        v3 = (struct s_14014e530_32 *)sub_14014e5e0(v2, 1);
        if (v3 != NULL) {
            v4 = (struct s_142a90ac0_0 *)v3->f0x1c0_64;
            if (v4 != NULL) {
                v5 = (uint8_t)sub_142a90ac0(v4, v3->f0x26c_32);
                if ((uint32_t)sub_142aaa880() <= v5 && (a2 == 0 || v3->f0x26_8 != 1)) {
                    return 0;
                }
            }
        }
    }
    v6 = sub_144ef6280(a1->f0x9c_32);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 95) & 4) != 0 || (*(uint8_t *)(v6 + 235) & 4) != 0) {
            return 0;
        }
    }
    return sub_14523a420(a1);
}

void *sub_14014e5e0(struct s_14014e5e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_14014e5e0_32 *v2;
    struct s_14014e5e0_33 *v4;
    uint64_t local_28;

    sub_140347fd0(&local_28, &g_147bc8550);
    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = NULL;
        for (;;) {
            v3 = v1 << 3;
            v4 = *(ptr_u *)(a1->f0x10_64 + v3);
            if (v4->f0x1f4_32 == a2) {
                if ((uint8_t)sub_1451dc740(v4, 1) != 0 && (v2 == NULL || v2->f0x1e4_8 == 0)) {
                    v2 = *(ptr_u *)(a1->f0x10_64 + v3);
                }
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x18_16) {
                sub_1402c59f0(local_28);
                return (void *)v2;
            }
        }
    }
    v2 = NULL;
    sub_1402c59f0(local_28);
    return (void *)v2;
}

int32_t sub_14014e670(struct s_14014e670_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_144f01450_0 *v3;
    uint64_t v4;

    v1 = a1->f0x71_8;
    if ((v1 & 1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = v1 | 1;
    a1->f0x71_8 = v2;
    if (a1->f0x38_64 == 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_1401b0c50(v3) != 0) {
            a1->f0x71_8 = a1->f0x71_8 & 0xfd;
        }
    }
    v4 = sub_140082c90(a1->f0x38_64, 24, a1->f0x0_64);
    if ((uint32_t)v4 != 0) {
        v4 = sub_144dc06c0((uint32_t)v4);
        if ((uint32_t)v4 <= *(uint32_u *)&g_14a9ae108) {
            a1->f0x71_8 = a1->f0x71_8 & 0xfd;
        }
    }
    return v4;
}

int8_t sub_14014e6e0(struct s_14014e6e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_14014e6e0_32 *v3;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0xc_8 != 0 || a1->f0xd_8 == 1) {
        v6 = a1->f0x4_32;
        if ((a2 | (v6 == 0)) != 0) {
            v7 = v6;
        } else {
            v7 = sub_14286ca60(v6, a1->f0x8_32);
            if ((uint32_t)v7 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_14014e780(struct s_14014e780_0 *a1)
{
    struct s_14014e780_32 *v1;
    struct s_14014e780_33 *v2;
    struct s_14014e780_34 *v3;
    uint32_t v4, v7, v8, v9, v12, v13, v14, v15;
    uint64_t v5, v10;
    struct s_14014e780_35 *v6;
    struct s_14014e780_36 *v11;
    struct s_14014e780_39 *v16;

    v1 = (struct s_14014e780_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14014e780_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14014e780_34 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x14f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v9 = a1->f0x10_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return 0;
    }
    v13 = v11->f0x30_32;
    v14 = v12 & v13;
    if (v14 != v13 || v11->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144edd090(v1, ((uint64_t)v14 & 0xffffffffffffff00) | 1, 1) != 0) {
        return 1;
    }
    v15 = *(uint32_u *)(a1->f0x8_64 + 156);
    if (*(int8_t *)(*(uint64_u *)(sub_144da6540(v15) + 4264) + 3250) <= -1) {
        v16 = (struct s_14014e780_39 *)sub_144f3a1d0(v15);
        if (v16 != NULL) {
            if ((uint8_t)sub_140b808a0(v16->f0x8_64, 0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14014e8f0(struct s_14014e8f0_0 *a1)
{
    uint8_t v1, v2, v3, v11;
    struct s_14014e8f0_32 *v4;
    struct s_1405e2e60_1 *v5, *v7;
    uint128_t v6, v8, v9, v10;
    struct s_14014e8f0_33 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x70_8;
    if ((v1 & 4) != 0) {
        return;
    }
    v2 = v1 | 4;
    v3 = v2;
    a1->f0x70_8 = v2;
    v4 = (struct s_14014e8f0_32 *)a1->f0x0_64;
    v5 = (struct s_1405e2e60_1 *)a1->f0x38_64;
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1405e2e60)(v4, v5, 0, 0,   &v6);
        v7 = (struct s_1405e2e60_1 *)a1->f0x38_64;
        local_78 = *(uint128_t *)((void *)v7 + 112);
        sub_144dc3790(&local_78, &local_58);
        v4 = (struct s_14014e8f0_32 *)a1->f0x0_64;
        local_88 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_88, &local_68);
        v8 = v_fsub32x4(local_58, local_68);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = (a1->f0x70_8 & 0xf7) | ((as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) << 3);
        a1->f0x70_8 = v11;
        v3 = v11;
    } else {
        v7 = NULL;
    }
    v12 = (struct s_14014e8f0_33 *)sub_145226dc0(v4->f0x9c_32);
    if (v12 != NULL) {
        if ((uint8_t)sub_1439a4d80(v12->f0x8_64, v12->f0x680_32, v7) != 0) {
            if ((uint8_t)sub_140494be0(*(uint64_u *)&g_14a9b3e18, 0xd3562735) != 0) {
                a1->f0x70_8 = v3 | 8;
            }
        }
    }
    return;
}

int32_t sub_14014ea20(struct s_14014ea20_0 *a1, struct s_1405e48c0_0 *a2, struct s_14014ea20_2 *a3)
{
    struct s_14014ea20_32 *v1, *v3;
    uint8_t v2, v4;
    uint8_t local_28[9];

    v1 = (struct s_14014ea20_32 *)sub_144f013e0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = (struct s_14014ea20_32 *)sub_140132800(v1->f0x58_64);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v2 = 1;
        } else {
            v2 = 3;
        }
    }
    v4 = ((a1->f0x71_8 >> 1) & 0x10) | v2;
    *(uint64_u *)local_28 = 0x3f00000043480000;
    *(uint8_t *)&local_28[8] = v4;
    return sub_1405e48c0(a2, a3, local_28, 1);
}

int32_t sub_14014ea90(struct s_14014ea90_0 *a1, struct s_14014ea90_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v9, v17;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v15, v20;
    struct s_14014ea90_32 *v3;
    void *v12;
    struct s_14014ea90_34 *v13;
    uint8_t v14;
    struct s_14014ea90_33 *v16;
    struct s_1453d8250_0 *v18;
    int32_t v19;
    struct s_14014ea90_35 *v21;
    uint8_t local_42[2];

    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    v3 = (struct s_14014ea90_32 *)sub_144da10f0(v1);
    if (v2 == 0 || v3 == NULL) {
        return 0;
    }
    v4 = sub_140082c90(a2, 23, a1);
    if ((uint32_t)v4 != 0) {
        v5 = sub_144dc06c0((uint32_t)v4);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v5 <= *(uint32_u *)&g_14a9ae150) goto L_b5;
    }
    v6 = sub_140082c90(a2, 72, a1);
    if ((uint32_t)v6 != 0) {
        v7 = sub_144dc06c0((uint32_t)v6);
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 <= *(uint32_u *)&g_14a9ae158);
    } else {
        r12 = 0;
    }
L_b5:
    v8 = sub_140082c90(a2, 1, a1);
    if ((uint32_t)v8 != 0) {
        v9 = (uint32_t)sub_144dc06c0((uint32_t)v8);
        if (v9 > *(uint32_u *)&g_14a9ae154) {
            v10 = 0;
        } else {
            v11 = sub_14068e100(v2 + 1232, 48);
            v10 = ((uint64_t)v9 & 0xffffffffffffff00) | (((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 48)   > v9) | ((uint32_t)v11 == 0));
        }
    } else {
        v10 = 0;
    }
    v12 = (void *)v3 + 288;
    if ((uint32_t)sub_144e92640(v12, 207) != -1) {
        v13 = (struct s_14014ea90_34 *)((uint64_t (*)(FD_ANYARGS))sub_1452e3580)(v3->f0x650_64, 207);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = sub_14041e240(v13->f0x328_32) == (uint64_t)a1;
        }
    } else {
        v14 = 0;
    }
    v15 = sub_144f01400(a2->f0x9c_32);
    if (v15 != 0) {
        sub_140133280(local_42, 1, 1);
        v16 = (struct s_14014ea90_33 *)sub_144f01450(v15 + 16);
        if (v16 != NULL) {
            if (sub_144f200a0(v16->f0x68_32) == (uint64_t)a1) {
                if ((uint8_t)sub_144f3ad40(v16) != 0) {
                    sub_140133500(*(uint8_t *)local_42, *(uint8_t *)&local_42[1]);
                    return (v10 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_1405e4840(v16) != 0) {
                    sub_140133500(*(uint8_t *)local_42, *(uint8_t *)&local_42[1]);
                    return (v10 & 0xffffffffffffff00) | 1;
                }
            }
        }
        sub_140133500(*(uint8_t *)local_42, *(uint8_t *)&local_42[1]);
    }
    if (((uint8_t)r12 | (uint8_t)v10 | v14) != 0) {
        v17 = (v10 & 0xffffffffffffff00) | 1;
    } else {
        v18 = (struct s_1453d8250_0 *)sub_144eda820(a2->f0x9c_32);
        if (v18 != NULL) {
            v17 = (v10 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(v18, 1, 1, 1) != 0) {
                return v17;
            }
        }
        if ((v3->f0x192_8 & 4) == 0) {
            return 0;
        }
        v19 = v3->f0x188_32;
        if (v19 < 1) {
            return 0;
        }
        v20 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(v12 + (v20 << 2) + 2) << 16 == 0x520000) break;
            v20 = v20 + 1;
            if ((uint64_t)v19 == v20) {
                return 0;
            }
        }
        v21 = (struct s_14014ea90_35 *)sub_144f68b80(a1->f0x9c_32);
        if (v21 != NULL) {
            if ((uint8_t)sub_1454387e0(v21) != 0) {
                v10 = 0;
                return (v10 & 0xffffffffffffff00) | 1;
            }
            if ((v21->f0x10_8 & 1) != 0) {
                return 1;
            }
        }
        v17 = 0;
    }
    return v17;
}
