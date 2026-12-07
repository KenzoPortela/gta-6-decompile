#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410274d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_1426a7480.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_1410274d0(struct s_1410274d0_0 *a1, uint32_t a2)
{
    if (((uint8_t)((a2 >> 12) & 1) & (uint8_t)sub_144e37190(a1->f0x9c_32)) == 1) {
        sub_141027510(a1); return;
    }
    return;
}

void sub_141027510(struct s_141027510_0 *a1)
{
    uint32_t v1;
    struct s_141027510_32 *v2;
    struct s_140cad790_1 *v3;
    uint64_t v4;
    struct s_141027510_33 *v5;
    struct s_140872830_2 *v6;
    struct class_146272d70 *v7;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141027510_32 *)sub_144dd7510(v1);
    local_30 = (uint64_t)v2;
    if (((v2 == NULL) | ((uint8_t)sub_14506d5a0(v1) ^ 1)) != 0) {
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_38 = (uint64_t)v3;
    if ((uint8_t)(v2->f0xfa_8 - 9) < 3) {
        v4 = ((uint64_t)(sub_1409ebac0(v3)));
        if (((v4 != (uint64_t)v2) | (uint8_t)sub_144e238f0(v1)) == 0 && (*(uint8_t *)(v2->f0x20_64 + 1028) & 2) == 0) {
            if ((uint8_t)sub_140cad6d0(a1, v3, 0, 0, 0, 0, 1, 1, 1, 1) != 0) {
                sub_14384f620(a1, &local_38, &local_30);
            }
        }
    }
    if (((uint64_t)(sub_145234970(v2, 0, 0))) == (uint64_t)a1) {
        return;
    }
    v5 = (struct s_141027510_33 *)sub_144e24670(v2->f0x9c_32);
    if (v5 != NULL && v5->f0x1e90_8 == 1) {
        v6 = (struct s_140872830_2 *)sub_1404c9b60(v5->f0x1e88_32, v5->f0x1e8c_8);
        if (v6 != NULL) {
            v7 = (struct class_146272d70 *)sub_140871a00();
            ((struct class_146272d70 *)(v7))->ctor(v6, v2);
            sub_14082e1f0(((struct class_14626cb90 *)(v7)), -1.0f);
            sub_140871790(a1->f0x9c_32, v7);
        }
    }
    return;
}
