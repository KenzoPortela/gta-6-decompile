#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142fc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cf370 *sub_14142fc80(void)
{
    struct class_1465cf370 *v1;

    v1 = (struct class_1465cf370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cf370 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cf370 *class_1465cf370::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf370_vtbl *)((void *)&g_1465cf370));
    this->f0x10_32 = 0xa7550c02;
    return this;
}
