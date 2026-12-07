#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d1ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668dbc0 *sub_1448d1ac0(void)
{
    struct class_14668dbc0 *v1;

    v1 = (struct class_14668dbc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668dbc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1af0(uint64_t a1, struct class_14668dbc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668dbc0 *)(a2))->ctor(); return;
}

struct class_14668dbc0 *class_14668dbc0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668dbc0_vtbl *)((void *)&g_14668dbc0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_8 = 1;
    return this;
}

struct class_14668dbc0 *class_14668dbc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_14668dbc0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd65c0 + 104));
        *(uint64_u *)&g_149fe9b90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668dbc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd65c0));
}

uint64_t class_14668dbc0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b98;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd65c0 + 104));
        *(uint64_u *)&g_149fe9b98 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668dbc0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ba0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd65c0 + 104));
        *(uint64_u *)&g_149fe9ba0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668dbc0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668dbc0_vtbl *)((void *)&g_14668dbc0));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
