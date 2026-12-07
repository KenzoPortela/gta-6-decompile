#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142507900.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"

struct class_1461f7eb0 *class_1461f7eb0::ctor(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor(2, 0.5f, 1.0f, 0x43fa0000, 0x41f00000, 0x420c0000);
    this->vt = ((struct class_1461f7eb0_vtbl *)((void *)&g_1461f7eb0));
    this->f0x30_32 = 0;
    this->f0x34_32 = a2;
    this->f0x38_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_32 = 0;
    this->f0x50_64 = 0x1ffff;
    this->f0xa8_16 = 0;
    this->f0xac_8 = 0;
    this->f0xb0_32 = 0;
    v1 = this->f0x20_64;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 0))) + 4) = a2;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 4) = a3;
    this->f0xb8_32 = 0;
    return this;
}
