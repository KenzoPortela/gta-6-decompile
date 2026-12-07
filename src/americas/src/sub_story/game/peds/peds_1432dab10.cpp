#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432dab10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e2610 *sub_1432dab10(void)
{
    struct class_1463e2610 *v1;

    v1 = (struct class_1463e2610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e2610 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432dab40(uint64_t a1, struct class_1463e2610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2610 *)(a2))->ctor(); return;
}

struct class_1463e2610 *class_1463e2610::ctor()
{
    this->vt = ((struct class_1463e2610_vtbl *)((void *)&g_1463e2610));
    this->f0x8_64 = 0x2a13d29a00000000;
    this->f0x10_32 = 0x45835226;
    return this;
}
