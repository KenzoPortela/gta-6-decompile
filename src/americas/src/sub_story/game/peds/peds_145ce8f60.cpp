#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ce8f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b20.h"
#include "americas/src/sub_story/game/task/ai_142ac5e00.h"
#include "americas/src/sub_story/game/task/ai_142ac5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafe80.h"

uint64_t sub_145ce8f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a8f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a8f90)), ((uint64_t)(sub_142ac5e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145aafe80)), ((uint64_t)(sub_142ac5e10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a8ed9 = sub_141426b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
