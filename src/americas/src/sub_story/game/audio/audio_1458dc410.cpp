#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142328300.h"
#include "americas/src/sub_story/game/scene/scene_142328310.h"
#include "americas/src/sub_story/game/scene/scene_1423283e0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc470.h"

uint64_t sub_1458dc410(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146869770;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146869770, class_1461befa0__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142328310, sub_142328380, sub_1423283e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dc470());
    }
    return (uint64_t)v1;
}
