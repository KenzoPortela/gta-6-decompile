#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bee60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144cafdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146694360__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9758;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8858 + 104));
        *(uint64_u *)&g_149fe9758 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694360__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8858));
}

uint64_t class_146694360__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9760;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8858 + 104));
        *(uint64_u *)&g_149fe9760 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694360__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9768;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8858 + 104));
        *(uint64_u *)&g_149fe9768 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146694330 *sub_1448bef60(void)
{
    struct class_146694330 *v1;

    v1 = (struct class_146694330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694330_vtbl *)((void *)&g_146694330));
        ((struct class_14671f220 *)((struct class_14671f220 *)((uint64_t)v1 + 56)))->ctor();
    }
    return v1;
}

void sub_1448befb0(uint64_t a1, struct class_146694330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146694330_vtbl *)((void *)&g_146694330));
    ((struct class_14671f220 *)((struct class_14671f220 *)((uint64_t)a2 + 56)))->ctor(); return;
}

struct class_146694330 *class_146694330::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694330_vtbl *)((void *)&g_146694330));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671f220;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_146694330__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9740;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8838 + 104));
        *(uint64_u *)&g_149fe9740 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694330__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8838));
}

uint64_t class_146694330__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9748;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8838 + 104));
        *(uint64_u *)&g_149fe9748 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694330__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9750;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8838 + 104));
        *(uint64_u *)&g_149fe9750 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
