#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b73a40.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aa90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aad0.h"

void sub_145b73a40(uint64_t a1, struct class_146559800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559800 *)(a2))->ctor(); return;
}

struct class_146559800 *class_146559800::ctor()
{
    this->vt = (void *)&g_146559800;
    this->f0x8_32 = 0;
    *(uint128_t *)((void *)this + 16) = 0;
    sub_141667450((void *)this + 32);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_8 = 0;
    sub_141667480((void *)this + 116);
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
    this->f0xf8_32 = 0x3f800000;
    return this;
}
