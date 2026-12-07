#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd140.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd270.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd290.h"

void sub_144ebd140(struct s_144ebd140_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144ebd140_32 *v1;
    void *v2, *v3, *v4, *v6;
    uint128_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    struct s_144ebd140_33 *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144ebd140_32 *)a6;
    v2 = (void *)a5;
    *(uint128_t *)v1 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)a1->f0x10_64;
    v5 = *(uint128_t *)a4;
    v6 = v3 + ((int64_t)a2 << 4);
    v7 = *(uint128_t *)(v6 + 0x2870);
    v8 = *(uint128_t *)(v4 + 592);
    local_88 = *(uint128_t *)a3;
    local_78 = v8;
    local_98 = v5;
    local_a8 = v7;
    sub_144ebd290(&local_68, &local_78, &local_88, &local_98, &local_a8);
    v9 = v_fsub32x4(local_68, *(uint128_u *)v2);
    v10 = (struct s_144ebd140_33 *)sub_144ebd270(v3, v4, (uint32_t)a2);
    v11 = *(uint32_u *)(v10->f0x8_64 + 112);
    v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v10->f0x0_64, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(v6 + 7888)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v1->f0x0_32 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(v6 + 7536)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v1->f0x4_32 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return;
}
