#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459db550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_141867ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_143761830.h"
#include "americas/src/sub_story/game/renderer/renderer_143761840.h"
#include "americas/src/sub_story/game/renderer/renderer_143761870.h"
#include "americas/src/sub_story/game/renderer/renderer_1437618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761900.h"
#include "americas/src/sub_story/game/renderer/renderer_1437619d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437619e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437619f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761a60.h"

uint64_t sub_1459db550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0e88)), ((uint64_t)(sub_143761830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761840)), ((uint64_t)(sub_141867ad0)), ((uint64_t)(sub_143761870)));
        *(uint64_u *)&g_146bb09bf = sub_1459db6a0();
        *(uint64_u *)&g_146bb0c10 = sub_1459db6b0();
        *(uint64_u *)&g_146bb0e24 = sub_1459db6c0();
        sub_141293be0(&g_146bb07c3, 0xe4df46d5);
        sub_141293be0(&g_146bb07eb, 0xd88500fa);
        sub_141293be0(&g_146bb0813, 0xe4df46d5);
        sub_141293be0(&g_146bb08b3, 0x2f317e70);
        sub_141293be0(&g_146bb0903, 0xe4df46d5);
        sub_141293be0(&g_146bb0953, 0xe4df46d5);
        sub_141293be0(&g_146bb097b, 0xe4df46d5);
        sub_141293be0(&g_146bb09ff, 0xe4df46d5);
        sub_141293be0(&g_146bb0c50, 0xe4df46d5);
        sub_141293be0(&g_146bb0c78, 0xe4df46d5);
        sub_141293be0(&g_146bb0cc8, 0xe4df46d5);
        sub_141293be0(&g_146bb0d18, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db6a0(void)
{
    return sub_1459db6d0();
}

uint64_t sub_1459db6b0(void)
{
    return sub_1459db720();
}

uint64_t sub_1459db6c0(void)
{
    return sub_1459db770();
}

uint64_t sub_1459db6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb04a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb04a8)), ((uint64_t)(sub_1437619e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437619f0)), ((uint64_t)(sub_143761a60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0528)), ((uint64_t)(sub_1437619d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb05c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb05c0)), ((uint64_t)(sub_1437618f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761900)), ((uint64_t)(sub_143761930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
