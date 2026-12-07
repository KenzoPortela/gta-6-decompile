#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429c9c80.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b000 *sub_1429c9c80(void)
{
    struct class_14630b000 *v1;

    v1 = (struct class_14630b000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14630b000 *)(v1))->ctor();
    }
    return v1;
}

void sub_1429c9cb0(uint64_t a1, struct class_14630b000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630b000 *)(a2))->ctor(); return;
}

struct class_14630b000 *class_14630b000::ctor()
{
    this->vt = ((struct class_14630b000_vtbl *)((void *)&g_14630b000));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    sub_14068df40(((char *)((void *)this)) + 24);
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return this;
}
