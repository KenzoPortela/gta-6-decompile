#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459af6c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e0a0.h"
#include "americas/src/sub_story/game/task/ai_14415bb30.h"
#include "americas/src/sub_story/game/task/ai_14415bb60.h"
#include "americas/src/sub_story/game/physics/physics_1447b6080.h"
#include "americas/src/sub_story/game/physics/physics_1447b6090.h"
#include "americas/src/sub_story/game/physics/physics_1447b60c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b60d0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6200.h"
#include "americas/src/sub_story/game/physics/physics_1447b6210.h"
#include "americas/src/sub_story/game/physics/physics_1447b6220.h"
#include "americas/src/sub_story/game/physics/physics_1447b6250.h"
#include "americas/src/sub_story/game/physics/physics_1447b6260.h"
#include "americas/src/sub_story/game/physics/physics_1447b62a0.h"
#include "americas/src/sub_story/game/physics/physics_1447b62c0.h"

uint64_t sub_1459af6c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7bab8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7bab8, sub_1447b6080);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1447b6090, sub_1447b60c0, sub_1447b60d0);
        *(uint64_u *)&g_146d7b83b = sub_1459af750();
        *(uint64_u *)&g_146d7b8d7 = sub_1459af740();
        *(uint64_u *)&g_146d7b973 = sub_1459af760();
        *(uint64_u *)&g_146d7ba0f = sub_1459af770();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af740(void)
{
    return sub_1459af780();
}

uint64_t sub_1459af750(void)
{
    return sub_1459af7d0();
}

uint64_t sub_1459af760(void)
{
    return sub_1459af820();
}

uint64_t sub_1459af770(void)
{
    return sub_1459af870();
}

uint64_t sub_1459af780(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7b3f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7b3f8, sub_1447b6250);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1447b6260, sub_1447b62a0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af7d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7b2b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7b2b0, sub_1447b62c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14415bb30, sub_14415bb60, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af820(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7b5e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7b5e0, sub_1447b6210);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1447b6220, sub_142f1e0a0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af870(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7b7d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7b7d0, sub_1447b6200);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235eaf0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
