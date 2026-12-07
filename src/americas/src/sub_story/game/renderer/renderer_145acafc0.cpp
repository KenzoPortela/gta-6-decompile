#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acafc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/audio/audio_144396de0.h"
#include "americas/src/sub_story/game/audio/audio_145821310.h"
#include "americas/src/sub_story/game/audio/audio_145e12610.h"
#include "americas/src/sub_story/game/audio/audio_145f0aba0.h"

uint64_t sub_145acafc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceb5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceb5b8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145821310)), ((uint64_t)(sub_144396de0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ceb57d = sub_145acb030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413ecab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb030(void)
{
    return sub_145acb040();
}

uint64_t sub_145acb040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce90d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce90d8)), ((uint64_t)(sub_145f0aba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e12610)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
