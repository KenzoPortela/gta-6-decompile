#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0030.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1410bfcd0(struct class_1463b0070 *a1, struct s_1410bfcd0_1 *a2, uint8_t a3)
{
    uint64_t v1, v23, v35;
    struct s_1410bfcd0_32 *v2;
    struct s_1410bfcd0_33 *v3;
    struct s_1410bfcd0_41 *v4;
    struct s_1410bfcd0_42 *v5;
    uint32_t v6, v7, v10, v13, v17, v18, v20, v24, v29, v30, v32, v36;
    void *v8, *v9, *v15, *v19, *v27, *v31;
    struct s_1410bfcd0_43 *v11;
    struct s_140a35080_2 *v12;
    struct s_1410bfcd0_34 *v14;
    struct s_1410bfcd0_35 *v16;
    struct s_1410bfcd0_39 *v21;
    struct s_140a35080_2 *v22;
    struct s_1410bfcd0_36 *v25;
    struct s_1410bfcd0_37 *v26;
    struct s_1410bfcd0_38 *v28;
    struct s_1410bfcd0_40 *v33;
    struct s_140a35080_2 *v34;
    uint128_t local_68;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x158_64;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    sub_141778e60(a1, &local_50, &local_48);
    v2 = (struct s_1410bfcd0_32 *)sub_14138dc30(v1, a1->f0x3a4_32);
    v3 = (struct s_1410bfcd0_33 *)a1->f0x10_64;
    if ((a1->f0x138_8 & 8) == 0) {
        v4 = (struct s_1410bfcd0_41 *)sub_1450da490(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        if (a2 == NULL || (a2->f0x48_8 & 1) == 0) {
            v5 = (struct s_1410bfcd0_42 *)local_48;
            if (v5 != NULL) {
                v6 = v5->f0x1dc_32;
                if (v6 != 0) {
                    v7 = v6;
                    goto L_b49;
                }
            }
            v8 = (void *)local_50;
            if (v8 == NULL) goto L_b51;
            v9 = v8 + 52;
        } else {
            v9 = (void *)a2 + 48;
        }
        v10 = *(uint32_u *)v9;
        if (v10 != 0) {
            v7 = v10;
        L_b49:
            v11 = *(ptr_u *)&g_14ab7f650;
            v12 = (struct s_140a35080_2 *)sub_1400ff260(v11->f0x2c8_64, v11->f0x2d0_16, v7);
            if (v12 == NULL) goto L_b52;
            local_68 = 0;
            sub_140100410(&local_54, v3, v3, v12, __unset(stack_28), __unset(stack_30));
            v13 = local_54;
            if (v13 != 0) {
                v7 = v13;
                goto L_b52;
            }
        }
    L_b51:
        if ((uint8_t)sub_1410c0030(a1->f0x158_64, a1->f0x3a4_32) == 0) {
            a1->f0x158_8 = a1->f0x158_8 | 1;
            return;
        }
        v7 = 0;
    L_b52:
        if (v4->f0x560_32 != v7) {
            v4->f0x560_32 = v7;
        }
    } else {
        if (v3 != NULL) {
            v14 = (struct s_1410bfcd0_34 *)sub_1450da490(v3->f0x9c_32);
            if (v14 != NULL) {
                if (a2 != NULL && (a2->f0x48_8 & 1) != 0) {
                    v15 = (void *)a2 + 44;
                } else {
                    v16 = (struct s_1410bfcd0_35 *)local_48;
                    if (v16 != NULL) {
                        v17 = v16->f0x1d8_32;
                        if (v17 != 0) {
                            v18 = v17;
                            goto L_b28;
                        }
                    }
                    v19 = (void *)local_50;
                    if (v19 == NULL) goto L_b10;
                    v15 = v19 + 48;
                }
                v20 = *(uint32_u *)v15;
                if (v20 != 0) {
                    v18 = v20;
                L_b28:
                    v21 = *(ptr_u *)&g_14ab7f650;
                    v22 = (struct s_140a35080_2 *)sub_1400ff260(v21->f0x2c8_64, v21->f0x2d0_16, v18);
                    if (v22 == NULL) goto L_b11;
                    v23 = sub_1416a4a50(a1);
                    local_68 = 0;
                    sub_140100410(&local_54, v3, v23, v22, __unset(stack_28), __unset(stack_30));
                    v24 = local_54;
                    if (v24 != 0) {
                        v18 = v24;
                        goto L_b11;
                    }
                }
            L_b10:
                if ((uint8_t)sub_1410c0030(a1->f0x158_64, a1->f0x3a4_32) != 0) {
                    v18 = 0;
                L_b11:
                    if (v14->f0x560_32 != v18) {
                        v14->f0x560_32 = v18;
                    }
                }
                a1->f0x158_8 = a1->f0x158_8 | 1;
            }
        }
        if (v2 != NULL && a3 == 0 && v2->f0x2f8_64 != 0) {
            return;
        }
        v25 = (struct s_1410bfcd0_36 *)sub_1416a4a50(a1);
        if (v25 == NULL) {
            return;
        }
        v26 = (struct s_1410bfcd0_37 *)sub_1450da490(v25->f0x9c_32);
        if (v26 == NULL) {
            return;
        }
        if (a2 != NULL && (a2->f0x48_8 & 1) != 0) {
            v27 = (void *)a2 + 48;
        } else {
            v28 = (struct s_1410bfcd0_38 *)local_48;
            if (v28 != NULL) {
                v29 = v28->f0x1dc_32;
                if (v29 != 0) {
                    v30 = v29;
                    goto L_b31;
                }
            }
            v31 = (void *)local_50;
            if (v31 == NULL) goto L_b24;
            v27 = v31 + 52;
        }
        v32 = *(uint32_u *)v27;
        if (v32 != 0) {
            v30 = v32;
        L_b31:
            v33 = *(ptr_u *)&g_14ab7f650;
            v34 = (struct s_140a35080_2 *)sub_1400ff260(v33->f0x2c8_64, v33->f0x2d0_16, v30);
            if (v34 == NULL) goto L_b25;
            v35 = a1->f0x10_64;
            local_68 = 0;
            sub_140100410(&local_54, v35, v25, v34, __unset(stack_28), __unset(stack_30));
            v36 = local_54;
            if (v36 != 0) {
                v30 = v36;
                goto L_b25;
            }
        }
    L_b24:
        if ((uint8_t)sub_1410c0030(a1->f0x158_64, a1->f0x3a4_32) == 0) {
            a1->f0x158_8 = a1->f0x158_8 | 1;
            return;
        }
        v30 = 0;
    L_b25:
        if (v26->f0x560_32 != v30) {
            v26->f0x560_32 = v30;
        }
    }
    a1->f0x158_8 = a1->f0x158_8 | 1;
    return;
}
