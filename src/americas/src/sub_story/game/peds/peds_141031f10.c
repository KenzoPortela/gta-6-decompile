#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141031f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/system/system_140763280.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/task/ai_143530200.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_141031f10(struct class_1462f8ca0 *a1, struct s_141031f10_1 *a2)
{
    uint32_t v1, v3, v4, v6, v9, v10, v11, v13, v14, v15, v18, v19, v20, v22, v23;
    struct s_141031f10_32 *v2;
    void *v5, *v16, *v17, *v24, *v25;
    struct s_141031f10_34 *v7;
    struct s_141031f10_33 *v8;
    struct s_141031f10_35 *v12;
    struct s_141031f10_36 *v21;
    struct s_141031f10_37 *v26;
    struct s_143530200_0 *v27;
    struct s_141031f10_38 *v28;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a1->f0x6b0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_142813960(v5 + v3 * v2->f0x8_32);
                }
            }
        }
    }
    if ((a1->f0x5d9_8 & 0x10) != 0) {
        v6 = a1->f0x6b0_32;
        if (v6 == 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v7 = NULL;
            } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = NULL;
            } else {
                v7 = (struct s_141031f10_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        }
        v11 = a1->f0x6b4_32;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v15 = v11;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v15 = v11;
            } else {
                v16 = (void *)v12->f0x0_64;
                if (((v16 == NULL) | (v7 == NULL)) != 0) {
                    v15 = v11;
                } else {
                    v17 = v16 + v13 * v12->f0x8_32;
                    v18 = *(uint32_u *)(v17 + 156);
                    if ((uint8_t)sub_144eb1320(v18) != 0) {
                        v15 = v11;
                    } else if ((uint8_t)sub_144e23920(v18) != 0) {
                        v15 = v11;
                    } else {
                        v19 = v7->f0x9c_32;
                        if ((uint8_t)sub_144eb1320(v19) == 0) {
                            v15 = v11;
                        } else if ((uint8_t)sub_144e23920(v19) != 0) {
                            v15 = v11;
                        } else {
                            *(ptr_u *)local_50 = local_60;
                            *(ptr_u *)&local_50[8] = (void *)sub_142813970;
                            *(ptr_u *)local_60 = v17;
                            *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_60[8] = v7;
                            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, local_50);
                            v20 = a1->f0x6b4_32;
                            if (v20 == 0x1ffff) goto L_b30;
                            v15 = v20;
                        }
                    }
                }
            }
            v21 = *(ptr_u *)&g_14abb6918;
            v22 = v15 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) == 0) {
                if ((v23 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v24 = (void *)v21->f0x0_64;
                    if (v24 != NULL) {
                        v25 = v24 + v22 * v21->f0x8_32;
                        if ((uint8_t)sub_144e23920(*(uint32_u *)(v25 + 156)) == 0) {
                            if ((uint8_t)sub_141365d70(v25) == 0) {
                                v26 = (struct s_141031f10_37 *)sub_144da6540(a2->f0x9c_32);
                                if (v26 != NULL) {
                                    v27 = (struct s_143530200_0 *)v26->f0x10c8_64;
                                    if (v27 != NULL) {
                                        sub_143530200(v27, v25);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b30:
        v28 = (struct s_141031f10_38 *)sub_1451cada0(a2->f0x9c_32);
        if (v28 != NULL) {
            v28->f0x44_8 = v28->f0x44_8 & 0xfd;
        }
    }
    a1->f0x6a8_32 = 0;
    sub_140763280(a1);
    a1->f0x5d9_8 = a1->f0x5d9_8 & 0xe7;
    a1->f0x6b0_64 = 0x1ffff0001ffff;
    if (a1->f0x6ac_32 != 0) {
        sub_142813a60(0xffffffff);
        sub_140ae5d10((void *)a1 + 1708);
    }
    return;
}
