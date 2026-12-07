#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6700.h"
#include "americas/src/sub_story/game/scene/scene_1432e0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145af6700(uint64_t a1, struct class_1463e0cf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0cf0 *)(a2))->ctor(); return;
}

struct class_1463e0cf0 *class_1463e0cf0::ctor()
{
    this->vt = ((struct class_1463e0cf0_vtbl *)((void *)&g_1463e0cf0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x34_64 = 0x3f8000003f800000;
    this->f0x3c_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    return this;
}
