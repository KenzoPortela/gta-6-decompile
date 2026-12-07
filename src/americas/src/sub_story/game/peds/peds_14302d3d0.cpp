#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fe40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14302d3d0(struct s_14302d3d0_0 *a1, struct s_14302d3d0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_144ef62d0_0 *v2;
    struct s_14302d3d0_32 *v4;
    void *v6, *v8;
    uint64_t v7;
    struct s_14302d3d0_33 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_14067aed0(v1) != 0) {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
        if ((uint8_t)sub_144ef62d0(v2, 0) != 0) {
            return;
        }
        if (a2->f0x30_8 != 3) goto L_b13;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        v4 = (struct s_14302d3d0_32 *)sub_144fc0920(v3);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            v6 = (void *)v4->f0x18_64;
            v7 = v5 - 1;
            if (((v6 == NULL) | (v5 == 0)) == 0) {
                v8 = ((char *)(v6)) + v7 * 48;
                if ((uint8_t)sub_140d15620(((struct s_140d15620_0 *)(v8)), a1) != 0 && (*(uint8_t *)(((char *)(v8)) + 36) & 2) == 0) {
                    return;
                }
            }
        }
        v9 = (struct s_14302d3d0_33 *)sub_144fab120(a2->f0x9c_32);
        if (v9 != NULL) {
            if (v9->f0xec_32 == 1) {
                return;
            }
            if ((uint8_t)sub_141b91f30(((struct s_1406b8d70_0 *)(v9))) != 0) {
                return;
            }
        }
    }
L_b13:
    ((struct class_146282790 *)((struct class_146282790 *)&local_148))->ctor_2(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v10 = (struct s_1450cb0e0_0 *)local_48;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}
