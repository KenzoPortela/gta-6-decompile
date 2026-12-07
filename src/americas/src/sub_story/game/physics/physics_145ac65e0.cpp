#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac65e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/network/network_14256d2e0.h"
#include "americas/src/sub_story/game/audio/audio_142ac6560.h"
#include "americas/src/sub_story/game/audio/audio_142ac6570.h"
#include "americas/src/sub_story/game/audio/audio_142ac6590.h"
#include "americas/src/sub_story/game/script/script_145ceb3c0.h"

uint64_t sub_145ac65e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a5be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a5be8)), ((uint64_t)(sub_142ac6560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb3c0)), ((uint64_t)(sub_142ac6570)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a5ab5 = sub_145ac6650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6650(void)
{
    return sub_145ac6660();
}

uint64_t sub_145ac6660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a5a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a5a60)), ((uint64_t)(sub_142ac6590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d2e0)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
