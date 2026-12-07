#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142be8550.h"
#include "americas/src/sub_story/game/camera/camera_1456d0510.h"
#include "americas/src/sub_story/game/network/network_14585ed30.h"
#include "americas/src/sub_story/game/animation/animation_145873e00.h"

uint64_t sub_145cf3580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ce780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ce780)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585ed30)), ((uint64_t)(sub_142be8550)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ce743 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145873e00());
    }
    return (uint64_t)v1;
}
