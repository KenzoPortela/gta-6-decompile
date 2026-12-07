#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ff6b30.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/scene/scene_14119d610.h"
#include "americas/src/sub_story/game/camera/camera_1430c5030.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_141ff6b30(struct class_1463cac30 *a1)
{
    struct s_141ff6b30_33 *v1;
    struct s_141ff6b30_34 *v2;

    v1 = (struct s_141ff6b30_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_140eccea0(a1, 0) != 0) {
        sub_14546c910(a1, 2); return;
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_1409c7c50(v1, 0) != 0 && (v1->f0xfaf8_8 & 4) != 0) {
            v2 = (struct s_141ff6b30_34 *)sub_140abbdb0(a1);
            sub_1430c5030(v2);
            sub_14025cea0(a1->f0x280_64, *(uint32_u *)v2->f0x38_64, 0);
            sub_14042fa70(a1->f0x280_64, *(uint32_u *)v2->f0x68_64, v1->f0xfb44_32); return;
        }
    }
    return;
}
