#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df150 *sub_1432e7860(void)
{
    struct class_1463df150 *v1;

    v1 = (struct class_1463df150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463df150 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432e7890(uint64_t a1, struct class_1463df150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463df150 *)(a2))->ctor(); return;
}

struct class_1463df150 *class_1463df150::ctor()
{
    this->vt = ((struct class_1463df150_vtbl *)((void *)&g_1463df150));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
