#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ce740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/system/system_140b0a2d0.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/system/system_140c9e1d0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/text/text_1419936d0.h"
#include "americas/src/sub_story/game/system/system_141c05d30.h"
#include "americas/src/sub_story/game/physics/physics_141c712e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/physics/physics_141f6d890.h"
#include "americas/src/sub_story/game/physics/physics_141fdc380.h"
#include "americas/src/sub_story/game/physics/physics_141fdc450.h"
#include "americas/src/sub_story/game/audio/audio_142dca270.h"
#include "americas/src/sub_story/game/physics/physics_142dcae20.h"
#include "americas/src/sub_story/game/physics/physics_142dcb270.h"
#include "americas/src/sub_story/game/physics/physics_142dcb280.h"
#include "americas/src/sub_story/game/physics/physics_142dcb340.h"
#include "americas/src/sub_story/game/physics/physics_142dcc320.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/physics/physics_14589a560.h"

int8_t sub_1416ce740(struct s_1416ce740_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1->f0x144_8 == 1) {
        sub_1416ce900(a1);
        sub_1416cebe0(a1);
        sub_1416ce7f0(a1);
        if ((a1->f0x18_8 & 0x20) != 0) {
            if ((uint8_t)sub_142dcae20(a1) != 0) {
                sub_142dca270(a1);
            } else if ((uint8_t)sub_142dcb0c0(a1->f0x8_64) != 0) {
                sub_142dca270(a1);
            }
        }
        v1 = sub_1416ce890(a1);
        if ((uint8_t)v1 != 0) {
            v2 = sub_1416ce810(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            ((uint64_t (*)(FD_ANYARGS))sub_1416ce830)(a1->f0x12c_32, (uint32_t)v2,   &v1);
        }
        if (a1->f0x141_8 == 0 && a1->f0x142_8 == 0 && a1->f0x143_8 == 0) {
            a1->f0x144_8 = 0;
        }
        v3 = a1->f0x144_8;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1416ce7f0(struct s_1416ce7f0_0 *a1)
{
    if ((a1->f0x18_8 & 0x10) != 0) {
        return;
    }
    sub_140b0a2d0(a1->f0x8_64, a1->f0x40_64, 0); return;
}

int32_t sub_1416ce810(uint32_t a1)
{
    struct s_1416ce810_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416ce810_32 *)sub_1452e3b70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xf0_32;
    }
    return v2;
}

uint64_t sub_1416ce830(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1 & 0x3fffff;
    if (v1 > 7 || a1 == 0) {
        v2 = v1;
    } else {
        v3 = (uint64_t)v1 * 24;
        if (*(uint32_u *)(g_147c33f70 + v3) == a1) {
            sub_140004b40(&g_147c340d0);
            *(uint32_u *)(g_147c33f74 + v3) = a2 + *(uint32_u *)&g_14abbef40;
            return sub_144d9dab0(&g_147c340d0);
        }
        v2 = (uint64_t)v1 * 3;
    }
    return v2;
}

int32_t sub_1416ce890(struct s_1416ce890_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1403f3210_0 *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x18_8 & 0x20) == 0) {
        return v1;
    }
    v2 = (struct s_1403f3210_0 *)a1->f0x40_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1403f3210(v2) == 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_140c21230(a1->f0x12c_32) != 0) {
        v3 = sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == 0) {
            return v1;
        }
        if ((uint32_t)sub_144e92640(v3 + 848, 451) == -1) {
            return v1;
        }
    }
    return 0;
}

void sub_1416ce900(struct s_1416ce900_0 *a1)
{
    uint64_t v1, v3, v5, v7, v10, v13, v27;
    struct s_1416ce900_32 *v2;
    int32_t v4, v6, v8, v11;
    void *v9, *v17, *v18, *v25;
    uint32_t v12, v15, v16, v20, v21, v22, v28, v29;
    struct s_1416ce900_35 *v14;
    struct s_1416ce900_34 *v19, *v26;
    struct s_144f01450_0 *v23;
    struct s_1416ce900_33 *v24;
    uint8_t local_12[2];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_1416ce900_32 *)sub_144da10f0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = v2->f0x3c0_64;
            if ((v3 >> 41) & 1) {
                v4 = v2->f0x3b8_32;
                if (v4 >= 1) {
                    v5 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v2 + (v5 << 2) + 850) << 16 == 0x1690000) goto L_b30;
                        v5 = v5 + 1;
                        if ((uint64_t)v4 == v5) break;
                    }
                }
            }
            if (!((v3 >> 42) & 1)) goto L_b4;
            v6 = v2->f0x3b8_32;
            if (v6 < 1) goto L_b4;
            v7 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v7 << 2) + 850) << 16 == 0x16a0000) break;
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) goto L_b4;
            }
        L_b30:
            v8 = v2->f0x1a4_32;
            if (v8 >= 1) {
                v9 = (void *)v2 + 424;
                v10 = (uint32_t)v8;
                for (;;) {
                    v11 = *(uint32_u *)(v9 + 4);
                    if (((uint32_t)v11 & 0x7fffffff) == 0x106b2112) break;
                    if (v10 == 1) goto L_b4;
                    v9 = v9 + 16;
                    v10 = v10 - 1;
                }
                if (v11 >= 0) {
                    v12 = *(uint32_u *)(v9 + 8);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 != 0x1ffff) {
                        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                        if (v14 != NULL) {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                v16 = v14->f0x30_32;
                                if ((v15 & v16) == v16) {
                                    v17 = (void *)v14->f0x0_64;
                                    if (v17 != NULL) {
                                        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                        if (*(uint8_t *)(v18 + 48) == 3) {
                                            v19 = (struct s_1416ce900_34 *)a1->f0x40_64;
                                            if (v19 != NULL) {
                                                if ((uint8_t)sub_140674cd0(v19->f0x7d0_32, v19->f0x7d8_64, v18) != 0) {
                                                    v20 = a1->f0x18_32;
                                                    if (((uint8_t)v20 & 2) != 0) {
                                                        return;
                                                    }
                                                    v21 = v20;
                                                    v22 = 2;
                                                    goto L_b23;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b4:
    v23 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(v1 + 156));
    if (v23 != NULL) {
        sub_140133280(local_12, 1, 1);
        v24 = (struct s_1416ce900_33 *)sub_144f01450(v23);
        if (v24 != NULL) {
            if ((uint8_t)sub_144f3add0(v24, 1) == 0) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            } else if ((uint8_t)sub_144f3add0(v24, 19) != 0) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            } else if ((uint8_t)sub_144f3add0(v24, 6) != 0) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            } else if ((uint8_t)sub_144f3add0(v24, 36) != 0) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            } else {
                v25 = (void *)sub_144f200a0(v24->f0x68_32);
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
                if (v25 != NULL) {
                    v26 = (struct s_1416ce900_34 *)a1->f0x40_64;
                    if (v26 != NULL) {
                        v27 = sub_140674cd0(v26->f0x7d0_32, v26->f0x7d8_64, v25);
                        v28 = a1->f0x18_32;
                        if ((uint8_t)v27 == (uint8_t)((v28 & 2) >> 1)) {
                            return;
                        }
                        v21 = v28;
                        v22 = (uint32_t)(uint8_t)v27 << 1;
                        goto L_b23;
                    }
                }
            }
        } else {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        }
    }
    v29 = a1->f0x18_32;
    if (((uint8_t)v29 & 2) == 0) {
        return;
    }
    v21 = v29;
    v22 = 0;
L_b23:
    a1->f0x18_32 = (v21 & 0xfffffffd) | v22;
    if ((a1->f0x30_64 | a1->f0x20_64) == 0) {
        return;
    }
    ((fn_t)a1->f0x38_64)((void *)a1 + 32, 1);
    return;
}

void sub_1416cebe0(struct s_1416cebe0_0 *a1)
{
    uint64_t rsi;
    uint64_t rbp;
    struct s_1416cebe0_32 *v1, *v9, *v19, *v21, *v28, *v55, *v60;
    struct s_1416cebe0_33 *v2;
    uint32_t v3, v5, v11, v13, v14, v15, v23, v30, v32, v33, v34, v39, v41, v42, v43, v48, v50, v52, v54,
        v56, v58, v59, v61, v62;
    struct s_1416cebe0_34 *v4;
    struct s_1416cebe0_35 *v6;
    int32_t v7, v25, v70;
    uint64_t v8, v26, v27, v35, v36, v37, v38, v46, v51, v53, v67, v71;
    struct s_1416cebe0_36 *v10;
    struct s_1416cebe0_37 *v12;
    void *v16, *v17, *v31, *v44, *v45;
    struct s_1416cebe0_38 *v18;
    uint16_t v20;
    struct s_142dcb340_1 *v22;
    struct s_1416cebe0_39 *v24;
    uint8_t v29, v63, v64, v65, v68;
    struct s_1416cebe0_40 *v40;
    struct s_1416cebe0_41 *v47;
    bool v49;
    struct s_1416cebe0_43 *v57;
    struct s_1416cebe0_42 *v66;
    struct s_1416cebe0_44 *v69;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = (struct s_1416cebe0_32 *)a1->f0x40_64;
    if (v1 != NULL && v1->f0x7e0_8 != 0) {
        return;
    }
    v2 = (struct s_1416cebe0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x18_8 & 0x10) != 0) {
        if ((uint8_t)sub_142dcb270(v1) != 0) {
            sub_14116a9e0(a1, 0);
            if (v2 == NULL) {
                v3 = 0x1ffff;
            } else {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            }
            local_64 = v3;
            *(ptr_u *)local_60 = &local_64;
            *(ptr_u *)&local_60[8] = (void *)sub_142dcb280;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        }
    }
    if ((a1->f0x18_8 & 0x10) == 0) {
        if ((uint8_t)sub_140b0a2d0(a1->f0x8_64, a1->f0x40_64, 0) != 0) {
            v6 = (struct s_1416cebe0_35 *)sub_144da10f0(v2->f0x9c_32);
            if (v6 != NULL && (v6->f0x3c7_8 & 4) != 0) {
                v7 = v6->f0x3b8_32;
                if (v7 >= 1) {
                    v8 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x1ba0000) {
                            sub_14116a9e0(a1, 1);
                            goto L_b21;
                        }
                        v8 = v8 + 1;
                    } while ((uint64_t)v7 != v8);
                }
            }
            if ((uint8_t)sub_141c06010(v2) != 0) {
                if ((uint32_t)sub_144dc06c0(a1->f0x13c_32) >= 5000) goto L_1416ced2b;
            }
        L_b21:
            v9 = (struct s_1416cebe0_32 *)a1->f0x40_64;
            if (v9 == NULL) goto L_b29;
            v10 = (struct s_1416cebe0_36 *)sub_140b0a390(v9, 0);
            if (v10 == NULL) goto L_b29;
            v11 = v10->f0x100_32;
            if (v11 == 0x1ffff) goto L_b29;
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) goto L_b29;
            v15 = v14 & 0x7fe0000;
            if (v15 != (v11 & 0xfffe0000)) goto L_b29;
            v16 = (void *)v12->f0x0_64;
            if (v16 == NULL) goto L_b29;
            v17 = v16 + v13 * v12->f0x8_32;
            v18 = (struct s_1416cebe0_38 *)sub_144f68b80(*(uint32_u *)(v17 + 156));
            if (v18 == NULL || (int8_t)v18->f0x12_8 >= 0) goto L_b29;
            sub_141169cc0(a1, v17, ((uint64_t)v15 & 0xffffffffffffff00) | 1);
        L_1416ced2b:
            sub_141169cc0(a1, 0, 0);
            a1->f0x13c_32 = 0xffffffff;
            v19 = (struct s_1416cebe0_32 *)a1->f0x40_64;
            if (v19 != NULL) {
                sub_141169af0(v19, 0, 1);
            }
        }
    }
L_b29:
    v20 = a1->f0x18_32;
    if ((v20 >> 8) & 1) {
        if (((uint8_t)v20 & 0x20) == 0) {
            if ((uint8_t)sub_141fdc380(a1) == 0) {
                if ((uint8_t)sub_141fdc450(a1) == 0) goto L_b40;
            }
            v21 = (struct s_1416cebe0_32 *)a1->f0x40_64;
            if (v21 == NULL) {
                sub_14116a090(a1, 1);
            } else {
                v22 = (struct s_142dcb340_1 *)sub_141c712e0(v21->f0x7d0_32, v21->f0x7d8_64);
                if (v22 == NULL) {
                    sub_14116a090(a1, 1);
                } else if ((uint8_t)sub_142dcb340(a1, v22) == 0) {
                    sub_14116a090(a1, 1);
                } else {
                    sub_141169bc0(a1, 0, 0);
                    v23 = a1->f0x18_32;
                    if ((v23 >> 8) & 1) {
                        a1->f0x18_32 = v23 & 0xfffffeff;
                        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 8);
                        }
                    }
                }
            }
        L_b40:
            v24 = (struct s_1416cebe0_39 *)sub_144da10f0(v2->f0x9c_32);
            if (v24 != NULL && (v24->f0x3c7_8 & 0x10) != 0) {
                v25 = v24->f0x3b8_32;
                if (v25 >= 1) {
                    v26 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v24 + (v26 << 2) + 850) << 16 == 0xfc0000) break;
                        v26 = v26 + 1;
                        if ((uint64_t)v25 == v26) goto L_b48;
                    }
                    sub_14116a090(a1, a1->f0x18_8 >> 7);
                }
            }
        }
    L_b48:
        local_70 = (uint64_t)v2;
        v27 = sub_141c05d30(v2);
        v28 = (struct s_1416cebe0_32 *)a1->f0x40_64;
        v29 = v27;
        if (v28 != NULL) {
            v30 = v28->f0x7d0_32;
            v31 = (void *)v28->f0x7d8_64;
            v32 = v30 << 4;
            if (v32 == 0) {
                v33 = 0;
            } else {
                v33 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 7184 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            v35 = (uint64_t)(v30 & 0xfffffff) * 7184;
            v36 = (uint64_t)(v33 >> 4) * 7184 + (v33 & 0xf) * 448;
            if (v36 == v35) {
                rbp = v32;
            } else {
                v37 = v35 + 16;
                v38 = v36 + 16;
                do {
                    v39 = *(uint32_u *)(v31 + v38 + 16);
                    if (v39 != 0x1ffff) {
                        v40 = *(ptr_u *)&g_14abb6918;
                        v41 = v39 & 0x1ffff;
                        v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                        if ((~v42 & v40->f0x30_32) == 0) {
                            v43 = v42 & 0x7fe0000;
                            if (v43 == (v39 & 0xfffe0000)) {
                                v44 = (void *)v40->f0x0_64;
                                if (v44 != NULL) {
                                    v45 = v44 + v41 * v40->f0x8_32;
                                    if ((v29 & 1) == 0) {
                                        v46 = v43;
                                    } else {
                                        v29 = (uint8_t)sub_141f6d890(local_70, v45) == 0 ? 0 : (uint32_t)v29;
                                        v46 = __clobbered_r8;
                                    }
                                    v47 = (struct s_1416cebe0_41 *)sub_144f68b80(*(uint32_u *)(v45 + 156));
                                    if (v47 != NULL && (v47->f0x12_8 & 0x40) != 0) {
                                        sub_141169bc0(a1, v45, (v46 & 0xffffffffffffff00) | 1);
                                    }
                                }
                            }
                        }
                    }
                    if (v33 == v32) {
                        v48 = v32;
                        goto continue_b74;
                    }
                    v48 = v33 + 1;
                    for (;;) {
                        v49 = v48 == v32;
                        if (v48 >= v32) {
                            if (v49) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v48 >> 4) * 7184 + (v48 & 0xf)))) goto continue_b74;
                        v48 = v48 + 1;
                    }
                    v48 = v32;
                continue_b74:
                    v38 = (uint64_t)(v48 >> 4) * 7184 + (v48 & 0xf) * 448 + 16;
                    v33 = v48;
                } while (v38 != v37);
                rbp = v32;
                rsi = 0;
            }
        }
        if ((v29 & 1) == 0) {
            v2 = (struct s_1416cebe0_33 *)local_70;
            a1->f0x138_32 = 0xffffffff;
        } else {
            v50 = a1->f0x138_32;
            if (v50 != -1) {
                v51 = v50;
            } else {
                v52 = *(uint32_u *)&g_14abbef40;
                a1->f0x138_32 = v52;
                v51 = v52;
            }
            v53 = sub_144dc06c0(v51);
            v2 = (struct s_1416cebe0_33 *)local_70;
            if ((uint32_t)v53 >= 2000) {
                sub_141169bc0(a1, 0, 0);
                v54 = a1->f0x18_32;
                if ((v54 >> 8) & 1) {
                    a1->f0x18_32 = v54 & 0xfffffeff;
                    if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                        ((fn_t)a1->f0x38_64)((void *)a1 + 32, 8);
                    }
                }
                a1->f0x138_32 = 0xffffffff;
                v55 = (struct s_1416cebe0_32 *)a1->f0x40_64;
                if (v55 != NULL) {
                    sub_1430254c0(v55->f0x7d0_32, v55->f0x7d8_64);
                }
            }
        }
    }
    if ((a1->f0x18_8 & 0x20) != 0) {
        if ((uint8_t)sub_14589a560(a1->f0x40_64) != 0) {
            sub_14116a090(a1, 0);
            if (v2 == NULL) {
                v56 = 0x1ffff;
            } else {
                v57 = *(ptr_u *)&g_14abb6918;
                v58 = (uint32_t)(((uint64_t)v2 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                v56 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
            }
            local_64 = v56;
            *(ptr_u *)local_60 = &local_64;
            *(ptr_u *)&local_60[8] = (void *)sub_142dcc320;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        }
    }
    if ((a1->f0x18_8 & 1) == 0) {
        return;
    }
    if (sub_14193f8b0(sub_14164cbc0(v2->f0x9c_32), v2, 0) != 0) {
        return;
    }
    if (sub_14193f8b0(sub_1419936d0(v2->f0x9c_32), v2, 0) != 0) {
        return;
    }
    v59 = a1->f0x18_32;
    if (((uint8_t)v59 & 1) != 0) {
        a1->f0x18_32 = v59 & 0xfffffffe;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 0);
        }
    }
    if ((uint8_t)sub_144ef6160(v2) != 0) {
        return;
    }
    v60 = (struct s_1416cebe0_32 *)a1->f0x40_64;
    if (v60 == NULL) {
        return;
    }
    v61 = a1->f0x18_32;
    if (((uint8_t)v61 & 0x10) != 0) {
        v62 = v61;
        v63 = 1;
    } else {
        v63 = (uint8_t)sub_140b0a2d0(a1->f0x8_64, v60, 0);
        v62 = a1->f0x18_32;
    }
    v64 = (v62 & 0x120) != 0;
    if (((v63 ^ 1) | v64) != 0) {
        v65 = v64;
    } else {
        v66 = (struct s_1416cebe0_42 *)sub_140c9e1d0(v60, 0);
        if (v66 == NULL) {
            v65 = 0;
        } else {
            v65 = (v66->f0xe0_8 & 0x20) >> 5;
        }
    }
    v67 = sub_1452e3b70(v2->f0x9c_32);
    if (v67 == 0) {
        v68 = 1;
    } else {
        v68 = (*(uint8_t *)v67 & 2) == 0;
    }
    v69 = (struct s_1416cebe0_44 *)sub_144da10f0(v2->f0x9c_32);
    if (v69 == NULL || (v69->f0x3c1_8 & 0x40) == 0) {
        sub_141169af0(v60, v63, v65);
        return;
    }
    v70 = v69->f0x3b8_32;
    if (v70 < 1) {
        sub_141169af0(v60, v63, v65);
        return;
    }
    v71 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v69 + (v71 << 2) + 850) << 16 != 0x18e0000) {
        v71 = v71 + 1;
        if ((uint64_t)v70 == v71) {
            sub_141169af0(v60, v63, v65);
            return;
        }
    }
    if (v68 == 0) {
        return;
    }
    sub_141169af0(v60, v63, v65);
    return;
}
