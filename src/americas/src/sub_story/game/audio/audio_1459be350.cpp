#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459be350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5e50.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6820.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6830.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6840.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6850.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6880.h"

uint64_t sub_1459be350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a44f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a44f8)), ((uint64_t)(sub_142ac6820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1415d5e50)), ((uint64_t)(sub_142ac6830)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a4229 = sub_1459be3c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be3c0(void)
{
    return sub_1459be3d0();
}

uint64_t sub_1459be3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a41b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a41b0)), ((uint64_t)(sub_142ac6840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6850)), ((uint64_t)(sub_142ac6880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
