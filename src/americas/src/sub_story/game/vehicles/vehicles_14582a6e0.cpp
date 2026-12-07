#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582a6e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"

uint64_t sub_14582a6e0(void *a1, uint64_t a2, uint32_t a3, struct class_1465435d0 *a4)
{
    struct s_14582a6e0_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 5) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 80) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_1465435d0 *)sub_141ac75c0();
        ((struct class_1465435d0 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab050));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 5) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465435d0 *class_1465435d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465435d0_vtbl *)((void *)&g_1465435d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3f80000000000000;
    this->f0x28_8 = 0;
    this->f0x2c_64 = 0;
    this->f0x34_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_8 = 1;
    return this;
}
