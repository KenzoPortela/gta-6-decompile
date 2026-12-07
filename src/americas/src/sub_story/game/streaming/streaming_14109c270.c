#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c270.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c570.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_14109c270(void *a1)
{
    struct s_14109c570_0 *v1;
    void *v2, *v4, *v5, *v10;
    uint64_t v3;
    uint32_t v6;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (struct s_14109c570_0 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1 + 144;
    v3 = 0;
    do {
        if ((uint8_t)sub_14109c540(v1, &local_108, *(uint32_u *)(g_14651f3d0 + v3)) != 0) {
            *(uint128_t *)(v2 + (v3 << 2)) = local_108;
        }
        v3 = v3 + 4;
    } while (v3 != 168);
    v4 = a1 + 848;
    v5 = a1 + 832;
    v6 = 0;
    do {
        if (v6 == 2) {
            if ((uint8_t)sub_14109c570(v1, local_f8, 0x8133de19) == 0) goto continue_b13;
            v7 = *(uint128_t *)local_f8;
            v8 = *(uint128_t *)&local_f8[16];
            v9 = *(uint128_t *)&local_f8[32];
            v10 = v4;
        } else {
            if (v6 != 1) goto continue_b13;
            if ((uint8_t)sub_14109c570(v1, local_f8, 0x34c53e77) == 0) goto continue_b13;
            v7 = *(uint128_t *)local_f8;
            v8 = *(uint128_t *)&local_f8[16];
            v9 = *(uint128_t *)&local_f8[32];
            v10 = v5;
        }
        v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v13 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v19 = v_fadd32x4(v14, v18);
        v20 = v_fsub32x4(v18, v14);
        v21 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v24 = (uint32_t)v7;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v28 = (uint32_t)v23;
        v29 = (uint32_t)v_fcmp_olt32x4(0, v15);
        *(uint128_t *)v10 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v16, 0, 1, 2, 7), v_shuffle32x4(v23, v23, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v25, v27) & v_fcmp_olt32x4(v26, v27), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v26), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    continue_b13:
        v6 = v6 + 1;
    } while (v6 != 5);
    return;
}

int8_t sub_14109c540(struct s_14109c570_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_58[64];

    v1 = sub_14109c570(a1, local_58, a3);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return v1;
}
