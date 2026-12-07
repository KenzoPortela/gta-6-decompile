#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425164b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14253cb30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1425164b0(struct s_1425164b0_0 *a1)
{
    struct s_1425164b0_32 *v1;
    uint64_t v2, v3;
    struct s_1425164b0_34 *v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_1425164b0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        sub_140c4abf0(v1, 0x96f989e2, 0);
        v2 = a1->f0x100_64;
        if (v2 != 0) {
            v3 = a1->f0x60_64;
            *(uint64_u *)local_48 = a1->f0x48_64;
            *(uint64_u *)&local_48[8] = v2;
            *(uint64_u *)&local_48[16] = v3;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_14253cb30;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
            if (*(uint8_t *)(a1->f0x100_64 + 48) == 3) {
                v4 = (struct s_1425164b0_34 *)sub_144da6540(v1->f0x9c_32);
                sub_141403d80(v4->f0x1078_64, *(uint32_u *)&g_14a9ae084);
            }
        }
    }
    return;
}
