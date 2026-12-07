#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbfd0 *sub_14288c0d0(void)
{
    struct class_1462fbfd0 *v1;

    v1 = (struct class_1462fbfd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        ((struct class_1462fbfd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14288c100(uint64_t a1, struct class_1462fbfd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fbfd0 *)(a2))->ctor(); return;
}

struct class_1462fbfd0 *class_1462fbfd0::ctor()
{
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
    this->vt = ((struct class_1462fbfd0_vtbl *)((void *)&g_1462fbfd0));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    return this;
}
