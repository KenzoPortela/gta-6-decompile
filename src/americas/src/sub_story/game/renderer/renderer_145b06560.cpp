#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06560.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b06560(uint64_t a1, struct class_1466480c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466480c0 *)(a2))->ctor(); return;
}

struct class_1466480c0 *class_1466480c0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466480c0_vtbl *)((void *)&g_1466480c0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f8000003f800000;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}
