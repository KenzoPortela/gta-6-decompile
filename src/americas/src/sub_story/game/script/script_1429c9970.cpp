#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429c9970.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b190 *sub_1429c9970(void)
{
    struct class_14630b190 *v1;

    v1 = (struct class_14630b190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14630b190 *)(v1))->ctor();
    }
    return v1;
}

void sub_1429c99a0(uint64_t a1, struct class_14630b190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630b190 *)(a2))->ctor(); return;
}

struct class_14630b190 *class_14630b190::ctor()
{
    this->vt = ((struct class_14630b190_vtbl *)((void *)&g_14630b190));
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
    sub_1407cc710(((char *)((void *)this)) + 88);
    return this;
}
