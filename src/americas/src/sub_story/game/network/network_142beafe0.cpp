#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142beafe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ed50 *sub_142beafe0(void)
{
    struct class_14633ed50 *v1;

    v1 = (struct class_14633ed50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633ed50 *)(v1))->ctor();
    }
    return v1;
}

void sub_142beb010(uint64_t a1, struct class_14633ed50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ed50 *)(a2))->ctor(); return;
}

struct class_14633ed50 *class_14633ed50::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14633ed50_vtbl *)((void *)&g_14633ed50));
    this->f0x10_32 = 0x3f800000;
    this->f0x18_64 = 0;
    return this;
}

struct class_14633ed50 *class_14633ed50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_14633ed50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x742a2804) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa2f59bd1) | (a2 == 0xbfa77c96);
    }
    return v1;
}

uint64_t class_14633ed50__vf2(void)
{
    return 0x742a2804;
}

struct class_14659e650 *class_14633ed50__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8e80));
}

void class_14633ed50::dtor()
{
    void *v1;

    this->vt = ((struct class_14633ed50_vtbl *)((void *)&g_14633ed50));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
