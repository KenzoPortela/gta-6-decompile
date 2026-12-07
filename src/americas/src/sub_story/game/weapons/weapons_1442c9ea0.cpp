#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9ea0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ee50.h"
#include "americas/src/sub_story/game/stats/stats_1420c0c30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

void *class_1465cd640::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442c9ea0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    float v4, v7;
    uint128_t v5, v6, v10;
    bool v8, v9;

    v1 = (struct s_1442c9ea0_32 *)sub_1420c0c30(((struct s_14002dec0_36 *)(a3)));
    if (v1 == NULL) {
        v2 = 8;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = *(uint32_u *)(((char *)(sub_144e6ea00(a3, 0))) + 156);
    if ((uint8_t)sub_145440dc0(v3) != 0) {
        v2 = 8;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v4 = v1->f0xf8_f32;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 240);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 256);
    v7 = v1->f0x108_f32;
    v8 = f32_unordered(v4, -3.4028235e38f);
    if (!f32_lessgreater(v4, -3.4028235e38f) && !v8) {
        v9 = f32_unordered(v7, -3.4028235e38f);
        if (f32_lessgreater(v7, -3.4028235e38f) || v9) {
            v2 = 28;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
    }
    v10 = v_fsub32x4(v6, v5);
    v2 = ((uint64_t)((as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 3.0f) & (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v7), 0xff7fffff) & (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v4), 0xff7fffff))) << 2) + 24;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
