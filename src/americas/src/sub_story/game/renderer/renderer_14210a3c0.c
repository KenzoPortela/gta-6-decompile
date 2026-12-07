#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_14210a3c0(struct class_14665a4f0 *a1)
{
    struct s_14210a3c0_32 *v1;
    uint32_t v2, v6, v12, v14;
    struct s_144f02e30_0 *v3;
    struct s_14210a3c0_33 *v4;
    struct s_14210a3c0_34 *v5;
    struct s_14210a3c0_35 *v7;
    uint8_t v8, v13;
    struct s_14210a3c0_36 *v9;
    uint64_t v10, v15, v16, v17;
    struct s_14210a3c0_38 *v11;

    v1 = (struct s_14210a3c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 != NULL) {
        v4 = (struct s_14210a3c0_33 *)sub_144f02e30(v3, 1);
        if (v4 != NULL) {
            v5 = (struct s_14210a3c0_34 *)sub_144f3a220(v4->f0xe80_32);
            if ((((void *)v5 == v1) | (v5 == NULL)) == 0) {
                v6 = v5->f0x9c_32;
                v7 = (struct s_14210a3c0_35 *)sub_144fa1860(v6);
                if (v7 != NULL) {
                    v8 = v7->f0xe58_64;
                    v9 = (struct s_14210a3c0_36 *)sub_1450f21c0(v6);
                    if (v9 == NULL) {
                        if ((v8 & 0x40) == 0) goto L_b1;
                    } else if ((v8 & 0x40) == 0) goto L_b8;
                    v10 = a1->f0x9f8_64;
                    if ((v10 >> 18) & 1) {
                        return;
                    }
                    v11 = (struct s_14210a3c0_38 *)sub_144ef6280(v2);
                    v12 = v11->f0x28_32;
                    if ((v12 >> 30) & 1) {
                        v13 = 1;
                    } else {
                        v14 = v11->f0xb4_32 >> 30;
                        v13 = (uint8_t)v14 & 1;
                    }
                    a1->f0xa41_8 = v13;
                    v11->f0x28_32 = v12 | 0x40000000;
                    v15 = v10 | 0x40000;
                    a1->f0x9f8_64 = v15;
                    return;
                }
                v9 = (struct s_14210a3c0_36 *)sub_1450f21c0(v6);
                if (v9 == NULL) goto L_b1;
            L_b8:
                if ((int32_t)(v9->f0x4ac_32 << 28) > 536870912) {
                    return;
                }
            }
        }
    }
L_b1:
    v16 = a1->f0x9f8_64;
    if ((v16 >> 18) & 1) {
        v17 = sub_144ef6280(v2) + 40;
        *(uint32_u *)v17 = (*(uint32_u *)v17 & 0xbfffffff) | (-(uint32_t)a1->f0xa41_8 & 0x40000000);
        v15 = v16 & 0xfffffffffffbffff;
        a1->f0x9f8_64 = v15;
    }
    return;
}
