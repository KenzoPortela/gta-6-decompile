#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eb70.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a9eb70(uint64_t a1, struct class_1463e2c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2c00 *)(a2))->ctor(); return;
}

struct class_1463e2c00 *class_1463e2c00::ctor()
{
    this->vt = ((struct class_1463e2c00_vtbl *)((void *)&g_1463e2c00));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_16 = 0;
    this->f0x1a_16 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x243f0a00ffffffff;
    this->f0x58_8 = 4;
    return this;
}
