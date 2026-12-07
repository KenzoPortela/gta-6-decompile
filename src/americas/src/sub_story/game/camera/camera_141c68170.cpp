#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c68170.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138db10.h"
#include "americas/src/sub_story/game/camera/camera_142f80e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

void *sub_141c68170(struct s_141c68170_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5;
    struct s_141c68170_34 *v3;
    uint8_t v4, v7;
    struct s_141c68170_33 *v6;

    v1 = (void *)sub_140dcf860(((struct class_146187b70 *)(a1->f0x28_64)), ((struct class_146187b70 *)(a1->f0x30_64)), a2);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = a1->f0x20_32;
            if ((uint8_t)sub_145940230(v2) == 0) {
                v3 = (struct s_141c68170_34 *)sub_142f80e70(v2);
                if (v3 == NULL || (v3->f0x328_8 & 1) == 0) {
                    v4 = 1;
                    *(uint8_t *)(((char *)(v1)) + 40) = v4;
                    return v1;
                }
            }
            v4 = 0;
            *(uint8_t *)(((char *)(v1)) + 40) = v4;
            return v1;
        }
    } else if (a2 != 2) {
        if (a2 != 0) {
            v1 = NULL;
        } else {
            v5 = a1->f0x20_32;
            if ((uint8_t)sub_145940230(v5) == 0) {
                v6 = (struct s_141c68170_33 *)sub_142f80e70(v5);
                if (v6 == NULL || (v6->f0x328_8 & 1) == 0) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
            } else {
                v7 = 0;
            }
            v1 = (void *)sub_144f97130(48);
            if (v1 != NULL) {
                ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
                *(ptr_u *)(((char *)(v1)) + 32) = a1;
                *(ptr_u *)v1 = (void *)&g_1463b6628;
                *(uint8_t *)(((char *)(v1)) + 40) = v7;
            }
            a1->f0x28_64 = (uint64_t)v1;
        }
    } else {
        v1 = (void *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
            *(ptr_u *)(((char *)(v1)) + 32) = a1;
            *(ptr_u *)v1 = (void *)&g_1463b6638;
        }
        a1->f0x30_64 = (uint64_t)v1;
    }
    return v1;
}
