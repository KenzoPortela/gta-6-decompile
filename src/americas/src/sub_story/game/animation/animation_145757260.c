#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/animation/animation_1413c3c10.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

__regs_t sub_145757260(struct s_145757260_0 *a1, struct s_145757260_1 *a2, uint64_t a3)
{
    uint128_t xmm0;
    struct s_145757260_32 *rax;
    struct s_140dd5c00_1 *v1;
    uint32_t v2, v4, v9;
    float v3;
    uint64_t v5, v7;
    void *v6, *v8, *v10;
    uint8_t v11;

    v1 = (struct s_140dd5c00_1 *)a1->f0x48_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_145757260_32 *)sub_1413c3c10(a1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_145757260_32 *)((int32_t (*)(FD_ANYARGS))sub_140dd58e0)(a2, v1,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = a2->f0x34_32;
    if (!((v2 >> 30) & 1) && (v2 >> 17) & 1) {
        rax = (struct s_145757260_32 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = a1->f0x1f8_f32;
    if (!(v3 > 0.0f)) {
        rax = (struct s_145757260_32 *)(uint64_t)v2;
        xmm0 = (uint128_t)as_u32(v3);
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)&g_14a9b33c0;
    v4 = rax->f0x10_16 & (uint32_t)a3;
    if (v4 >= rax->f0x18_32) {
        v5 = 0;
    } else {
        v5 = v4;
    }
    if ((a3 >> 58) & 1) {
        xmm0 = (uint128_t)as_u32(v3);
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = (void *)rax->f0x20_64;
    v7 = v5 * rax->f0x1c_32;
    sub_145ebc4d0(sub_140353470(), 8);
    v8 = v6 + v7;
    v9 = *(uint32_u *)(v8 + 8);
    v10 = *(ptr_u *)(v8 + 16);
    if ((uint8_t)sub_1415a6af0(v9, v10, 0xccab98b8) != 0) {
        v11 = 32;
    } else {
        rax = (struct s_145757260_32 *)((int8_t (*)(FD_ANYARGS))sub_1415a6af0)(v9, v10, 0x9f7c37fd,   &xmm0);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        rax = (struct s_145757260_32 *)sub_144118820(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v11 = 2;
    }
    return __tailcall(sub_145ebc4d0(sub_140353470(), v11));
}
