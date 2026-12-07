#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57520.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1431b93b0.h"
#include "americas/src/sub_story/game/animation/animation_1431b93c0.h"
#include "americas/src/sub_story/game/animation/animation_1431b93f0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9400.h"
#include "americas/src/sub_story/game/animation/animation_1431b9410.h"
#include "americas/src/sub_story/game/animation/animation_1431b9440.h"
#include "americas/src/sub_story/game/task/ai_1431c6610.h"
#include "americas/src/sub_story/game/task/ai_1431c6620.h"
#include "americas/src/sub_story/game/task/ai_1431c6650.h"

uint64_t sub_145a57520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6ad0)), ((uint64_t)(sub_1431c6610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6620)), ((uint64_t)(sub_1431c6650)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ac6971 = sub_145a57590();
        *(uint64_u *)&g_146ac69cd = sub_145a575a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57590(void)
{
    return sub_145a57600();
}

uint64_t sub_145a575a0(void)
{
    return sub_145a575b0();
}

uint64_t sub_145a575b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad9108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad9108)), ((uint64_t)(sub_1431b9400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431b9410)), ((uint64_t)(sub_1431b9440)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad9128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad9128)), ((uint64_t)(sub_1431b93b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431b93c0)), ((uint64_t)(sub_1431b93f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
