#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a61390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"

uint64_t sub_141a61390(struct s_141a61390_0 *a1, double a2)
{
    double v1, v3;
    bool v2, v16;
    int64_t v4, v5, v9;
    uint64_t v6, v11, v14, v17, v21, v22, v28, v29, v31, v33, v34;
    uint8_t v7, v10, v13, v15, v18, v19, v23, v32;
    int32_t v8;
    struct s_141a61390_0 *v12, *v30;
    uint32_t v20, v25, v26, v27;
    void *v24;
    uint8_t local_88[40];
    uint8_t local_60[6];
    uint8_t local_58[40];

    v1 = f64_round_trunc(a2);
    v2 = f64_unordered(v1, a2);
    if (!f64_lessgreater(v1, a2) && !v2) {
        _itoa(f64_to_i32_trunc(a2), a1, 10);
        return strlen(a1);
    }
    if (((as_u64(a2) << 12 == 0) | ((~as_u64(a2) & 0x7ff0000000000000) != 0)) != 0) {
        if (!(a2 >= as_f64(0x7ff0000000000000))) {
            if (!(as_f64(0xfff0000000000000) >= a2)) {
                *(uint64_u *)&local_58[32] = 0;
                *(uint16_u *)&local_60[4] = 103;
                *(uint32_u *)local_60 = 0x36312e25;
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                v3 = as_f64(as_u64(a2) & 0x7fffffffffffffff);
                if (v3 >= 1e16 && 1e21 > v3) {
                    *(uint8_t *)&local_60[3] = 55;
                    if (v3 >= 1e17) {
                        *(uint8_t *)&local_60[3] = 56;
                        if (v3 >= 1e18) {
                            *(uint8_t *)&local_60[3] = 57;
                            if (v3 >= 1e19) {
                                *(uint16_u *)&local_60[2] = 0x3032;
                                if (v3 >= 1e20) {
                                    *(uint8_t *)&local_60[3] = 49;
                                }
                            }
                        }
                    }
                }
                v4 = sub_140b5b640(local_58, 40, local_60, a2);
                if (v4 >= 1) {
                    v5 = (uint32_t)v4 & 0x7fffffff;
                    v6 = 0;
                    do {
                        if (*(uint8_t *)(local_88 + v6 + 48) == 101) goto L_b35;
                        v6 = v6 + 1;
                    } while ((uint64_t)v5 != v6);
                }
                v5 = 0;
                for (;;) {
                    v7 = *(uint8_t *)(local_88 + v5 + 48);
                    if (v7 == 0) break;
                    if (v7 != 44 && v7 != 46) goto continue_141a61534;
                    if (*(uint8_t *)(local_88 + (int32_t)(v4 - 1) + 48) == 48) break;
                    v8 = (uint32_t)v4 - 2;
                    if (v8 <= (int32_t)v5) break;
                    v9 = v8;
                    while (*(uint8_t *)(local_88 + v9 + 48) == 48) {
                        v9 = v9 - 1;
                        if (v9 <= (int32_t)v5) {
                            v9 = v5;
                            break;
                        }
                    }
                    v10 = ((uint32_t)v9 == (uint32_t)v5) | (v8 <= (int32_t)v9);
                    v5 = ((uint64_t)v5 & 0xffffffffffffff00) | v10;
                    if (v10 != 0) break;
                    *(uint8_t *)(local_88 + (int32_t)((uint32_t)v9 + 1) + 48) = 0;
                    break;
                continue_141a61534:
                    v5 = v5 + 1;
                }
            L_b35:
                v11 = (uint64_t)local_58;
                v12 = a1;
                for (;;) {
                    v13 = *(uint8_t *)v11;
                    if (v13 == 44) {
                        v5 = ((uint64_t)v5 & 0xffffffffffffff00) | 46;
                        goto continue_b40;
                    }
                    if (v13 == 0) break;
                    if (v13 == 101) {
                        v12->f0x0_8 = 101;
                        v14 = v11 + 1;
                        v15 = *(uint8_t *)v14;
                        v16 = v15 == 45;
                        if (v16 || v15 == 43) {
                            v12->f0x1_8 = v15;
                            v14 = v11 + 2;
                            v17 = v15;
                            v12 = (void *)v12 + 2;
                            v18 = v16;
                        } else {
                            v17 = v15;
                            v12 = (void *)v12 + 1;
                            v18 = 0;
                        }
                        do {
                            v19 = *(uint8_t *)v14;
                            v17 = (v17 & 0xffffffffffffff00) | v19;
                            v14 = v14 + 1;
                        } while (v19 == 48);
                        v20 = v17 - 48;
                        if ((uint8_t)v20 > 9) break;
                        v21 = 0;
                        v22 = 0;
                        v23 = v20;
                        for (;;) {
                            v24 = (void *)v12 + v21;
                            *(uint8_t *)v24 = v17;
                            v25 = v23 + ((uint64_t)(uint32_t)(v22 * 5) << 1);
                            v17 = (v17 & 0xffffffffffffff00) | *(uint8_t *)(v14 + v21);
                            v26 = v17 - 48;
                            if ((uint8_t)v26 < 10) {
                                v21 = v21 + 1;
                                v22 = v25;
                                v23 = v26;
                            } else {
                                break;
                            }
                        }
                        v27 = v25 - 1;
                        if ((v18 & (v27 < 6)) != 1) {
                            v12 = v24 + 1;
                            break;
                        }
                        v28 = *(uint8_t *)local_58 == 45;
                        v29 = (v14 & 0xffffffffffffff00) | *(uint8_t *)(local_88 + v28 + 48);
                        v12 = (void *)a1 + v28;
                        if ((uint8_t)(v29 - 49) > 8 || v12->f0x1_8 != 46) break;
                        v30 = (void *)v12 + 2;
                        v12->f0x0_8 = 48;
                        if (v25 >= 2) {
                            memset(v30, (v21 & 0xffffffffffffff00) | 48, v27);
                            v30 = (void *)v12 + v25 + 1;
                        }
                        v31 = v28 + (uint64_t)local_58 + 1;
                        do {
                            if ((uint8_t)(v29 - 48) <= 9) {
                                v30->f0x0_8 = v29;
                                v30 = (void *)v30 + 1;
                            }
                            v32 = *(uint8_t *)v31;
                            v29 = (v29 & 0xffffffffffffff00) | v32;
                            v31 = v31 + 1;
                        } while (v32 != 101);
                        v12 = v30;
                        break;
                    }
                    v5 = v13;
                continue_b40:
                    v12->f0x0_8 = v5;
                    v11 = v11 + 1;
                    v12 = (void *)v12 + 1;
                }
                v12->f0x0_8 = 0;
                return (uint64_t)v12 - (uint64_t)a1;
            }
            a1->f0x8_16 = 121;
            v33 = 0x74696e69666e492d;
            v34 = 9;
        } else {
            a1->f0x8_8 = 0;
            v33 = 0x7974696e69666e49;
            v34 = 8;
        }
        a1->f0x0_64 = v33;
    } else {
        a1->f0x0_32 = 0x4e614e;
        v34 = 3;
    }
    return v34;
}
