#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3b90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a983b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3870.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac83f0.h"
#include "americas/src/sub_story/game/network/network_145d3f5a0.h"

uint64_t sub_145ad3b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ace520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ace520)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3dd0)), ((uint64_t)(sub_145d3f5a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad3bf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad3bf0(void)
{
    return sub_145ad3c00();
}

uint64_t sub_145ad3c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acedb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acedb0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3870)), ((uint64_t)(sub_145ac83f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141bec0c0());
    }
    return (uint64_t)v1;
}
