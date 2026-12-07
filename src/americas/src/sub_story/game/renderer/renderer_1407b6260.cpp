#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6260.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655ce30 *class_14655be00__vf1(uint64_t a1, uint32_t a2)
{
    struct class_14655ce30 *v1;

    v1 = (struct class_14655ce30 *)sub_144f97130(304);
    if (v1 != NULL) {
        ((struct class_1461ce3e0 *)((struct class_1461ce3e0 *)v1))->ctor(a2);
        v1->vt = ((struct class_14655ce30_vtbl *)((void *)&g_14655ce30));
        *(v256_u *)(((char *)((void *)v1)) + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 224) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v1)) + 256) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v1)) + 264) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v1)) + 272) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)v1)) + 280) = 0xff7fffffff7fffff;
        *(uint128_t *)(((char *)((void *)v1)) + 288) = 0;
    }
    return v1;
}

struct class_1461ce3e0 *class_1461ce3e0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1461ce3e0_vtbl *)((void *)&g_1461ce3e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_32 = a2;
    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0;
    this->f0xa3_32 = 0;
    return this;
}
