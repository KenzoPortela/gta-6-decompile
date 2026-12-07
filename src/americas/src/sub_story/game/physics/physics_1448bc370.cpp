#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bc370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145ba4210.h"

uint64_t class_1466928a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea820;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8c68 + 104));
        *(uint64_u *)&g_149fea820 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466928a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8c68));
}

uint64_t class_1466928a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea828;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8c68 + 104));
        *(uint64_u *)&g_149fea828 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466928a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea830;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8c68 + 104));
        *(uint64_u *)&g_149fea830 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692870 *sub_1448bc470(void)
{
    struct class_146692870 *v1;

    v1 = (struct class_146692870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146692870 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146692870__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea808;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8bf8 + 104));
        *(uint64_u *)&g_149fea808 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
