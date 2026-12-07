#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b15570.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430a3a0.h"
#include "americas/src/sub_story/game/control/control_14430a520.h"
#include "americas/src/sub_story/game/control/control_14430a530.h"
#include "americas/src/sub_story/game/system/system_1456e1ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874960.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67480.h"

uint64_t sub_145b15570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc19a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc19a0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430a3a0)), ((uint64_t)(sub_145b67480)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc1895 = sub_140435740();
        *(uint64_u *)&g_146cc1928 = sub_145b155f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b155f0(void)
{
    return sub_145b15600();
}

uint64_t sub_145b15600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc1760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc1760)), ((uint64_t)(sub_14430a520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430a530)), ((uint64_t)(sub_14430a560)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146cc16eb = sub_140435740();
    }
    return (uint64_t)v1;
}
