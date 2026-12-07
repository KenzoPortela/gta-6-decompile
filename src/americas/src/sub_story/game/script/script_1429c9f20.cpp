#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429c9f20.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630ae70 *sub_1429c9f20(void)
{
    struct class_14630ae70 *v1;

    v1 = (struct class_14630ae70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14630ae70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1429c9f50(uint64_t a1, struct class_14630ae70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630ae70 *)(a2))->ctor(); return;
}

struct class_14630ae70 *class_14630ae70::ctor()
{
    this->vt = ((struct class_14630ae70_vtbl *)((void *)&g_14630ae70));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    return this;
}
