#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56220.h"
#include "americas/src/sub_story/game/frontend/frontend_144604920.h"
#include "americas/src/sub_story/game/animation/animation_14579e5e0.h"

void sub_145a56220(uint64_t a1, struct class_146645930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645930 *)(a2))->ctor(); return;
}

struct class_146645930 *class_146645930::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645930_vtbl *)((void *)&g_146645930));
    this->f0x18_64 = 0;
    this->f0x20_64 = 0x200000096;
    this->f0x28_32 = 0x3d4ccccd;
    return this;
}
