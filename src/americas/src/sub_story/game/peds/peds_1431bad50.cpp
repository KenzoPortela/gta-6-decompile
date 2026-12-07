#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431bad50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d6330 *sub_1431bad50(void)
{
    struct class_1463d6330 *v1;

    v1 = (struct class_1463d6330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d6330 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431bad80(uint64_t a1, struct class_1463d6330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6330 *)(a2))->ctor(); return;
}

struct class_1463d6330 *class_1463d6330::ctor()
{
    this->vt = ((struct class_1463d6330_vtbl *)((void *)&g_1463d6330));
    this->f0x8_64 = 0x400000002;
    return this;
}
