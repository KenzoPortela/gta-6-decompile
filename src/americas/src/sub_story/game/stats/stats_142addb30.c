#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142addb30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"

uint128_t sub_142addb30(struct s_142addb30_0 *a1, uint64_t a2, void *a3, struct s_142addb30_3 *a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v5, *v6;

    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v1, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 7, 7);
    a1->f0x30_f32 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v3)), 0, 32), v2, v1)) * a1->f0x30_f32, 0.01f);
    v5 = (void *)a1 + 16;
    v6 = (void *)a1 + 32;
    v7 = *(uint128_t *)v6;
    v8 = a4->f0x4_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)a3);
    *(uint128_t *)v5 = v10;
    v11 = v_fmul32x4(v10, v9);
    v12 = v_fsub32x4(v7, *(uint128_u *)a3);
    *(uint128_t *)v5 = v11;
    v13 = v_fmul32x4(v12, v9);
    *(uint128_t *)v6 = v13;
    *(uint128_t *)v5 = v_fadd32x4(v11, *(uint128_u *)a3);
    v14 = v_fadd32x4(v13, *(uint128_u *)a3);
    *(uint128_t *)v6 = v14;
    return v14;
}
