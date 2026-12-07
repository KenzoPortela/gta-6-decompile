#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afef40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64550.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_142ae6780.h"
#include "americas/src/sub_story/game/peds/peds_142ae67c0.h"
#include "americas/src/sub_story/game/peds/peds_144ca1c90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458bf8a0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0680.h"
#include "americas/src/sub_story/game/peds/peds_145e97bd0.h"

uint64_t sub_145afef40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988a80)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6780)), ((uint64_t)(sub_1459e0680)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469889ab = sub_145afefb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afefb0(void)
{
    return sub_145afefc0();
}

uint64_t sub_145afefc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf410)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1c90)), ((uint64_t)(sub_145e97bd0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf8a0());
    }
    return (uint64_t)v1;
}
