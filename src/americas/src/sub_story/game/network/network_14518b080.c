#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14518b080.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fe10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14518b080(struct s_14518b080_0 *a1, struct s_14518b080_1 *a2)
{
    struct s_14457fe10_16 *v1;
    struct s_14518b080_33 *v2;
    struct s_14518b080_34 *v3;

    if (a2 != NULL) {
        if ((uint32_t)sub_1406151a0(a2->f0x18_64) != 0) {
            v1 = (struct s_14457fe10_16 *)sub_14457fe10(a2, 1);
            v2 = (struct s_14518b080_33 *)sub_14515ba70(a1, 0x200002);
            sub_140ea8520((void *)v2 + 64, &g_149e30318, v1);
            v2->f0xb_8 = v2->f0xb_8 | 4;
            if (v1 != NULL) {
                sub_14503e5c0(v1);
            }
            if (a1->f0x38_64 != 0) {
                return;
            }
            sub_1451598a0(a1); return;
        }
    }
    if ((*(uint8_t *)(sub_145159620(a1) + 11) & 4) != 0) {
        v3 = (struct s_14518b080_34 *)sub_14515ba70(a1, 0x200002);
        sub_140d46430((void *)v3 + 64, 3);
        v3->f0xb_8 = v3->f0xb_8 & 0xfb;
        if (a1->f0x38_64 == 0) {
            sub_1451598a0(a1); return;
        }
    }
    return;
}
