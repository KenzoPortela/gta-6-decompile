#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418bf4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"

void sub_1418bf4d0(struct s_1418bf4d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v16, v18, v19, v21, v22, v23, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v8, v24, v27, v33, v34, v36;
    void *v6, *v14, *v17, *v20, *v31, *v35;
    uint128_t v11, v15;
    uint8_t v28;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x36a0_64;
            } else {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = v4 - 1;
                v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v6 = (void *)a1->f0x36a0_64;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v9;
                    v14 = v6 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = v17 + (uint64_t)v19 * 24;
                            if (*(uint32_u *)(v20 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v20 == (uint32_t)a2) {
                                v21 = v19 | (v13 << 4);
                                if (v21 == -1) goto break_b34;
                                v22 = v4 << 4;
                                if (v21 == v22) {
                                    v23 = v21;
                                    v24 = v21;
                                    goto L_b36;
                                }
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                        v24 = v22;
                                        goto L_b36;
                                    }
                                    v25 = v23 + 1;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        goto L_b35;
                                    }
                                    v23 = v25;
                                }
                            }
                            v26 = (v18 - 1) & v18;
                            if (v26 == 0) break;
                            v18 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b34:
            v24 = v4 << 4;
        L_b35:
            v23 = v24;
        L_b36:
            v27 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
            if (v27 == (uint64_t)(v4 & 0xfffffff) * 400) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v28 = *(uint8_t *)(v6 + (v27 + 16) + 16);
            while ((uint32_t)v24 != v23) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                    v24 = v23;
                    goto L_b44;
                }
                v29 = v23 + 1;
                v23 = v29;
            }
        L_b44:
            sub_14138fee0((void *)a1 + 0x3690, v24);
            if ((v28 & 6) == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = v31 + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b48;
                if ((v32 & *(uint8_t *)(v35 + 5)) != 0 && *(int8_t *)(v35 + 4) <= -1) {
                    sub_140437e10(a1, a2, 0);
                    sub_140465670((void *)a1 + 0x4070); return;
                }
            continue_b48:
                v34 = v34 + 24;
            } while (v33 != v34);
            sub_140465670((void *)a1 + 0x4070); return;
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
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}
