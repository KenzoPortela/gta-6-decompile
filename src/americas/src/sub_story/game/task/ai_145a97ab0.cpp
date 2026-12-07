#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a97ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/text/text_1422eed80.h"
#include "americas/src/sub_story/game/text/text_1422eed90.h"
#include "americas/src/sub_story/game/text/text_1422eeda0.h"
#include "americas/src/sub_story/game/text/text_1422eefb0.h"
#include "americas/src/sub_story/game/task/ai_145a6e9c0.h"

uint64_t sub_145a97ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31610)), ((uint64_t)(sub_1422eed80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a6e9c0)), ((uint64_t)(sub_1422eed90)), ((uint64_t)(sub_1422eeda0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a97b10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a97b10(void)
{
    return sub_145a97b20();
}

uint64_t sub_145a97b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d315f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d315f0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec00());
    }
    return (uint64_t)v1;
}
