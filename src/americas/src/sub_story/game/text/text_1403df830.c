#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403df830.h"
#include "americas/src/sub_story/game/task/ai_145250eb0.h"

int32_t sub_1403df830(struct s_1403df830_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6, v8, v18, v21, v27, v28, v29;
    bool v3, v5, v22;
    uint32_t v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v25, v30, v31, v32, v33;
    uint128_t v19, v20, v23, v24;
    void *v26;

    v1 = a1->f0x10_16;
    v2 = ((uint32_t)v1 << 6) + ((uint64_t)v1 << 2);
    if (*(uint8_t *)(g_1475a96e3 + v2) == 1) {
        v3 = a1->f0x17_8 != 0;
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_145250eb0)(*(uint8_t *)(g_1475a96e7 + v2), 208)   != 0) {
            v4 = (uint32_t)v3 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96ea + v2)) != 0) {
            v4 = (uint32_t)v3 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96e8 + v2)) != 0) {
            v4 = (uint32_t)v3 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96eb + v2)) != 0) {
            v4 = (uint32_t)v3 | 2;
        } else {
            v4 = v3;
        }
        v5 = a1->f0x18_8 != 0;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96ef + v2)) != 0) {
            v6 = v4 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96f2 + v2)) != 0) {
            v6 = v4 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96f0 + v2)) != 0) {
            v6 = v4 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96f3 + v2)) != 0) {
            v6 = v4 | 2;
        } else {
            v6 = ((uint32_t)v5 << 1) | v4;
        }
        v7 = v6 + ((uint64_t)(a1->f0x19_8 != 0) << 2);
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96f7 + v2)) != 0) {
            v8 = v7 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96fa + v2)) != 0) {
            v8 = v7 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96f8 + v2)) != 0) {
            v8 = v7 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96fb + v2)) != 0) {
            v8 = v7 | 2;
        } else {
            v8 = v7;
        }
        v9 = v8 + ((uint64_t)(a1->f0x1a_8 != 0) << 3);
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96ff + v2)) != 0) {
            v10 = v9 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9702 + v2)) != 0) {
            v10 = v9 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9700 + v2)) != 0) {
            v10 = v9 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9703 + v2)) != 0) {
            v10 = v9 | 2;
        } else {
            v10 = v9;
        }
        v11 = ((uint32_t)(a1->f0x1b_8 != 0) << 4) | v10;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9707 + v2)) != 0) {
            v12 = v11 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a970a + v2)) != 0) {
            v12 = v11 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9708 + v2)) != 0) {
            v12 = v11 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a970b + v2)) != 0) {
            v12 = v11 | 2;
        } else {
            v12 = v11;
        }
        v13 = ((uint32_t)(a1->f0x1c_8 != 0) << 5) | v12;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a970f + v2)) != 0) {
            v14 = v13 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9712 + v2)) != 0) {
            v14 = v13 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9710 + v2)) != 0) {
            v14 = v13 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9713 + v2)) != 0) {
            v14 = v13 | 2;
        } else {
            v14 = v13;
        }
        v15 = ((uint32_t)(a1->f0x1d_8 != 0) << 6) | v14;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9717 + v2)) != 0) {
            v16 = v15 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a971a + v2)) != 0) {
            v16 = v15 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9718 + v2)) != 0) {
            v16 = v15 | 2;
        } else if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a971b + v2)) != 0) {
            v16 = v15 | 2;
        } else {
            v16 = v15;
        }
        v17 = ((uint32_t)(a1->f0x1e_8 != 0) << 7) | v16;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a971f + v2)) != 0) {
            return v17 | 2;
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9722 + v2)) != 0) {
            return v17 | 2;
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a9720 + v2)) != 0) {
            return v17 | 2;
        }
        v18 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(g_1475a9723 + v2);
    } else {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_145250eb0)(*(uint8_t *)(g_1475a96e7 + v2), 208)   != 0) {
            v19 = v_sgt32x4(v_zext8to32x4(a1->f0x19_32), 0) & u128(0x2000000010, 0x800000004);
            v20 = v19 | v_shuffle32x4(v19, v19, 2, 3, 2, 3);
            v17 = ((uint32_t)(a1->f0x1e_8 != 0) << 7) | ((uint32_t)(a1->f0x1d_8 != 0) << 6) | (a1->f0x17_8 != 0) | (uint32_t)(v20 | v_shuffle32x4(v20, v20, 1, 1, 1, 1));
            return v17 | 2;
        }
        v21 = sub_145250eb0(*(uint8_t *)(g_1475a96ea + v2));
        v22 = a1->f0x17_8 != 0;
        if ((uint32_t)v21 != 0) {
            v23 = v_sgt32x4(v_zext8to32x4(a1->f0x19_32), 0) & u128(0x2000000010, 0x800000004);
            v24 = v23 | v_shuffle32x4(v23, v23, 2, 3, 2, 3);
            v25 = ((uint32_t)(a1->f0x1e_8 != 0) << 7) | ((uint32_t)(a1->f0x1d_8 != 0) << 6) | v22 | (uint32_t)(v24 | v_shuffle32x4(v24, v24, 1, 1, 1, 1));
            v17 = v25 | 2;
            return v17 | 2;
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)(g_1475a96e8 + v2)) != 0) {
            v25 = ((uint32_t)(a1->f0x1e_8 != 0) << 7) | ((uint32_t)(a1->f0x1d_8 != 0) << 6) | (((uint32_t)(a1->f0x1c_8 != 0) << 5) | (((uint32_t)(a1->f0x1b_8 != 0) << 4) | (uint32_t)(v22 + ((uint64_t)(a1->f0x19_8 != 0) << 2) + ((uint64_t)(a1->f0x1a_8 != 0) << 3))));
            v17 = v25 | 2;
            return v17 | 2;
        }
        v26 = (void *)g_1475a96eb + v2;
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v27 = (uint32_t)v22 | 2;
            v28 = v27;
        } else {
            v27 = (uint32_t)v22 | 2;
            v28 = v22 + ((uint64_t)(a1->f0x18_8 != 0) << 1);
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v28 = (uint32_t)v27;
        }
        v29 = (uint32_t)(v28 + ((uint64_t)(a1->f0x19_8 != 0) << 2));
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v30 = (uint32_t)(v29 + ((uint64_t)(a1->f0x1a_8 != 0) << 3)) | 2;
        } else {
            v30 = v29 + ((uint64_t)(a1->f0x1a_8 != 0) << 3);
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v31 = v30 | ((uint32_t)(a1->f0x1b_8 != 0) << 4) | 2;
        } else {
            v31 = v30 | ((uint32_t)(a1->f0x1b_8 != 0) << 4);
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v32 = v31 | ((uint32_t)(a1->f0x1c_8 != 0) << 5) | 2;
        } else {
            v32 = v31 | ((uint32_t)(a1->f0x1c_8 != 0) << 5);
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v33 = v32 | ((uint32_t)(a1->f0x1d_8 != 0) << 6) | 2;
        } else {
            v33 = v32 | ((uint32_t)(a1->f0x1d_8 != 0) << 6);
        }
        if ((uint32_t)sub_145250eb0(*(uint8_t *)v26) != 0) {
            v17 = v33 | ((uint32_t)(a1->f0x1e_8 != 0) << 7) | 2;
        } else {
            v17 = v33 | ((uint32_t)(a1->f0x1e_8 != 0) << 7);
        }
        v18 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v26;
    }
    if ((uint32_t)sub_145250eb0(v18) != 0) {
        v17 = v17 | 2;
    }
    return v17;
}
