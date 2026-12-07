#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9b50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b20.h"
#include "americas/src/sub_story/game/script/script_142ac5770.h"
#include "americas/src/sub_story/game/script/script_142ac5780.h"
#include "americas/src/sub_story/game/renderer/renderer_1459642e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb050.h"

uint64_t sub_145ce9b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ab548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ab548)), ((uint64_t)(sub_142ac5770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb050)), ((uint64_t)(sub_142ac5780)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469ab50b = sub_141426b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964350());
    }
    return (uint64_t)v1;
}
