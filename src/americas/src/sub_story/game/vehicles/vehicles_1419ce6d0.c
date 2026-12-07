#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/system/system_1425c8f80.h"

void sub_1419ce6d0(struct s_1419ce6d0_0 *a1, struct s_1419ce6d0_1 *a2)
{
    struct s_1419ce990_0 *v1;
    int32_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    void *v9, *v12;
    uint8_t v10;
    uint128_t v13, v33, v34, v35, v36, v37, v38;
    uint64_t v22, v23, v39;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1419ce990_0 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14765d610;
    if (v2 == 256) {
        return;
    }
    *(uint32_u *)&g_14765d610 = *(uint32_u *)(g_14765d614 + ((int64_t)v2 << 2));
    if (v2 < 0) {
        return;
    }
    for (;;) {
        v3 = *(uint32_u *)&g_14765da20;
        if (v3 != 0) {
            v4 = a1->f0x14_32;
            v5 = v3 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_14765da30;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v5;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v4) {
                            v17 = v3 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b29;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b29:
                            v22 = v19 >> 4;
                            v23 = v19 & 0xf;
                            goto break_b12;
                        }
                        v24 = (v15 - 1) & v15;
                        if (v24 == 0) break;
                        v15 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v25 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v26 = *(uint32_u *)&g_14765da24;
            if (v26 == v3 * 1392 / 100) {
                v27 = v26;
                goto continue_b15;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(v12 + v28) = v10;
            *(uint32_u *)&g_14765da24 = *(uint32_u *)&g_14765da24 + 1;
            v29 = (v11 << 4) | v28;
            v9 = *(ptr_u *)&g_14765da30;
            v30 = *(uint32_u *)&g_14765da20 << 4;
            if (v29 == v30) {
                v31 = v29;
            } else {
                v31 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            v23 = v31 & 0xf;
            v22 = v31 >> 4;
            *(uint32_u *)(v9 + v22 * 144 + (v23 << 3) + 16) = a1->f0x14_32;
            break;
        }
        v27 = 0;
    continue_b15:
        sub_1425c8f80(v27 << 1);
    }
break_b12:
    *(uint32_u *)(v9 + v22 * 144 + (v23 << 3) + 20) = v2;
    local_34 = 0xffffffff;
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    sub_1419ce990(v1, &local_34, &local_38, &local_3c);
    v33 = v_zext8to32x4(local_34);
    v34 = v_zext8to32x4(local_38);
    v35 = v_zext8to32x4(local_3c);
    *(uint8_t *)&g_14765ec40 = 1;
    v36 = v_fmul32x4(v_sitof32x4(v34), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v37 = v_fmul32x4(v_sitof32x4(v35), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v38 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v33), u128(0x3b8080813b808081, 0x3b8080813b808081)), v36, 0, 1, 2, 4);
    v39 = (int64_t)v2 * 36;
    *(v256_u *)(g_14765b210 + v39) = v_shuffle64x4(concat256_128(v_shuffle32x4(v36, v36, 1, 2, 6, 7), v38), concat256_128(v37, v38), 0, 5, 2, 6);
    *(uint32_u *)(g_14765b230 + v39) = (uint32_t)(v37 >> 64);
    return;
}

void sub_1419ce990(struct s_1419ce990_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = a1->f0x10_32;
    *(uint32_u *)a3 = a1->f0x14_32;
    *(uint32_u *)a4 = a1->f0x18_32;
    return;
}
