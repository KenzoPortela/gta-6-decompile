#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c6a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146690a80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea268;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7b08 + 104));
        *(uint64_u *)&g_149fea268 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690a80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7b08));
}

uint64_t class_146690a80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea270;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7b08 + 104));
        *(uint64_u *)&g_149fea270 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690a80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea278;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7b08 + 104));
        *(uint64_u *)&g_149fea278 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146690a50 *sub_1448c6b90(void)
{
    struct class_146690a50 *v1;

    v1 = (struct class_146690a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146690a50 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c6bc0(uint64_t a1, struct class_146690a50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690a50 *)(a2))->ctor(); return;
}

struct class_146690a50 *class_146690a50::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690a50_vtbl *)((void *)&g_146690a50));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

struct class_146690a50 *class_146690a50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146690a50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea250;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7a80 + 104));
        *(uint64_u *)&g_149fea250 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690a50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7a80));
}

uint64_t class_146690a50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea258;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7a80 + 104));
        *(uint64_u *)&g_149fea258 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690a50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea260;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7a80 + 104));
        *(uint64_u *)&g_149fea260 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146690a50::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146690a50_vtbl *)((void *)&g_146690a50));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
