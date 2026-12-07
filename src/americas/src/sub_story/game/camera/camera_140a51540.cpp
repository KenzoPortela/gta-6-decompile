#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"

struct class_1466e4b68 *class_1466e4b68::ctor(struct s_1400016d0_33 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0xffffff;
    this->f0x10c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 0;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(this)));
    sub_140a51600(this, a2);
    return this;
}
