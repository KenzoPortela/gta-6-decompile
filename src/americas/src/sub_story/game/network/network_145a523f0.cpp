#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a523f0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f9e0.h"
#include "americas/src/sub_story/game/scene/scene_143e2fa20.h"

void sub_145a523f0(uint64_t a1, struct class_146559600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559600 *)(a2))->ctor(); return;
}

struct class_146559600 *class_146559600::ctor()
{
    this->vt = ((struct class_146559600_vtbl *)((void *)&g_146559600));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0xbf800000;
    this->f0x40_32 = 0;
    return this;
}
