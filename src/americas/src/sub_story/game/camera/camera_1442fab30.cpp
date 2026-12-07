#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fab30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1465c9ee0 *sub_1442fab30(void)
{
    struct class_1465c9ee0 *v1;

    v1 = (struct class_1465c9ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9ee0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442fab60(uint64_t a1, struct class_1465c9ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9ee0 *)(a2))->ctor(); return;
}

struct class_1465c9ee0 *class_1465c9ee0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9ee0_vtbl *)((void *)&g_1465c9ee0));
    this->f0x10_64 = 0;
    return this;
}

struct class_1465c9ee0 *class_1465c9ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1465c9ee0::vf1(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_1c[12];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        if (v2 != NULL) {
            v1 = VCALL(v2, 1)(v2, local_1c, a2);
        }
    }
    return v1;
}

struct class_14659e650 *class_1465c9ee0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc4a70));
}

void class_1465c9ee0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c9ee0_vtbl *)((void *)&g_1465c9ee0));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
