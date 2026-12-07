#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145869740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc4f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2180.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2190.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd21a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2270.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2290.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd22c0.h"

uint64_t sub_145869740(void)
{
    return sub_145869760();
}

uint64_t sub_145869750(void)
{
    return sub_1458697b0();
}

uint64_t sub_145869760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27c68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27c68)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2290)), ((uint64_t)(sub_142dd22c0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458697b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28418)), ((uint64_t)(sub_142dd2180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a2839b = sub_145869810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145869810(void)
{
    return sub_145869820();
}

uint64_t sub_145869820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28348)), ((uint64_t)(sub_142dd2190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd21a0)), ((uint64_t)(sub_141fdc4f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
