#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458ac190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3cd0.h"

uint64_t sub_1458ac190(void)
{
    return sub_1458ac1a0();
}

uint64_t sub_1458ac1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f030)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}
