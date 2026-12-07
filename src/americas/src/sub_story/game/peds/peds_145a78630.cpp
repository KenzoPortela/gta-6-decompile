#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78630.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_142644630.h"
#include "americas/src/sub_story/game/task/ai_142644660.h"
#include "americas/src/sub_story/game/task/ai_142cbb140.h"
#include "americas/src/sub_story/game/task/ai_142cbb180.h"
#include "americas/src/sub_story/game/task/ai_142cbb1a0.h"
#include "americas/src/sub_story/game/task/ai_142cbb680.h"
#include "americas/src/sub_story/game/task/ai_142cbb690.h"
#include "americas/src/sub_story/game/task/ai_142cbb6f0.h"
#include "americas/src/sub_story/game/task/ai_142cbb700.h"
#include "americas/src/sub_story/game/task/ai_142cbb730.h"
#include "americas/src/sub_story/game/frontend/frontend_1458907d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"
#include "americas/src/sub_story/game/task/ai_145ec6260.h"

uint64_t sub_145a78630(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a090f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a090f0)), ((uint64_t)(sub_145ec6260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbb140)), ((uint64_t)(sub_142cbb180)), ((uint64_t)(sub_142cbb1a0)));
        *(uint64_u *)&g_146a08fd5 = sub_145a786e0();
        *(uint64_u *)&g_146a09075 = sub_1458d3ed0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a786f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a786e0(void)
{
    return sub_145a78700();
}

void sub_145a786f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141cf0e80;
    return;
}

uint64_t sub_145a78700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07b18)), ((uint64_t)(sub_142cbb680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644630)), ((uint64_t)(sub_142644660)), ((uint64_t)(sub_142cbb690)));
        *(uint64_u *)&g_146a07a9b = sub_145a78760();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a78760(void)
{
    return sub_145a78770();
}

uint64_t sub_145a78770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07a50)), ((uint64_t)(sub_142cbb6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbb700)), ((uint64_t)(sub_142cbb730)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
