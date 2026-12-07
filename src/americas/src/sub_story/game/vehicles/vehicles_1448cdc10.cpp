#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14668ee90__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9dd0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6cd8 + 104));
        *(uint64_u *)&g_149fe9dd0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668ed50 *sub_1448cdc60(void)
{
    struct class_14668ed50 *v1;

    v1 = (struct class_14668ed50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668ed50 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cdc90(uint64_t a1, struct class_14668ed50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ed50 *)(a2))->ctor(); return;
}

struct class_14668ed50 *class_14668ed50::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ed50_vtbl *)((void *)&g_14668ed50));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_64 = 0;
    }
    return this;
}

uint64_t class_14668ed50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9db8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6c48 + 104));
        *(uint64_u *)&g_149fe9db8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ed50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6c48));
}

uint64_t class_14668ed50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9dc0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6c48 + 104));
        *(uint64_u *)&g_149fe9dc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ed50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9dc8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6c48 + 104));
        *(uint64_u *)&g_149fe9dc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
