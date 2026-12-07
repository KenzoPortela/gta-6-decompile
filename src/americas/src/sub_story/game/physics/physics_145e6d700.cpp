#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d700.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141551820.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146670a50 *class_146670a50::ctor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146670a50_vtbl *)((void *)&g_146670a50));
    *(ptr_u *)v1 = (void *)&g_146670e70;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 328)));
    this->f0x150_16 = 0;
    this->f0x154_64 = 0xffffffff;
    this->f0x15c_8 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352)));
    ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 368)))->ctor(*(uint32_u *)&g_149e442c0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 544)))->ctor_5();
    this->f0x2b0_64 = 0x1ffff;
    this->f0x2b8_32 = 0;
    this->f0x2bc_16 = 1;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    this->f0x2f0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 773) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_32 = 0;
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_32 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_8 = 0;
    this->f0x3e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 984) = 0;
    this->f0x400_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_8 = 0;
    this->f0x438_64 = 0xffffffffffffffff;
    this->f0x440_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4e;
    if ((*(uint8_t *)&g_14a955019 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 0x4000);
    }
    if ((*(uint8_t *)&g_14a955099 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 0x4000);
    }
    return this;
}
