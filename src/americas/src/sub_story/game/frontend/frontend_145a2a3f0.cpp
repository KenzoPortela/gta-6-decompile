#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270f0.h"

void sub_145a2a3f0(uint64_t a1, struct class_146559a30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559a30 *)(a2))->ctor(); return;
}

struct class_146559a30 *class_146559a30::ctor()
{
    this->vt = ((struct class_146559a30_vtbl *)((void *)&g_146559a30));
    this->f0x8_32 = 0x42c80000;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0xbf800000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
