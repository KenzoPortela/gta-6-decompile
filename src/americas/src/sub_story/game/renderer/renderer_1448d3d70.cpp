#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_142128890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02500.h"

uint64_t class_14668cbd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a88;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd95c0 + 104));
        *(uint64_u *)&g_149fe9a88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668cbd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd95c0));
}

struct class_14668cba0 *sub_1448d3dd0(void)
{
    struct class_14668cba0 *v1;

    v1 = (struct class_14668cba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668cba0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668cba0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9550 + 104));
        *(uint64_u *)&g_149fe9a70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
