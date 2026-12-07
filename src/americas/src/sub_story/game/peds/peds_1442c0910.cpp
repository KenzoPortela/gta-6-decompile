#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd850 *sub_1442c0910(void)
{
    struct class_1465cd850 *v1;

    v1 = (struct class_1465cd850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cd850 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442c0940(uint64_t a1, struct class_1465cd850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd850 *)(a2))->ctor(); return;
}

struct class_1465cd850 *class_1465cd850::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd850_vtbl *)((void *)&g_1465cd850));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x2874ce7c4de1c03;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x1931119c0;
    return this;
}
