#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1421275d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1459ff6c0.h"
#include "americas/src/sub_story/game/scene/scene_145b4cf10.h"

uint64_t class_146690a10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea238;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7a48 + 104));
        *(uint64_u *)&g_149fea238 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690a10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7a48));
}

struct class_1466907f0 *sub_1448c6fc0(void)
{
    struct class_1466907f0 *v1;

    v1 = (struct class_1466907f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466907f0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1466907f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea220;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7a20 + 104));
        *(uint64_u *)&g_149fea220 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466907f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7a20));
}

struct class_146690760 *sub_1448c7050(void)
{
    struct class_146690760 *v1;

    v1 = (struct class_146690760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146690760 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146690760__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea208;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd79f0 + 104));
        *(uint64_u *)&g_149fea208 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
