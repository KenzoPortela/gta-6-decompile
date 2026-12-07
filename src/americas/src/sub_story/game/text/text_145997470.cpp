#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145997470.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8480.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae84c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d680.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eee40.h"
#include "americas/src/sub_story/game/script/script_145ec2020.h"

uint64_t sub_145997470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983f68)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8480)), ((uint64_t)(sub_145ec2020)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146983eef = sub_1459974e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459974e0(void)
{
    return sub_1459974f0();
}

uint64_t sub_1459974f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a345e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a345e0)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146a345a4 = sub_1458eefc0();
    }
    return (uint64_t)v1;
}
