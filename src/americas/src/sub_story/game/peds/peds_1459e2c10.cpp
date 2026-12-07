#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8840.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae88b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae88c0.h"
#include "americas/src/sub_story/game/text/text_142ae8920.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8930.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8960.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46600.h"

uint64_t sub_1459e2c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983330)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8840)), ((uint64_t)(sub_145a46600)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146983255 = sub_1459e2d00();
        *(uint64_u *)&g_1469832b1 = sub_1459e2c90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2c90(void)
{
    return sub_1459e2ca0();
}

uint64_t sub_1459e2ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983208)), ((uint64_t)(sub_142ae88b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae88c0)), ((uint64_t)(sub_142ae88f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469831cc = sub_1459e2d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2d00(void)
{
    return sub_1459e2d10();
}

uint64_t sub_1459e2d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983140)), ((uint64_t)(sub_142ae8920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8930)), ((uint64_t)(sub_142ae8960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
