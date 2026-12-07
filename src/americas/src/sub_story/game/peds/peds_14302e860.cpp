#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bac48 *sub_14302e860(void)
{
    struct class_1463bac48 *v1;

    v1 = (struct class_1463bac48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463bac48 *)(v1))->ctor();
    }
    return v1;
}

void sub_14302e890(uint64_t a1, struct class_1463bac48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463bac48 *)(a2))->ctor(); return;
}

struct class_1463bac48 *class_1463bac48::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463bac48_vtbl *)((void *)&g_1463bac48));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    return this;
}

struct class_1463bac48 *class_1463bac48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_1463bac48__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9e6a0));
}

void class_1463bac48::dtor()
{
    void *v1;

    this->vt = ((struct class_1463bac48_vtbl *)((void *)&g_1463bac48));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
