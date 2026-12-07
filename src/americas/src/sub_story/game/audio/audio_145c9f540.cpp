#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9f540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/control/control_1422f3150.h"
#include "americas/src/sub_story/game/control/control_1422f3160.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"

uint64_t sub_145c9f540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685bf60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685bf60)), ((uint64_t)(class_1461b0dc0__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f3160)), ((uint64_t)(sub_1422f31d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14685bef9 = sub_14586bd50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
