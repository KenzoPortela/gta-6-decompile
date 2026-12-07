#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcb2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_142f806c0.h"
#include "americas/src/sub_story/game/camera/camera_142faf820.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_1431a9d20.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_142fcb2d0(struct s_142fcb2d0_0 *a1, struct s_142fcb2d0_1 *a2)
{
    struct s_142fcb2d0_32 *v1;
    struct s_142fcb2d0_33 *v2;
    uint32_t v3, v7, v8, v12, v13, v15, v19, v23, v24, v29, v30, v31, v35, v37, v39, v48, v58;
    struct s_142faf820_1 *v4;
    struct s_142fcb2d0_34 *v5;
    struct s_142fcb2d0_35 *v6;
    uint64_t v9, v10, v11, v14, v17, v20, v25, v26, v28, v33, v36, v40, v41, v46, v54, v55, v59, v60;
    struct s_142fcb2d0_36 *v16;
    bool v18, v34;
    struct s_142fcb2d0_37 *v21;
    float v22, v45;
    void *v27, *v42;
    struct s_142fcb2d0_38 *v32;
    struct s_142fcb2d0_39 *v38;
    int64_t v43, v44, v56, v57;
    v256_t v47;
    struct s_142fcb2d0_40 *v49;
    struct s_142fcb2d0_41 *v50;
    struct s_142fcb2d0_42 *v51;
    int32_t v52, v53;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (struct s_142fcb2d0_32 *)sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
    if (a2 == NULL) {
        return;
    }
    sub_142fcae80(a1);
    v2 = (struct s_142fcb2d0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        if (a1->f0x7a8_32 == 0) {
            sub_144b8cff0(a2, local_b8);
            v3 = *(uint32_u *)local_b8;
            a1->f0x7a8_32 = v3;
            if (v3 != 0) {
                sub_14177d710(v2, v1, 1, v3, 0, 0);
            }
        }
    }
    if ((a1->f0x138_8 & 8) != 0) {
        if ((uint8_t)sub_1410bfc30(a1) == 0) {
            if (v1 == NULL || (v1->f0x146_8 & 0x40) == 0) {
                if (a1->f0x7a8_32 == 0) goto L_b46;
                v4 = (struct s_142faf820_1 *)sub_14582c120(a1->f0x158_64, a1->f0x3a4_32);
                if (v4 == NULL) goto L_b46;
                sub_142faf820(local_b8, v4, a1->f0x7a8_32);
                if (*(uint32_u *)local_b8 == 0) goto L_b46;
            }
            v5 = (struct s_142fcb2d0_34 *)sub_144b82960(a2, __noarg);
            if (v5 != NULL) {
                v6 = (struct s_142fcb2d0_35 *)v5->f0x40_64;
                *(ptr_u *)&local_88[40] = v2;
                *(ptr_u *)local_b8 = v6;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)local_88 = 0xafad5cd3;
                v7 = v6->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v8 = v7 & 0x7fffffff;
                if (v8 == 0) {
                    v9 = __clobbered_rdx;
                    sub_1457bf0f0(a1, (v9 & 0xffffffffffffff00) | 1, 0);
                    v2 = *(ptr_u *)&local_88[40];
                } else {
                    *(uint64_u *)&local_88[32] = v8;
                    v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
                    v11 = 0;
                    v12 = 0;
                    v13 = 0;
                    v14 = 0;
                    for (;;) {
                        v15 = (int32_t)(v11 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                        if ((v15 & v12) == 0) {
                            v16 = *(ptr_u *)local_b8;
                            v17 = v16->f0x20_64;
                            v18 = (uint8_t)sub_140a0dee0(local_b8, (v17 != 1 ? v17 + (uint64_t)v16 + 32 : 0) + v14) != 0;
                            if (v18) {
                                v19 = v15;
                            } else {
                                v19 = 0;
                            }
                            if (v18) {
                                v20 = __clobbered_rdx;
                                break;
                            }
                            v12 = v12 | v15;
                            v13 = v13 | v19;
                        } else if ((v15 & v13) != 0) {
                            v20 = 1;
                            break;
                        }
                        v14 = v14 + 80;
                        if (v10 == v14) {
                            v11 = *(uint64_u *)&local_88[32];
                            v20 = 1;
                            break;
                        }
                        v11 = v11 + 1;
                    }
                    v21 = *(ptr_u *)local_b8;
                    v22 = *(float_u *)&local_b8[32];
                    v23 = v21->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v11;
                    v24 = v23 & 0x7fffffff;
                    if (!(v22 > 0.0f)) {
                        v25 = 0;
                    } else {
                        if (v24 == 0) {
                            sub_1457bf0f0(a1, (v20 & 0xffffffffffffff00) | 1, 0);
                            goto L_b45;
                        }
                        v26 = v21->f0x20_64;
                        v27 = (void *)((v26 == 1 ? 0 : v26 + (uint64_t)v21 + 32) + 72);
                        v25 = 0;
                        for (;;) {
                            if (*(float_u *)v27 >= v22) break;
                            v25 = v25 + 1;
                            if (v24 == v25) {
                                v25 = 0;
                                break;
                            }
                            v27 = v27 + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v25;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (v24 == 0) {
                        sub_1457bf0f0(a1, (v20 & 0xffffffffffffff00) | 1, 0);
                    } else {
                        v28 = 0;
                        v29 = 0;
                        v30 = 0;
                        for (;;) {
                            v31 = (int32_t)(v28 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v28 & 0x1f);
                            if ((v31 & v29) == 0) {
                                v32 = *(ptr_u *)local_b8;
                                v33 = v32->f0x20_64;
                                v34 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)((uint32_t)(v25 + v28) % v24) * 80 + (v33 != 1 ? v33 + (uint64_t)v32 + 32 : 0)) != 0;
                                v35 = v34 ? v31 : 0;
                                if (v34) {
                                    v36 = __clobbered_rdx;
                                    break;
                                }
                                v29 = v29 | v31;
                                v30 = v30 | v35;
                            } else if ((v31 & v30) != 0) {
                                v36 = 1;
                                break;
                            }
                            v37 = (uint32_t)v28 + 1;
                            if (v24 == v37) {
                                v28 = v24;
                                v36 = 1;
                                break;
                            }
                            v28 = v37;
                        }
                        v38 = *(ptr_u *)local_b8;
                        v39 = v38->f0x1c_32 & 0x7fffffff;
                        if ((uint32_t)v28 >= v39) {
                            sub_1457bf0f0(a1, (v36 & 0xffffffffffffff00) | 1, 0);
                        } else {
                            v40 = v38->f0x20_64;
                            if (v40 == 1) {
                                sub_1457bf0f0(a1, (v40 & 0xffffffffffffff00) | 1, 0);
                            } else {
                                v41 = v40 + (uint64_t)v38;
                                v42 = (void *)(v41 + 32);
                                if (v41 == -32) {
                                    sub_1457bf0f0(a1, (v40 & 0xffffffffffffff00) | 1, 0);
                                } else {
                                    v43 = (int32_t)((uint32_t)v28 + *(uint32_u *)&local_b8[12]);
                                    v44 = v43 / v39;
                                    if ((int32_t)v44 != v44) __trap("de");
                                    v45 = *(float_u *)(v42 + (uint64_t)(uint32_t)(v43 % v39) * 80 + 72);
                                    if ((uint8_t)sub_144b89770(a2, local_b8) != 0) {
                                        if (!(*(float_u *)local_b8 >= v45)) {
                                            v2 = *(ptr_u *)&local_88[40];
                                            goto L_b46;
                                        }
                                        v46 = __clobbered_rdx;
                                        sub_1457bf0f0(a1, (v46 & 0xffffffffffffff00) | 1, 0);
                                    }
                                }
                            }
                        }
                    }
                L_b45:
                    v2 = *(ptr_u *)&local_88[40];
                }
            }
        }
    }
L_b46:
    if (v2 != NULL && (a2->f0x159_8 & 1) != 0) {
        sub_141302cd0(local_b8, (void *)a2 + 544);
        if ((uint8_t)sub_141b52740(local_b8) != 0) {
            v47 = *(v256_u *)local_b8;
            *(v256_u *)((void *)v2 + 208) = *(v256_u *)&local_b8[16];
            *(v256_u *)((void *)v2 + 192) = v47;
            sub_144fdafd0((void *)v2 + 240, local_88);
            v48 = *(uint32_u *)&local_88[27];
            v2->f0x108_32 = *(uint32_u *)&local_88[24];
            v2->f0x10b_32 = v48;
        }
    }
    v49 = (struct s_142fcb2d0_40 *)a1->f0x10_64;
    if (v49 == NULL || v49->f0x30_8 != 3) {
        return;
    }
    if (sub_144d9f7c0(v49->f0x9c_32) == 0) {
        return;
    }
    v50 = (struct s_142fcb2d0_41 *)sub_1412eab00(a1, 0, 0);
    if (v50 == NULL) {
        return;
    }
    *(uint64_u *)local_b8 = v50->f0x40_64;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b8[40] = 0x5c5e314c;
    sub_144dd6e40(local_b8);
    v51 = *(ptr_u *)local_b8;
    v52 = *(uint32_u *)&local_b8[8];
    v53 = v51->f0x1c_32 & 0x7fffffff;
    if (((v52 >= *(int32_u *)&local_b8[16]) & (v52 < v53)) == 0) {
        return;
    }
    v54 = v51->f0x20_64;
    v55 = (uint64_t)&v51->f0x20_64 + v54;
    if (((v55 == 0) | (v54 == 1)) != 0) {
        return;
    }
    v56 = (int32_t)(v52 + *(uint32_u *)&local_b8[12]);
    v57 = v56 / (uint32_t)v53;
    if ((int32_t)v57 != v57) __trap("de");
    v58 = (uint32_t)sub_1431a9d20(v55 + (uint64_t)(uint32_t)(v56 % (uint32_t)v53) * 80);
    if (v58 == 2) {
        v59 = v49->f0x9c_32;
        v60 = 1;
    } else {
        if (v58 != 1) {
            return;
        }
        v59 = v49->f0x9c_32;
        v60 = 0;
    }
    sub_142f806c0(v59, v60, 0, 0);
    a1->f0x15e_8 = a1->f0x15e_8 | 0x80;
    return;
}
