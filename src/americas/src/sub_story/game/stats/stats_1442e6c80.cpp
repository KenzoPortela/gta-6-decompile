#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cbf00 *sub_1442e6c80(void)
{
    struct class_1465cbf00 *v1;

    v1 = (struct class_1465cbf00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cbf00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442e6cb0(uint64_t a1, struct class_1465cbf00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cbf00 *)(a2))->ctor(); return;
}

struct class_1465cbf00 *class_1465cbf00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbf00_vtbl *)((void *)&g_1465cbf00));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
