#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18cd0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b18cd0(uint64_t a1, struct class_1463e0ca0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0ca0 *)(a2))->ctor(); return;
}

struct class_1463e0ca0 *class_1463e0ca0::ctor()
{
    this->vt = ((struct class_1463e0ca0_vtbl *)((void *)&g_1463e0ca0));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0x3f8000003f800000;
    this->f0xc8_32 = 0x3f800000;
    return this;
}
