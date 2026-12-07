#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b30980.h"
#include "americas/src/sub_story/game/system/system_145b309c0.h"

uint64_t class_14671ec00__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146defca0 + 104));
        *(uint64_u *)&g_14abbcc20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671ec00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146defca0));
}

struct class_14659e650 *sub_144cb10f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146defa78));
}

struct class_14659e650 *sub_144cb1100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146def950));
}

struct s_144cb1150_0 *sub_144cb1110(void)
{
    struct s_144cb1150_0 *v1;

    v1 = (struct s_144cb1150_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_144cb1150(v1);
    }
    return v1;
}

void sub_144cb1140(uint64_t a1, struct s_144cb1150_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144cb1150(a2); return;
}

struct s_144cb1150_0 *sub_144cb1150(struct s_144cb1150_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_8 = 0;
    return a1;
}

struct class_146720660 *sub_144cb1160(void)
{
    struct class_146720660 *v1;

    v1 = (struct class_146720660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1024, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671ebd0 *)((struct class_14671ebd0 *)v1))->ctor();
        v1->vt = ((struct class_146720660_vtbl *)((void *)&g_146720660));
        ((struct class_14671eba0 *)((struct class_14671eba0 *)((uint64_t)v1 + 160)))->ctor();
    }
    return v1;
}

uint64_t class_14671eba0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbf0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146def608 + 104));
        *(uint64_u *)&g_14abbcbf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671eba0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146def608));
}

uint64_t class_14671eba0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbf8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146def608 + 104));
        *(uint64_u *)&g_14abbcbf8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671eba0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146def608 + 104));
        *(uint64_u *)&g_14abbcc00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
