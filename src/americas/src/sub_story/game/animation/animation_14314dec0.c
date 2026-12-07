#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/animation/animation_141db21a0.h"
#include "americas/src/sub_story/game/scene/scene_141ffe2f0.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"

void sub_14314dec0(struct s_14314dec0_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v5, v34, v35, v46, v47;
    uint32_t v2, v3, v6, v8, v10, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint8_t v17, v49;
    void *v20, *v23, *v26, *v48;
    uint128_t v24;
    v256_t v50;
    uint8_t local_62[2];
    uint64_t local_60;

    v1 = a1->f0x0_64;
    *(uint8_t *)&local_62[1] = a4;
    *(uint8_t *)local_62 = 0;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_14ab7f670;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14ab7f670;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    local_60 = v14;
                    for (; v14 <= 4294967295; v14 = local_60) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, &local_60) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_60 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        *(uint8_t *)local_62 = 1;
    }
    v17 = (uint8_t)a2 & 0x7f;
    v18 = a2 >> 7;
    for (;;) {
        v19 = a1->f0x18_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x20_64;
            v21 = v19 - 1;
            v22 = v18 & v21;
            for (;;) {
                v23 = v20 + (uint64_t)v22 * 1552;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v26 + v28 * 96) != a2) goto continue_14314e051;
                        v29 = v19 << 4;
                        v30 = v28 | (v22 << 4);
                        if (v30 == v29) {
                            v31 = v29;
                        } else {
                            v32 = v30;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v32 >> 4) * 1552 + (v32 & 0xf)))) {
                                    v31 = v32;
                                    goto L_b38;
                                }
                                v33 = v32 + 1;
                                v32 = v33;
                            } while (v29 != v32);
                            v31 = v29;
                        }
                    L_b38:
                        v34 = v31 >> 4;
                        v35 = v31 & 0xf;
                        goto break_b39;
                    continue_14314e051:
                        v36 = (v27 - 1) & v27;
                        v27 = v36;
                    } while (v27 != 0);
                }
                v37 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v37 != 0) break;
                v22 = (v22 + 1) & v21;
            }
            v38 = a1->f0x1c_32;
            if (v38 == v19 * 1392 / 100) {
                v39 = v38;
                goto continue_b31;
            }
            v40 = ctz32(v37);
            *(uint8_t *)(v23 + v40) = v17;
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            v41 = (v22 << 4) | v40;
            v20 = (void *)a1->f0x20_64;
            v42 = a1->f0x18_32 << 4;
            if (v41 == v42) {
                v43 = v41;
            } else {
                v43 = v41;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v43 >> 4) * 1552 + (v43 & 0xf)))) break;
                    v44 = v43 + 1;
                    if (v42 == v44) {
                        v43 = v42;
                        break;
                    }
                    v43 = v44;
                }
            }
            v45 = v43 & 0xf;
            v34 = v43 >> 4;
            v46 = v45 * 96 + (v34 * 1552 + (uint64_t)v20);
            *(uint32_u *)(v46 + 16) = a2;
            *(uint64_u *)(v46 + 32) = 0x3f800000;
            *(uint64_u *)((void *)(v46 + 32) + 8) = 0;
            *(uint64_u *)(v46 + 48) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v46 + 48) + 8) = 0;
            *(uint64_u *)(v46 + 64) = 0;
            *(uint64_u *)((void *)(v46 + 64) + 8) = 0x3f800000;
            *(uint32_u *)(v46 + 100) = 0;
            *(uint16_u *)(v46 + 96) = 0;
            *(uint128_t *)(v46 + 80) = 0;
            v35 = v45;
            break;
        }
        v39 = 0;
    continue_b31:
        sub_141db21a0((void *)a1 + 24, v39 << 1);
    }
break_b39:
    v47 = ((uint32_t)(v35 * 3) << 5) + (v34 * 1552 + (uint64_t)v20);
    v48 = (void *)(v47 + 97);
    if (*(uint8_t *)v48 == 0) {
        *(uint8_t *)(v47 + 96) = *(uint8_t *)&local_62[1];
        v49 = a5;
        v50 = *(v256_u *)(a3 + 32);
        *(v256_u *)(v47 + 32) = *(v256_u *)a3;
        *(v256_u *)(v47 + 64) = v50;
        *(uint8_t *)v48 = v49;
        *(uint32_u *)(v47 + 100) = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
    }
    sub_14314dd60(local_62);
    return;
}
