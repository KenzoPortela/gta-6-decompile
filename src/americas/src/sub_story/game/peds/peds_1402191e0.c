#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"

uint64_t sub_1402191e0(struct s_1402191e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v11, v12, v14, v15, v18, v20, v21, v23, v24, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v9, v10, v27, v33, v34, v36;
    void *v6, *v16, *v19, *v22, *v31, *v35;
    uint128_t v13, v17;
    uint8_t v28;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x1860_64;
                v7 = v4 << 4;
                v8 = v7;
            } else {
                v9 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v5 ^ v9)) * 0x9ddfea08eb382d69;
                v11 = v4 - 1;
                v12 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v6 = (void *)a1->f0x1860_64;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & v11;
                    v16 = v6 + (uint64_t)v15 * 208;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        for (;;) {
                            v21 = ctz32(v20);
                            v22 = v19 + (uint64_t)v21 * 12;
                            if (*(uint32_u *)(v22 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v22 == (uint32_t)a2) {
                                v23 = v21 | (v15 << 4);
                                if (v23 == -1) {
                                    v7 = v4 << 4;
                                    v8 = v7;
                                    goto L_b29;
                                }
                                v24 = v4 << 4;
                                if (v23 == v24) {
                                    v8 = v23;
                                    v7 = v23;
                                    goto L_b29;
                                }
                                v8 = v23;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                                        v7 = v24;
                                        goto L_b29;
                                    }
                                    v25 = v8 + 1;
                                    if (v24 == v25) {
                                        v7 = v24;
                                        v8 = v7;
                                        goto L_b29;
                                    }
                                    v8 = v25;
                                }
                            }
                            v26 = (v20 - 1) & v20;
                            if (v26 == 0) break;
                            v20 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
                v7 = v4 << 4;
                v8 = v7;
            }
        L_b29:
            v27 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
            if (v27 == (uint64_t)(v4 & 0xfffffff) * 208) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v28 = *(uint8_t *)(v6 + (v27 + 16) + 9);
            while ((uint32_t)v7 != v8) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                    v7 = v8;
                    goto L_b42;
                }
                v29 = v8 + 1;
                v8 = v29;
            }
        L_b42:
            sub_14138e620((void *)a1 + 6224, v7);
            if ((v28 & 6) == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = v31 + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b46;
                if ((v32 & *(uint8_t *)(v35 + 5)) != 0 && *(int8_t *)(v35 + 4) <= -1) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b46:
                v34 = v34 + 24;
            } while (v33 != v34);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v40 = a1->f0x4080_64;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = a1->f0x4080_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v1 = v36;
                    goto continue_b1;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) {
                    v1 = v36;
                    goto continue_b1;
                }
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
        v1 = v36;
    }
}
