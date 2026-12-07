#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdfc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce868 *sub_1442bdfc0(void)
{
    struct class_1465ce868 *v1;

    v1 = (struct class_1465ce868 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ce868 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442bdff0(uint64_t a1, struct class_1465ce868 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce868 *)(a2))->ctor(); return;
}

struct class_1465ce868 *class_1465ce868::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce868_vtbl *)((void *)&g_1465ce868));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_1465ce868 *class_1465ce868::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1465ce868__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf620));
}

void class_1465ce868::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ce868_vtbl *)((void *)&g_1465ce868));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
