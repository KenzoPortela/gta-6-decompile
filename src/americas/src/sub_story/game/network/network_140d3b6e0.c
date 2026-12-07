#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_140d3b6e0(void)
{
    sub_140d3b6f0();
    return 1;
}

void sub_140d3b6f0(void)
{
    struct s_140d3b6f0_32 *v1;
    struct s_140d3b6f0_33 *v2, *v6;
    struct s_140d3b6f0_40 *v3;
    struct s_140d3b6f0_35 *v4, *v7;
    uint32_t v5;
    struct s_140d3b6f0_36 *v8;
    struct s_144f3ea40_0 *v9;
    uint64_t v10;
    struct s_140d3b6f0_43 *v11;
    struct s_140d3b6f0_37 *v12;
    struct s_140d3b6f0_38 *v13;
    struct s_140d3b6f0_39 *v14;
    void *v15;
    struct s_140d3b6f0_44 *v16;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
    } else {
        v2 = *(ptr_u *)&g_14ab760c8;
        v5 = v1->f0x9c_32;
        if (v2 == NULL) {
            v6 = (struct s_140d3b6f0_33 *)sub_144de6230(v5);
            if (v6 != NULL) {
                v2 = v6->f0x30_8 == 2 ? v6 : NULL;
            } else {
                v2 = NULL;
            }
        }
        if ((uint8_t)sub_144ed28b0(v5) == 0) {
            v4 = NULL;
        } else {
            v7 = (struct s_140d3b6f0_35 *)sub_1450021b0(*(uint64_u *)(sub_144e63d10(v5) + 1672));
            if (v7 != NULL) {
                v4 = v7->f0x30_8 == 2 ? v7 : NULL;
            } else {
                v4 = NULL;
            }
        }
        v8 = (struct s_140d3b6f0_36 *)sub_144dd7540(v5);
        if (v8 != NULL) {
            if ((uint8_t)sub_145234ca0(v8, 1) != 0) {
                v9 = *(ptr_u *)(sub_144da10f0(v5) + 1616);
                v10 = 157;
            } else {
                if ((v8->f0x12_8 & 0x20) == 0) goto L_b9;
                v9 = *(ptr_u *)(sub_144da10f0(v5) + 1616);
                v10 = 2;
            }
            v11 = (struct s_140d3b6f0_43 *)sub_144f3ea40(v9, v10);
            if (v11 != NULL) {
                v3 = (struct s_140d3b6f0_40 *)sub_1411d14d0(v11->f0x140_32);
                if (v3 != NULL) goto L_b13;
            }
        }
    L_b9:
        v12 = (struct s_140d3b6f0_37 *)sub_144da10f0(v5);
        if (v12 != NULL) {
            v13 = (struct s_140d3b6f0_38 *)sub_144f3ea40(v12->f0x650_64, 266);
            if (v13 != NULL) {
                v3 = (struct s_140d3b6f0_40 *)sub_144de7c70(v13->f0x128_32);
                if (v3 != NULL && v3->f0x30_8 == 2) goto L_b13;
            }
        }
        v14 = *(ptr_u *)&g_149e26118;
        if (v14 != NULL) {
            v15 = (void *)sub_14506c3d0(v14->f0x9c_32);
            if (v15 == NULL) {
                v3 = NULL;
            } else {
                v16 = (struct s_140d3b6f0_44 *)sub_144dd9c70(VCALL(v15, 44)(v15), 0x1324c9da);
                if (v16 == NULL) {
                    v3 = NULL;
                } else if (*(uint32_u *)(v16->f0x68_64 + 24) != 1) {
                    v3 = NULL;
                } else {
                    v3 = *(ptr_u *)&g_149e26118;
                }
            }
        } else {
            v3 = NULL;
        }
    }
L_b13:
    sub_14546b690(&g_149e26110, v2);
    sub_14546b690(&g_149e26118, v3);
    sub_14546b690(&g_149e26120, v4); return;
}
