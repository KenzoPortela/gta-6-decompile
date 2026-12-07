#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458be0d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f8d60.h"
#include "americas/src/sub_story/game/control/control_1422f8d80.h"
#include "americas/src/sub_story/game/audio/audio_144ad4a80.h"

uint64_t sub_1458be0d0(void)
{
    return sub_1458be0e0();
}

uint64_t sub_1458be0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcd350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcd350)), ((uint64_t)(sub_144ad4a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f8d60)), ((uint64_t)(sub_1422f8d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
