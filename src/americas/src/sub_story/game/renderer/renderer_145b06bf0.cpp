#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06bf0.h"
#include "americas/src/sub_story/game/control/control_1419754a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b06bf0(uint64_t a1, struct class_1463964c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463964c0 *)(a2))->ctor(); return;
}

struct class_1463964c0 *class_1463964c0::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146169100;
    v2 = *(v256_t *)&g_146169120;
    this->vt = ((struct class_1463964c0_vtbl *)((void *)&g_1463964c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0xbf8000003f000000;
    this->f0x2c_32 = 0x3f800000;
    this->f0x30_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 52) = v1;
    this->f0x54_16 = 257;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    return this;
}
