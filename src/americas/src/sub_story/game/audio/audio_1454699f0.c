#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454699f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/animation/animation_1435f1d30.h"
#include "americas/src/sub_story/game/scene/scene_144a0adc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/physics/physics_1453eff20.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/audio/audio_14546a0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ec640.h"
#include "americas/src/sub_story/game/peds/peds_1456ec760.h"

void sub_1454699f0(struct class_1466cd380 *a1, void *a2, struct s_1454699f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1402f1ec0_0 *v1;
    struct s_1454699f0_33 *v2;
    struct s_1454699f0_34 *v3;
    struct s_1454699f0_35 *v4;
    struct s_1454699f0_36 *v5, *v6;
    int32_t v7, v26, v33, v34, v37, v38, v40;
    uint32_t v8, v10, v12, v36, v49, v51, v56, v57, v58, v61, v63, v69;
    int64_t v9, v17, v44, v65;
    uint8_t v11, v16, v22, v23, v30, v32, v47;
    bool v13, v39;
    void *v14, *v20, *v27, *v50, *v52, *v53, *v54, *v64;
    int8_t v15, v21, v28, v35;
    uint64_t v18, v24, v25, v31, v46, v48, v68;
    struct s_1454699f0_37 *v19;
    struct s_1454699f0_38 *v29;
    struct s_1454699f0_39 *v41;
    struct s_1456ec760_1 *v42;
    int16_t v43;
    struct s_1454699f0_43 *v45;
    struct s_1454699f0_46 *v55;
    struct s_140ec9d00_0 *v59;
    struct s_144a0adc0_0 *v60;
    struct s_1454699f0_40 *v62;
    struct s_1454699f0_41 *v66;
    struct s_1454699f0_42 *v67;
    uint8_t local_98[88];

    if (a1->f0x30_32 == 2) {
        v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
        if (v1 != NULL) {
            sub_1402f1ec0(v1);
            sub_1402f1f00((void *)a1 + 24);
        }
    }
    v2 = (struct s_1454699f0_33 *)a1->f0x8_64;
    v3 = (struct s_1454699f0_34 *)sub_144e24670(v2->f0x9c_32);
    if ((v3->f0x12_8 & 2) != 0) {
        a1->f0x30_32 = 1;
        return;
    }
    v4 = (struct s_1454699f0_35 *)a5;
    if (v4->f0xa9_8 == 1) {
        if ((v2->f0xe8_32 & 0x380000) == 0x180000) {
            a1->f0x30_32 = 1;
            return;
        }
    }
    if (a4 != NULL) {
        v5 = (struct s_1454699f0_36 *)a1->f0x10_64;
        if ((uint8_t)sub_140acf320((uint16_t)v5->f0x0_32, v5->f0x88_64) != 0) {
            a1->f0x30_32 = 1;
            return;
        }
    }
    v6 = (struct s_1454699f0_36 *)a1->f0x10_64;
    v7 = a1->f0x34_32;
    *(ptr_u *)&local_98[56] = a2;
    *(ptr_u *)&local_98[48] = a4;
    if ((v6->f0x1_8 & 1) == 0) {
        v8 = v7;
    } else {
        v9 = v7;
        v10 = v7;
        v11 = 0;
        for (;;) {
            if (v9 >= (int32_t)sub_144eb6c10(a3)) {
                a1->f0x30_32 = 1;
                return;
            }
            v12 = a3->f0x118_32;
            v13 = v10 == (uint32_t)(uint16_t)((int16_t)v12 < 2 ? 1 : v12) - 1;
            v14 = (void *)a3 + (v9 << 3);
            if (*(uint16_u *)v14 == 0xffff) {
                v15 = 0;
            } else {
                v15 = *(uint8_t *)(v14 + 6);
            }
            v16 = v11 | v13;
            v11 = v16;
            if ((uint8_t)sub_14546a0d0(v4->f0xb0_32, v4->f0xb8_64, *(uint32_u *)v14, (uint32_t)*(int16_u *)(v14 + 4), (int32_t)v15, 1) == 0) {
                v9 = v9 + 1;
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        if (((~v16 | (*(uint64_u *)&local_98[48] == 0)) & 1) == 0) {
            a1->f0x30_32 = 6;
            return;
        }
        *(uint64_u *)&local_98[64] = 0;
        v17 = (int32_t)a1->f0x34_32;
        v18 = 1;
        for (;;) {
            if (v17 >= (int32_t)sub_144eb6c10(a3)) break;
            v19 = (struct s_1454699f0_37 *)sub_14509acd0(a3, (uint32_t)v17);
            if (v19 == NULL) goto continue_b20;
            v20 = (void *)a3 + (v17 << 3);
            if (*(uint16_u *)v20 == 0xffff) {
                v21 = 0;
            } else {
                v21 = *(uint8_t *)(v20 + 6);
            }
            v22 = v19->f0x1b_8;
            v23 = v22;
            if (v22 == 0) goto continue_b20;
            v18 = (uint32_t)v21;
            v24 = 0;
            do {
                v25 = (uint64_t)local_98 + v24 + 64;
                if (*(uint8_t *)v25 != 0) goto continue_b19;
                if (a1->f0x34_32 != (uint32_t)v17 || v18 != v24) {
                    if ((uint8_t)sub_14546a0d0(v4->f0xb0_32, v4->f0xb8_64, *(uint32_u *)v20, (uint32_t)*(int16_u *)(v20 + 4), (uint32_t)v24, 2) != 0) {
                        *(uint8_t *)v25 = 1;
                        break;
                    }
                    v23 = v19->f0x1b_8;
                } else {
                    *(uint8_t *)v25 = 1;
                }
            continue_b19:
                v24 = v24 + 1;
            } while (v24 < v23);
        continue_b20:
            v17 = v17 + 1;
        }
        v26 = a1->f0x34_32;
        v27 = (void *)a3 + ((int64_t)v26 << 3);
        if (*(uint16_u *)v27 == 0xffff) {
            v28 = 0;
        } else {
            v28 = *(uint8_t *)(v27 + 6);
        }
        v29 = (struct s_1454699f0_38 *)sub_14509acd0(a3, (uint32_t)v26);
        if (v29 == NULL) {
            v8 = v26;
        } else {
            v30 = v29->f0x1b_8;
            if (v30 == 0) {
                v8 = v26;
            } else {
                v31 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v32 = 255;
                v33 = 0;
                v34 = 8;
                do {
                    v35 = v31 - 1;
                    if (*(uint8_t *)(local_98 + v35 + 64) == 0) {
                        v36 = v28;
                        v37 = v36 - v33;
                        v38 = v37 < 0 ? v33 - v36 : (uint32_t)v37;
                        v39 = v38 < v34;
                        v32 = v39 ? (uint32_t)(uint8_t)v35 : (uint32_t)v32;
                        v34 = v39 ? v38 : v34;
                    }
                    v40 = (int8_t)v31;
                    v31 = (uint32_t)(v40 + 1);
                    v33 = v40;
                } while (v33 < v30);
                if (v32 != 255) {
                    if ((uint8_t)sub_140acf580(a1, *(uint64_u *)&local_98[56]) == 0) {
                        a1->f0x30_32 = 0;
                        return;
                    }
                    if (*(uint64_u *)&local_98[48] != 0) {
                        if ((uint8_t)sub_1456ec760(a1, *(uint64_u *)&local_98[48]) != 0) {
                            a1->f0x30_32 = 2;
                            a1->f0x40_8 = a1->f0x40_8 | 1;
                            return;
                        }
                        sub_1456ec640(a1->f0x8_64);
                    }
                    a1->f0x30_32 = 3;
                    a1->f0x41_8 = v32 - v28;
                    return;
                }
                v8 = v26;
            }
        }
    }
    v41 = (struct s_1454699f0_39 *)sub_144eb7050(a3, v8);
    v42 = *(ptr_u *)&local_98[48];
    if (v41 != NULL) {
        if (v41->f0x2b_8 > 3) {
            v43 = a3->f0x118_16;
            if ((int32_t)v8 >= v43) {
                v44 = v43;
                for (;;) {
                    v45 = (struct s_1454699f0_43 *)sub_144eb7050(a3, (uint32_t)v44);
                    if (v45 == NULL || (v45->f0xc_8 & 0x16) == 0) goto continue_b95;
                    v46 = sub_144f4a800(v45->f0x14_32);
                    v47 = v45->f0x2c_8;
                    *(uint64_u *)&local_98[80] = v46;
                    if (v47 == 0) goto continue_b95;
                    v48 = v44 - 1;
                    *(uint64_u *)&local_98[72] = v48;
                    *(uint8_t *)&local_98[56] = (*(uint64_u *)&local_98[80] == 0) | (v48 > 32);
                    v49 = 0;
                    do {
                        v50 = *(ptr_u *)&g_14a9e88c0;
                        v51 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v50 + ((uint64_t)v45->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v45->f0x26_16 + v49) << 5) + 4);
                        v52 = *(ptr_u *)(v50 + ((uint64_t)(uint16_t)v51 << 3) + 3120);
                        if (v52 == NULL) goto continue_b79;
                        v53 = *(ptr_u *)v52;
                        if (v53 == NULL) goto continue_b79;
                        v54 = v53 + (uint64_t)(v51 >> 16) * 52;
                        if (v44 >= 1 && *(uint32_u *)(v54 + 20) == *(uint32_u *)((void *)a3 + (v44 << 3) - 8)) goto continue_b79;
                        if (v44 < (int32_t)((uint32_t)sub_144eb6c10(a3) - 1) && *(uint32_u *)(v54 + 20) == *(uint32_u *)((void *)a3 + (v44 << 3) + 8)) goto continue_b79;
                        v55 = (struct s_1454699f0_46 *)sub_144eb7510(*(uint64_u *)(sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156)) + 120), 516);
                        if (v55 != NULL) {
                            if ((uint8_t)sub_1453f8e20(v55->f0x318_64) != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v56 = v3->f0xe88_32;
                                if ((v56 >> ((uint32_t)v45->f0x2b_8 & 0x1f)) & 1) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v57 = v56;
                                    } else {
                                        sub_1455db994();
                                        v57 = v3->f0xe88_32;
                                    }
                                    if ((!((v57 >> ((uint32_t)*(uint8_t *)(v54 + 43) & 0x1f)) & 1) | *(uint8_t *)&local_98[56]) != 0) goto continue_b79;
                                    goto L_b93;
                                }
                            }
                        }
                        if (*(uint8_t *)&local_98[56] != 0) goto continue_b79;
                    L_b93:
                        if ((uint8_t)sub_1435f1d30(*(uint64_u *)&local_98[80], *(uint32_u *)((void *)a3 + (v44 << 3) - 8), *(uint32_u *)(v54 + 20)) == 0) goto continue_b79;
                        v58 = *(uint32_u *)(a1->f0x8_64 + 156);
                        v59 = (struct s_140ec9d00_0 *)sub_1408a3b20(*(uint64_u *)(sub_144fe39f0(v58) + 120), 516);
                        if (v59 == NULL) {
                            v60 = (struct s_144a0adc0_0 *)sub_1408a3b20(*(uint64_u *)(sub_144fe39f0(v58) + 120), 518);
                            if (v60 != NULL) {
                                sub_144a0adc0(v60, *(uint64_u *)&local_98[72]);
                            }
                        } else {
                            sub_140ec9d00(v59, *(uint64_u *)&local_98[72]);
                        }
                        a1->f0x30_32 = 4;
                        return;
                    continue_b79:
                        v61 = v49 + 1;
                        v49 = v61;
                    } while (v49 < v45->f0x2c_8);
                continue_b95:
                    v42 = *(ptr_u *)&local_98[48];
                    if (v44 < (int32_t)a1->f0x34_32) {
                        v44 = v44 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140ace510(*(uint32_u *)(a1->f0x8_64 + 156), v4) != 0) {
        a1->f0x30_32 = 1;
        return;
    }
    if ((uint8_t)sub_140acef40(a1, v4, a3) != 0) {
        a1->f0x30_32 = 5;
        return;
    }
    v62 = (struct s_1454699f0_40 *)sub_144eb3640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v62 == NULL) {
        v63 = 2;
        a1->f0x30_32 = v63;
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        v63 = 1;
        a1->f0x30_32 = v63;
        return;
    }
    v64 = (void *)v62 + 0x3c04;
    v65 = 0;
    do {
        v66 = *(ptr_u *)((void *)v4 + (v65 << 3) + 40);
        if (v66 == NULL) goto continue_b102;
        v67 = (struct s_1454699f0_42 *)sub_144dd0bd0(v66->f0x10_32);
        if (v67 == NULL) {
            v63 = 2;
            a1->f0x30_32 = v63;
            return;
        }
        if ((void *)v67 == v42) {
            v68 = sub_1456ec760(a1, v42);
            v42 = *(ptr_u *)&local_98[48];
            if ((uint8_t)v68 == 0) goto continue_b102;
        }
        v69 = v67->f0x9c_32;
        if ((uint8_t)sub_144eb3a30(v62->f0x3e30_64, v62->f0x3e38_32, v69) != 0) goto continue_b102;
        if ((uint8_t)sub_144dc4120(v64, v69, 8) == 0) {
            v63 = 2;
            a1->f0x30_32 = v63;
            return;
        }
    continue_b102:
        v65 = v65 + 1;
    } while (v65 < (int32_t)v4->f0x24_32);
    v63 = 1;
    a1->f0x30_32 = v63;
    return;
}
