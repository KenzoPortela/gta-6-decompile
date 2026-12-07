#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142975550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

void sub_142975550(struct s_1409cca50_0 *a1)
{
    struct s_142975550_32 *v1;
    struct s_142975550_33 *v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409cca50(a1) == 0) {
        return;
    }
    v2 = (struct s_142975550_33 *)sub_14549d080(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4b8_32;
    if (v3 != 0) {
        v2->f0x4b8_32 = v3 - 1;
        if (v3 != 1) {
            return;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_18)), v2->f0x4b0_32, v2->f0x4b4_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_18))->vf3();
    }
    return;
}
