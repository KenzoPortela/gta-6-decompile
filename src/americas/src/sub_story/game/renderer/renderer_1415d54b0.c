#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d54b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_1415d54b0(struct s_1415d54b0_0 *a1, void *a2)
{
    struct s_1415d54b0_32 *v1, *v7, *v13;
    uint128_t v2, v8, v14, v16, v17, v18;
    uint64_t v3, v6, v9, v12, v15;
    struct s_1415d54b0_33 *v4, *v10;
    uint32_t v5, v11;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_1415d54b0_32 *)a1->f0x8_64;
    VCALL(v1, 61)(v1, &local_98);
    v2 = local_98;
    v3 = VCALL(a1, 3)(a1);
    v4 = *(ptr_u *)(a1->f0x8_64 + 0x3b30);
    v5 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v6 = sub_14001bd40(*(uint64_u *)(v4->f0x10_64 + 128), v5);
    v7 = (struct s_1415d54b0_32 *)a1->f0x8_64;
    if ((uint32_t)v6 == (uint32_t)sub_144e05fa0(v7->f0x8_64)) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, (uint32_t)v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_88);
        v7 = (struct s_1415d54b0_32 *)a1->f0x8_64;
        v8 = *(uint128_t *)&local_88[16];
    }
    v10 = (struct s_1415d54b0_33 *)v7->f0x3b30_64;
    v11 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v12 = sub_14001bd40(*(uint64_u *)(v10->f0x10_64 + 128), v11);
    v13 = (struct s_1415d54b0_32 *)a1->f0x8_64;
    if ((uint32_t)v12 == (uint32_t)sub_144e05fa0(v13->f0x8_64)) {
        v14 = 0;
    } else {
        v15 = VCALL(v13, 30)(v13, (uint32_t)v12);
        VCALL(v13, 33)(v13, (uint32_t)v15, local_88);
        v14 = *(uint128_t *)&local_88[16];
    }
    v16 = -(uint32_t)(uint8_t)v3;
    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v8), v_select32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return;
}
