#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144ed0cc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14019b410(struct s_14019b410_0 *a1)
{
    uint64_t v1, v4, v5, v6, v12, v13, v17, v21, v22, v25, v27, v28, v29, v30, v32, v36, v37, v42, v43,
        v45, v46, v47, v51, v52, v53, v56, v58, v60;
    uint32_t v2, v26, v31, v48, v57, v59;
    struct s_14019b410_36 *v3;
    struct s_14019b410_37 *v7;
    void *v8, *v35, *v40, *v49, *v50;
    float v9, v11;
    bool v10, v19;
    uint16_t v14, v20, v23, v24, v33, v41, v44, v54, v55;
    int16_t v15, v34, v38;
    struct s_14019b410_40 *v16;
    struct s_14019b410_41 *v18;
    struct s_14019b410_43 *v39;
    uint8_t local_168[48];
    uint8_t local_138[64];
    uint8_t local_f8[128];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_138[56] = v1;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v2) + 24) + 8) + 32);
    if (v3->f0x88_64 == 0) {
        return (uint64_t)v3;
    }
    if (a1->f0x2c4_32 == 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_138[40] = 0x1002014ff3fe0;
    *(uint64_u *)&local_138[48] = v4 + 5192;
    *(uint64_u *)&local_168[40] = v4 + 5176;
    v5 = 0;
    do {
        v6 = v5 * 1344;
        v7 = (struct s_14019b410_37 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v6 + 56), *(uint64_u *)&local_138[56]);
        if (v7 == NULL) goto continue_b63;
        v8 = (void *)a1->f0x2c8_64;
        v9 = *(float_u *)(v8 + v6 + 12);
        v10 = !(v9 > 0.0f);
        if ((uint8_t)sub_144ed0cc0(v8, (uint32_t)v5) != 0) {
            v11 = 10.0f;
        } else {
            v11 = 0.0f;
        }
        v12 = (uint32_t)v10 << 22;
        if (!(v11 >= v9)) {
            v13 = sub_145056820(a1, (uint32_t)v5);
            v8 = (void *)a1->f0x2c8_64;
            if ((uint8_t)v13 == 0) {
                *(uint64_u *)&local_168[32] = 0;
                goto L_b12;
            }
        }
        if ((uint8_t)sub_144ed0cc0(v8, (uint32_t)v5) == 0) {
            *(uint64_u *)&local_168[32] = v12 | 0x2000211e00;
        } else {
            *(uint64_u *)&local_168[32] = v12 ^ *(uint64_u *)&local_138[40];
        }
    L_b12:
        v14 = *(uint16_u *)(v8 + v6 + 176);
        if (v14 != 0xffff) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            }
            sub_1454f92a0(v7->f0x1a8_64, v14, local_f8);
            sub_145351650(local_138, v7);
            v15 = *(uint16_u *)&local_138[8];
            if (v15 < *(int16_u *)&local_138[10]) {
                v16 = *(ptr_u *)local_138;
                v17 = (uint16_t)v15;
                v18 = (struct s_14019b410_41 *)v16->f0x170_64;
                do {
                    v19 = v18 == NULL;
                    if (v19) {
                        v20 = v17;
                    } else {
                        v20 = *(uint16_u *)(v18->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v17 * 24 + 8);
                    }
                    if ((*(uint32_u *)(local_168 + ((uint64_t)((uint32_t)(int16_t)v20 >> 5) << 2) + 112) >> ((uint32_t)v20 & 0x1f)) & 1) {
                        if (!v19) {
                            v17 = *(uint16_u *)(v18->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v17 * 24 + 8);
                        }
                        v21 = (uint32_t)sub_1454e3ba0(v18, (uint16_t)v17) << 2;
                        v22 = (int64_t)(int16_t)v17 * 112 + *(uint64_u *)(v16->f0x1a8_64 + 32);
                        v23 = *(uint16_u *)(v22 + ((int64_t)*(int32_u *)(g_1466c7130 + v21) << 1) + 26);
                        v24 = *(uint16_u *)(v22 + ((int64_t)*(int32_u *)(g_146161460 + v21) << 1) + 26);
                        if (v23 >= v24) {
                            v25 = v23;
                        } else {
                            v25 = v23;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v16, 129))(v16, (uint32_t)v25)   != 0xffff) break;
                                v26 = (uint32_t)v25 + 1;
                                if (v24 == (uint16_t)v26) goto L_b33;
                                v25 = v26;
                            }
                        }
                        if ((uint16_t)v25 < v24) {
                            for (;;) {
                                v27 = (uint32_t)v25;
                                v28 = VCALL(v16, 129)(v16, v27);
                                v29 = *(uint64_u *)&local_168[32];
                                sub_1454b6460(v7->f0x8_64, (uint16_t)v28, v29);
                                v30 = VCALL(v16, 129)(v16, v27, v29);
                                sub_1455cea70(v7->f0x8_64, (uint16_t)v30, 192);
                                do {
                                    v31 = v25 + 1;
                                    if ((uint16_t)v31 >= v24) goto L_b33;
                                    v32 = VCALL(v16, 129)(v16, v31);
                                    v25 = (uint32_t)v25 + 1;
                                } while ((uint16_t)v32 == 0xffff);
                            }
                        }
                    }
                L_b33:
                    v33 = *(uint16_u *)&local_138[8];
                    v17 = (uint64_t)v33 + 1;
                    *(uint16_u *)&local_138[8] = v17;
                    v16 = *(ptr_u *)local_138;
                    v34 = *(uint16_u *)&local_138[10];
                    v18 = (struct s_14019b410_41 *)v16->f0x170_64;
                    if ((((int16_t)v17 < v34) & (v18 != NULL)) != 1) continue;
                    v35 = (void *)v18->f0x158_64;
                    v36 = 1 - (uint32_t)(uint16_t)v34;
                    v17 = (int16_t)v17;
                    v37 = (uint32_t)v33 + 2;
                    for (;;) {
                        v38 = *(uint16_u *)(v35 + (uint64_t)(uint32_t)v17 * 24 + 8);
                        if (v38 != -1 && *(uint16_u *)(v18->f0x180_64 + ((uint64_t)(uint32_t)v38 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_138[8] = v37;
                        if ((uint16_t)(v36 + v37 + 1) == 2) goto break_b40;
                        v17 = v17 + 1;
                        v37 = (uint32_t)v37 + 1;
                    }
                } while ((int16_t)v17 < v34);
            }
        break_b40:
            v39 = *(ptr_u *)&local_138[16];
            if (v39 != NULL) {
                v40 = *(ptr_u *)&local_138[24];
                v41 = *(uint16_u *)v40;
                *(uint16_u *)v40 = v41 - 1;
                if (v41 == 1) {
                    v42 = v39->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v43 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[40] = v43;
                    } else {
                        v43 = *(uint64_u *)*(uint64_u *)&local_168[40];
                    }
                    if (v43 != v42) {
                        sub_1402c59f0(v39);
                    }
                }
            }
            v8 = (void *)a1->f0x2c8_64;
        }
        v44 = *(uint16_u *)(v8 + v6 + 180);
        v45 = !(v9 > v11) ? 0 : v12 ^ 0x10020147f3fe0;
        if (v44 != 0xffff) {
            v46 = VCALL(v7, 129)(v7, v44);
            if ((uint16_t)v46 != 0xffff) {
                sub_1454b6460(v7->f0x8_64, (uint16_t)v46, v45);
                sub_1455cea70(v7->f0x8_64, (uint16_t)v46, 192);
            }
        }
        v47 = a1->f0x2c8_64 + v6;
        v48 = *(uint32_u *)(v47 + 1236);
        if (v48 == 0) goto continue_b63;
        v49 = *(ptr_u *)(v47 + 1240);
        v50 = v49 + ((uint64_t)v48 << 2);
        do {
            v51 = sub_144e25cf0(v7, *(uint32_u *)v49);
            if ((uint16_t)v51 == 0xffff) goto L_b62;
            v52 = (uint32_t)sub_1454e3ba0(v7->f0x170_64, (uint16_t)v51) << 2;
            v53 = (int64_t)(int16_t)v51 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
            v54 = *(uint16_u *)(v53 + ((int64_t)*(int32_u *)(g_1466c7130 + v52) << 1) + 26);
            v55 = *(uint16_u *)(v53 + ((int64_t)*(int32_u *)(g_146161460 + v52) << 1) + 26);
            if (v54 >= v55) {
                v56 = v54;
            } else {
                v56 = v54;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, (uint32_t)v56)   != 0xffff) break;
                    v57 = (uint32_t)v56 + 1;
                    if (v55 == (uint16_t)v57) goto L_b62;
                    v56 = v57;
                }
            }
            if ((uint16_t)v56 >= v55) goto L_b62;
            for (;;) {
                v58 = VCALL(v7, 129)(v7, (uint32_t)v56);
                sub_1454b6460(v7->f0x8_64, (uint16_t)v58, 0);
                do {
                    v59 = v56 + 1;
                    if ((uint16_t)v59 >= v55) goto L_b62;
                    v60 = VCALL(v7, 129)(v7, v59);
                    v56 = (uint32_t)v56 + 1;
                } while ((uint16_t)v60 == 0xffff);
            }
        L_b62:
            v49 = v49 + 4;
        } while (v49 != v50);
    continue_b63:
        v3 = (struct s_14019b410_36 *)(uint64_t)a1->f0x2c4_32;
        v5 = v5 + 1;
    } while (v5 < (uint64_t)v3);
    return (uint64_t)v3;
}
