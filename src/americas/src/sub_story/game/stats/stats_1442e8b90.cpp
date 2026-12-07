#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e8b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb540 *sub_1442e8b90(void)
{
    struct class_1465cb540 *v1;

    v1 = (struct class_1465cb540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb540 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442e8bc0(uint64_t a1, struct class_1465cb540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cb540 *)(a2))->ctor(); return;
}

struct class_1465cb540 *class_1465cb540::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb540_vtbl *)((void *)&g_1465cb540));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
