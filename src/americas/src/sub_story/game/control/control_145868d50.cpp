#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/control/control_145868db0.h"
#include "americas/src/sub_story/game/peds/peds_145d11af0.h"

uint64_t sub_145868d50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a37a00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a37a00, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e09950, sub_145d11af0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868db0());
    }
    return (uint64_t)v1;
}
