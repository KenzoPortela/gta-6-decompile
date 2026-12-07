#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d15ec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/camera/camera_1456d0540.h"
#include "americas/src/sub_story/game/audio/audio_1458220e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d168c0.h"

uint64_t sub_145d15ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c5c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d168c0)), ((uint64_t)(sub_142e81940)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4c58b = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458220e0());
    }
    return (uint64_t)v1;
}
