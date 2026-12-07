#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d5710 *sub_1431c4870(void)
{
    struct class_1463d5710 *v1;

    v1 = (struct class_1463d5710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d5710 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c48a0(uint64_t a1, struct class_1463d5710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5710 *)(a2))->ctor(); return;
}

struct class_1463d5710 *class_1463d5710::ctor()
{
    this->vt = ((struct class_1463d5710_vtbl *)((void *)&g_1463d5710));
    this->f0x8_64 = 0;
    return this;
}
