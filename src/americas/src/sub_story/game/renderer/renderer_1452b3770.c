#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"

void *sub_1452b3770(struct s_1452b3770_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v9, v10, v12, v16, v18, v19, v20, v21, v23, v24, v26, v27, v28, v30, v32, v33, v34, v36,
        v38, v39, v40;
    uint64_t v2, v5;
    struct s_1404a9630_0 *v3;
    struct s_1404a9630_1 *v4;
    struct s_1452b3770_32 *v6;
    struct s_1452b3770_33 *v7;
    void *v8, *v17, *v25, *v31, *v35, *v37;
    struct s_1452b3770_36 *v11;
    struct s_1452b3770_37 *v13;
    int32_t v14;
    bool v15;
    uint128_t v22;
    struct s_1452b3770_34 *v29;
    struct s_1452b3770_35 *v41;
    uint8_t local_28[16];

    if (a3 == 1) {
        if (a4 == 0) {
            v1 = a1->f0xfc_32;
            if (v1 != 0) {
                v2 = v1;
            } else {
                v2 = a1->f0x100_32;
            }
            *(uint128_t *)local_28 = 0;
            sub_1404a96f0(a1, local_28, v2);
            v3 = *(ptr_u *)local_28;
            v4 = *(ptr_u *)&local_28[8];
            v5 = a2;
            return sub_1404a9630(v3, v4, v5);
        }
        v6 = (struct s_1452b3770_32 *)a1->f0x370_64;
        if (v6 == NULL) {
            return NULL;
        }
        v7 = (struct s_1452b3770_33 *)a1->f0x378_64;
        if (a2 == 1) {
            if (v7 != NULL) {
                v8 = (void *)sub_1404a94c0(v7->f0x14_32, v7->f0x18_32);
                if (v8 != NULL) {
                    return v8;
                }
            }
            return sub_1404a94c0(v6->f0x14_32, v6->f0x18_32);
        }
        if (a2 != 0) {
            if (v7 != NULL) {
                v8 = (void *)sub_1404a94f0(v7->f0x1c_32, v7->f0x20_32);
                if (v8 != NULL) {
                    return v8;
                }
            }
            return sub_1404a94f0(v6->f0x1c_32, v6->f0x20_32);
        }
        if (v7 != NULL) {
            v8 = (void *)sub_1404a94d0(v7->f0xc_32, v7->f0x10_32);
            if (v8 != NULL) {
                return v8;
            }
        }
        return sub_1404a94d0(v6->f0xc_32, v6->f0x10_32);
    }
    if (a3 == 2) {
        if (a4 != 0) {
            v3 = (struct s_1404a9630_0 *)a1->f0x380_64;
            v4 = (struct s_1404a9630_1 *)a1->f0x388_64;
            v5 = a2;
            return sub_1404a9630(v3, v4, v5);
        }
        v9 = a1->f0x108_32;
        if (v9 != 0) {
            v10 = v9;
        } else {
            v10 = a1->f0x10c_32;
        }
        if (v10 != 0x407ce5ef) {
            v5 = a2;
            v3 = NULL;
            v4 = NULL;
            return sub_1404a9630(v3, v4, v5);
        }
        v11 = (struct s_1452b3770_36 *)a1->f0x10_64;
        if (v11 == NULL) {
            v5 = a2;
            v3 = NULL;
            v4 = NULL;
            return sub_1404a9630(v3, v4, v5);
        }
        v12 = a1->f0x504_32;
        v5 = a2;
        if ((int32_t)v12 < 0) {
            v3 = NULL;
            v4 = NULL;
            return sub_1404a9630(v3, v4, v5);
        }
        if (v12 >= v11->f0x18_16) {
            v3 = NULL;
            v4 = NULL;
            return sub_1404a9630(v3, v4, v5);
        }
        v13 = (struct s_1452b3770_37 *)a1->f0x8_64;
        if (v13 != NULL) {
            v14 = a1->f0x50c_32;
            if (v14 < 0 || v14 >= v13->f0x18_16) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(v13->f0x10_64 + ((int64_t)v14 << 3));
            }
        } else {
            v4 = NULL;
        }
        v3 = *(ptr_u *)(v11->f0x10_64 + ((int64_t)(int32_t)v12 << 3));
        return sub_1404a9630(v3, v4, v5);
    }
    v15 = a2 != 0;
    if (v15 || a3 != 3) {
        if (v15) {
            return NULL;
        }
        v16 = a3 == 3 ? (uint32_t)0x12110fe4 : 0xc9b4499c;
        v17 = (void *)a1->f0x4f8_64;
        v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
        v19 = a1->f0x4f0_32 - 1;
        v20 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & v19;
            v25 = v17 + (uint64_t)v24 * 400;
            v26 = movemask8x16(v_eq8x16(v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v25));
            if (v26 == 0) goto continue_1452b3ac7;
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v25 + (uint64_t)v28 * 24 + 16) == v16) {
                    v29 = *(ptr_u *)(v17 + (uint64_t)(((v24 << 4) | v28) >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24 + 24);
                    goto break_b23;
                }
                v30 = (v27 - 1) & v27;
                v27 = v30;
            } while (v27 != 0);
        continue_1452b3ac7:
            v23 = v24 + 1;
        }
    } else {
        v31 = (void *)a1->f0x4f8_64;
        v32 = a1->f0x4f0_32 - 1;
        v33 = 0x774b77;
        for (;;) {
            v34 = v33 & v32;
            v35 = v31 + (uint64_t)v34 * 400;
            v36 = movemask8x16(v_eq8x16(*(uint128_u *)v35, u128(0x1818181818181818, 0x1818181818181818)));
            if (v36 == 0) goto continue_1452b3a8c;
            v37 = v35 + 16;
            v38 = (uint16_t)v36;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(v37 + (uint64_t)v39 * 24) == 0x12110fe4) {
                    v29 = *(ptr_u *)(v31 + (uint64_t)(((v34 << 4) | v39) >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24 + 24);
                    goto break_b23;
                }
                v40 = (v38 - 1) & v38;
                v38 = v40;
            } while (v38 != 0);
        continue_1452b3a8c:
            v33 = v34 + 1;
        }
    }
break_b23:
    if (v29 != NULL) {
        v41 = (struct s_1452b3770_35 *)v29->f0x2a8_64;
        if (v41 != NULL) {
            return sub_1404a94d0(v41->f0x40_32, v41->f0x44_32);
        }
    }
    return NULL;
}
