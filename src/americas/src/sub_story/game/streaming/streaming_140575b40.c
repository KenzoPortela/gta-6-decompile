#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140575b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

uint64_t sub_140575b40(struct s_140575b40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v30, v31, v37, v45, v47, v49;
    bool v3, v29, v35, v38, v40, v43, v46, v51, v55;
    void *v5, *v14, *v17;
    uint64_t v7, v8, v26, v33, v36, v39, v44;
    uint128_t v11, v15;
    int64_t v32, v34, v41, v42, v48, v50, v52, v53, v54;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x18_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x20_64;
                v6 = v4 << 4;
            } else {
                v5 = (void *)a1->f0x20_64;
                v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = (v8 >> 33) ^ v8;
                v10 = v4 - 1;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v10;
                    v14 = v5 + (uint64_t)v13 * 784;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + v19 * 48) != a2) goto continue_140575cb1;
                            v20 = v19 | (v13 << 4);
                            if (v20 == -1) {
                                v6 = v4 << 4;
                                goto L_b32;
                            }
                            v21 = v4 << 4;
                            if (v20 == v21) {
                                v6 = v20;
                                goto L_b32;
                            }
                            v6 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) goto L_b32;
                                v22 = v6 + 1;
                                if (v21 == v22) {
                                    v6 = v21;
                                    goto L_b32;
                                }
                                v6 = v22;
                            }
                        continue_140575cb1:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v6 = v4 << 4;
            }
        L_b32:
            v24 = atomic_add32((uint64_t)a1, 0xffffffff);
            v25 = v24 - 1;
            if ((uint8_t)v25 != 0) {
                v26 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                return v26 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v26 + 24 : 0;
            }
            if ((v25 & 0xff0000) == 0) {
                if ((v25 & 0xff00) == 0) {
                    v26 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                    return v26 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v26 + 24 : 0;
                }
                v27 = a1->f0x0_32;
                for (;;) {
                    v28 = atomic_cas32((uint64_t)a1, v27, v27 & 0xffff00ff);
                    v29 = v27 == v28;
                    v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                    if (v27 != v28) {
                        v27 = v30;
                    } else {
                        break;
                    }
                }
                v31 = (v30 >> 8) & 0xff;
                if (v31 == 0) {
                    v26 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                    return v26 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v26 + 24 : 0;
                }
                v32 = a1->f0x8_64;
                v33 = (uint64_t)v31 << 32;
                local_48 = v32;
                for (;;) {
                    if (v32 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 8, v31, &local_48) != 0) break;
                        v32 = local_48;
                    } else {
                        v34 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v32, v32 + v33);
                        v35 = v32 == v34;
                        v32 = v35 ? v32 : v34;
                        if (local_48 == (uint64_t)v32) break;
                        local_48 = v32;
                    }
                }
            } else {
                v36 = v25;
                do {
                    if (((uint32_t)v36 & 0xff0000) == 0) {
                        v26 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                        return v26 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v26 + 24 : 0;
                    }
                    v37 = atomic_cas32((uint64_t)a1, (uint32_t)v36, (uint32_t)(v36 - 0x10000));
                    v38 = (uint32_t)v36 == v37;
                    v39 = v38 ? (uint64_t)(uint32_t)v36 : (uint64_t)v37;
                    v40 = (uint32_t)v36 != v37;
                    if (v40) {
                        v36 = v39;
                    } else {
                        v41 = a1->f0x10_64;
                        for (;;) {
                            local_48 = v41;
                            for (;;) {
                                if (v41 > -1) {
                                    v42 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v41, (uint64_t)(v41 + 4294967296));
                                    v43 = v41 == v42;
                                    v41 = v43 ? v41 : v42;
                                    if (local_48 == (uint64_t)v41) goto break_b46;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_48) != 0) goto break_b46;
                                v41 = local_48;
                            }
                        }
                    }
                break_b46:;
                } while (v40);
            }
            v26 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
            return v26 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v26 + 24 : 0;
        }
        v44 = v1;
        v45 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
        v46 = v1 == v45;
        if (v1 != v45) {
            v1 = v46 ? v44 : (uint64_t)v45;
            continue;
        }
        v47 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v48 = a1->f0x8_64;
        v49 = v47;
        while (v49 != 0) {
            if (v48 < 4294967296) {
                pause();
                v48 = a1->f0x8_64;
            } else {
                v50 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                v51 = v48 == v50;
                v52 = v51 ? v48 : v50;
                if (v48 == v52) {
                    v1 = v44;
                    goto continue_b1;
                }
                v48 = v52;
            }
            v49 = v49 - 1;
        }
        v53 = a1->f0x8_64;
        do {
            local_48 = v53;
            for (; v53 <= 4294967295; v53 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) {
                    v1 = v44;
                    goto continue_b1;
                }
            }
            v54 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
            v55 = v53 == v54;
            v53 = v55 ? v53 : v54;
        } while (local_48 != (uint64_t)v53);
        v1 = v44;
    }
}
