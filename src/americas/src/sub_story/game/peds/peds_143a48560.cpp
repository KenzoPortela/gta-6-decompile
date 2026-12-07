#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a48560.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_146522a20 *class_146522a20::ctor(void *a2)
{
    uint64_t v1, v2;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_146522a20_vtbl *)((void *)&g_146522a20));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a2;
    this->f0x1e0_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x41;
    if ((*(uint8_t *)&g_14a955018 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 2);
    }
    if ((*(uint8_t *)&g_14a955098 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 2);
    }
    return this;
}

struct class_146522a20 *class_146522a20::vf4()
{
    struct s_143a485f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146522a20 *v10;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146522a20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 464);
            ((struct class_146522a20 *)(v10))->ctor(&local_28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
