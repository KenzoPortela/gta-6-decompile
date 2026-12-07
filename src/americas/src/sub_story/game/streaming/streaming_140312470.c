#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

void sub_140312470(void *a1, struct s_140312470_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3, v7, v8, v11, v12, v14, v16, v20, v22;
    struct s_140312470_32 *v2;
    struct s_14047cb10_0 *v4;
    uint64_t v5, v17;
    struct s_140312470_33 *v6;
    struct s_140312470_34 *v9;
    struct s_140312470_35 *v10;
    struct s_14132ff90_0 *v13;
    struct s_140312470_37 *v15;
    struct s_140312470_38 *v18;
    struct s_140312470_39 *v19;
    struct s_140312470_40 *v21;
    uint32_t local_3c;
    uint64_t local_38;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (a2->f0x30_8 == 4) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_140312470_32 *)sub_144fa4a90(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v4 = (struct s_14047cb10_0 *)v2->f0x18_64;
            if (v4 == NULL) {
                v3 = v1;
            } else {
                v5 = sub_14047cad0(v4);
                if ((uint32_t)v5 != 0) {
                    *(uint32_u *)a1 = v5;
                    return;
                }
                v5 = sub_140d10a00(v4);
                if ((uint32_t)v5 != 0) {
                    *(uint32_u *)a1 = v5;
                    return;
                }
                v3 = a2->f0x9c_32;
            }
        }
        v6 = (struct s_140312470_33 *)sub_144eaa5a0(v3);
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            if (v7 != 0) {
                if ((v6->f0x11c9_8 & 0x20) == 0) {
                    v8 = v7;
                    *(uint32_u *)a1 = v8;
                    return;
                }
                v9 = (struct s_140312470_34 *)v6->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_140312470_35 *)v9->f0x28_64;
                    if (v10 != NULL) {
                        if ((*(uint8_t *)(v10->f0x10_64 + 868) & 2) != 0) {
                            v8 = v7;
                            *(uint32_u *)a1 = v8;
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_140100720(&local_3c, a2);
    v11 = local_3c;
    if (v11 != 0) {
        v5 = v11;
        *(uint32_u *)a1 = v5;
        return;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_14132ff90_0 *)sub_1450da490(v12);
    if (((a4 ^ 1) | (v13 == NULL)) != 0) {
        v14 = v12;
    } else if ((uint8_t)sub_14132ff90(v13) == 0) {
        v14 = v12;
    } else {
        v15 = (struct s_140312470_37 *)sub_1418bcb80(v13);
        if (v15 == NULL) {
            v14 = v12;
        } else {
            v16 = v15->f0x100_32;
            if (v16 != 0) {
                v8 = v16;
                *(uint32_u *)a1 = v8;
                return;
            }
            sub_1440b7020(v15, &local_38, a3, a2);
            v17 = local_38;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_14ab7f650;
                v19 = (struct s_140312470_39 *)sub_1400ff550(v18->f0x370_64, v18->f0x378_16, v17, 0);
                if (v19 != NULL) {
                    v20 = v19->f0x3c_32;
                    if (v20 != 0) {
                        v5 = v20;
                        *(uint32_u *)a1 = v5;
                        return;
                    }
                }
            }
            v14 = a2->f0x9c_32;
        }
    }
    v21 = (struct s_140312470_40 *)sub_14523b630(v14);
    if (v21 != NULL) {
        v22 = v21->f0x1c_32;
        if (v22 != 0 && v21->f0x1b_8 == 0) {
            v8 = v22;
            *(uint32_u *)a1 = v8;
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
