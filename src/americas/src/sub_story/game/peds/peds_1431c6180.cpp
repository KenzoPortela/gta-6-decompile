#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c6180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d3530 *sub_1431c6180(void)
{
    struct class_1463d3530 *v1;

    v1 = (struct class_1463d3530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d3530 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c61b0(uint64_t a1, struct class_1463d3530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3530 *)(a2))->ctor(); return;
}

struct class_1463d3530 *class_1463d3530::ctor()
{
    this->vt = ((struct class_1463d3530_vtbl *)((void *)&g_1463d3530));
    this->f0x8_32 = 0x3f800000;
    return this;
}
