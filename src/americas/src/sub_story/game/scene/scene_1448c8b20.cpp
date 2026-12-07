#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1448c8b20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_142127990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146690260__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea130;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7698 + 104));
        *(uint64_u *)&g_149fea130 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690260__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7698));
}

uint64_t class_146690260__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea138;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7698 + 104));
        *(uint64_u *)&g_149fea138 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690260__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea140;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7698 + 104));
        *(uint64_u *)&g_149fea140 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466901d0 *sub_1448c8c20(void)
{
    struct class_1466901d0 *v1;

    v1 = (struct class_1466901d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466901d0_vtbl *)((void *)&g_1466901d0));
        (*(uint64_u *)((char *)(v1) + 0x38)) = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}

uint64_t class_1466901d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea118;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7678 + 104));
        *(uint64_u *)&g_149fea118 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
