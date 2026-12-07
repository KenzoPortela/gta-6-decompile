#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad35e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf1a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ebe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ec40.h"
#include "americas/src/sub_story/game/frontend/frontend_1456dece0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d230.h"

uint64_t sub_145ad35e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57900)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14580ca90)), ((uint64_t)(sub_142f1ebe0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad3640());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad3640(void)
{
    return sub_145ad3650();
}

uint64_t sub_145ad3650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57888)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1415a4ea0)), ((uint64_t)(sub_142f1ec40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d2f0());
    }
    return (uint64_t)v1;
}
