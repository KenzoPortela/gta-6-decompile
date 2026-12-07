#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b348c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420107a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b348c0(uint64_t a1, struct class_1463e2e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2e80 *)(a2))->ctor(); return;
}

struct class_1463e2e80 *class_1463e2e80::ctor()
{
    this->vt = ((struct class_1463e2e80_vtbl *)((void *)&g_1463e2e80));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    sub_1457d8d30(((char *)((void *)this)) + 64);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    return this;
}
