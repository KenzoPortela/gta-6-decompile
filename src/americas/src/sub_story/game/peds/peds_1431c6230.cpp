#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c6230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d3500 *sub_1431c6230(void)
{
    struct class_1463d3500 *v1;

    v1 = (struct class_1463d3500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d3500 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c6260(uint64_t a1, struct class_1463d3500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3500 *)(a2))->ctor(); return;
}

struct class_1463d3500 *class_1463d3500::ctor()
{
    this->vt = ((struct class_1463d3500_vtbl *)((void *)&g_1463d3500));
    this->f0x8_32 = 0xbf800000;
    return this;
}
