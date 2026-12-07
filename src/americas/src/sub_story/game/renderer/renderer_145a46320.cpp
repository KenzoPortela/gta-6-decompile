#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46320.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_140d3bea0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46680.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46690.h"
#include "americas/src/sub_story/game/frontend/frontend_142a466c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a466d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46860.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46870.h"
#include "americas/src/sub_story/game/frontend/frontend_142a468c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a468f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46940.h"
#include "americas/src/sub_story/game/network/network_142a46950.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46980.h"
#include "americas/src/sub_story/game/frontend/frontend_142a469e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a469f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46a20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46a30.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46a40.h"
#include "americas/src/sub_story/game/stats/stats_145ec0240.h"

uint64_t sub_145a46320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972760)), ((uint64_t)(sub_142a46680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46690)), ((uint64_t)(sub_142a466c0)), ((uint64_t)(sub_142a466d0)));
        *(uint64_u *)&g_14697257f = sub_145a463a0();
        *(uint64_u *)&g_14697261b = sub_145a463b0();
        *(uint64_u *)&g_1469726df = sub_145a463c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a463a0(void)
{
    return sub_145a463d0();
}

uint64_t sub_145a463b0(void)
{
    return sub_145a46430();
}

uint64_t sub_145a463c0(void)
{
    return sub_145a46490();
}

uint64_t sub_145a463d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971f30)), ((uint64_t)(sub_142a46a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46a40)), ((uint64_t)(sub_145ec0240)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146971ecd, 0x6e3c5c6b, 64, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972518)), ((uint64_t)(sub_142a46860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46870)), ((uint64_t)(sub_142a468c0)), ((uint64_t)(sub_142a468f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146972395, 0xe4df46d5, 192, sub_142a468f0);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469722e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469722e8)), ((uint64_t)(sub_142a46940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46950)), ((uint64_t)(sub_140d3bea0)), ((uint64_t)(sub_142a46980)));
        *(uint64_u *)&g_14697226e = sub_145a46500();
        sub_141293be0(&g_1469720d7, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46500(void)
{
    return sub_145a46510();
}

uint64_t sub_145a46510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972018)), ((uint64_t)(sub_142a469e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a469f0)), ((uint64_t)(sub_142a46a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
