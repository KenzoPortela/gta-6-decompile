#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d9a8f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_144953bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145942300.h"
#include "americas/src/sub_story/game/animation/animation_1459bf990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a55bb0.h"
#include "americas/src/sub_story/game/animation/animation_145b92760.h"
#include "americas/src/sub_story/game/peds/peds_145b92eb0.h"
#include "americas/src/sub_story/game/animation/animation_145bde400.h"
#include "americas/src/sub_story/game/streaming/streaming_145bed0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c48c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5270.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5280.h"
#include "americas/src/sub_story/game/task/ai_145edc550.h"
#include "americas/src/sub_story/game/task/ai_145edc580.h"
#include "americas/src/sub_story/game/task/ai_145edc5b0.h"

void sub_141d9a8f0(uint32_t a1)
{
    struct class_1463ce850 *v1;

    if (a1 == 32) {
        sub_145bed0f0();
        sub_145c48c40();
        sub_145a55bb0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_1459bf990();
    sub_145ed5260();
    sub_145ed5270();
    sub_145b92760();
    sub_145edc550();
    sub_145edc580();
    sub_145edc5b0();
    sub_145ed5280();
    sub_145bde400();
    v1 = (struct class_1463ce850 *)sub_144f97130(7912);
    if (v1 != NULL) {
        ((struct class_1463ce850 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14a9b1b48 = v1;
    sub_145942300();
    sub_144953bf0(((struct class_1463ce850 *)(*(uint64_u *)&g_14a9b1b48)), 1);
    sub_144953bf0(((struct class_1463ce850 *)(*(uint64_u *)&g_14a9b1b48)), 6); return;
}
