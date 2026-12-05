#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141234fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140a21470.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1437a0480.h"
#include "unsorted/1437a0530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145744a60.h"

uint64_t sub_141234fa0(struct s_141234fa0_0 *a1, struct s_141234fa0_1 *a2)
{
    uint64_t v1, v3, v13, v22, v29, v30, v34, v39, v40;
    uint8_t v2, v4, v5, v6, v7, v10, v14, v24, v35;
    float v8;
    uint32_t v9, v23, v25, v26, v31, v36, v37, v41;
    void *v11, *v12, *v21, *v28, *v33, *v38;
    struct s_141234fa0_32 *v15, *v16;
    v256_t v17;
    struct s_1450caf90_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint16_t v20, v27, v32;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[9];

    v1 = a1->f0x160_64;
    if (v1 != a2->f0x160_64) {
        return v1;
    }
    v2 = a1->f0x170_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        if ((a2->f0x170_8 & 1) != 0) {
            v4 = v2 | 1;
            a1->f0x170_8 = v4;
            v5 = (v4 & 0xfd) | (a2->f0x170_8 & 2);
            a1->f0x170_8 = v5;
            v3 = (v1 & 0xffffffffffffff00) | v5;
        }
    }
    if (((uint8_t)v3 & 4) == 0) {
        if ((a2->f0x170_8 & 4) != 0) {
            v6 = (uint8_t)v3 | 4;
            a1->f0x170_8 = v6;
            v7 = (v6 & 0xfd) | ((a2->f0x170_8 >> 2) & 2);
            a1->f0x170_8 = v7;
            v3 = (v3 & 0xffffffffffffff00) | v7;
        }
    }
    v8 = a1->f0x168_f32;
    if (v8 == -1.0f) {
        a1->f0x168_32 = a2->f0x168_32;
    }
    if (a1->f0x16c_32 == 0) {
        v9 = a2->f0x16c_32;
        a1->f0x16c_32 = v9;
        v3 = v9;
    }
    v10 = a2->f0x1_8;
    if (v10 != 0) {
        v11 = (void *)a2->f0x8_64;
        v12 = NULL;
        for (;;) {
            v13 = *(uint64_u *)(v11 + (uint64_t)v12);
            *(uint64_u *)local_88 = v13;
            v3 = sub_140a256c0(a1->f0x1_8, a1->f0x8_64, v13);
            if (v3 == 0) {
                v3 = sub_1437a0480(a1, local_88);
            }
            v12 = v12 + 8;
            if ((uint32_t)v10 << 3 == (uint64_t)v12) break;
        }
    }
    v14 = a2->f0x11_8;
    if (v14 != 0) {
        v15 = (struct s_141234fa0_32 *)a2->f0x18_64;
        v16 = v15;
        for (;;) {
            v17 = *(v256_u *)v16;
            *(v256_u *)&local_88[16] = *(v256_u *)((void *)v16 + 16);
            *(v256_u *)local_88 = v17;
            v18 = (struct s_1450caf90_0 *)v16->f0x30_64;
            *(ptr_u *)local_58 = v18;
            if (v18 != NULL) {
                sub_1450caf90(v18, local_58);
            }
            *(uint8_t *)&local_58[8] = v16->f0x38_8;
            v3 = sub_140a257d0(a1->f0x11_8, a1->f0x18_64, *(uint32_u *)local_88);
            if (v3 == 0) {
                v3 = sub_1437a0530((void *)a1 + 16, local_88);
            }
            v19 = *(ptr_u *)local_58;
            if (v19 != NULL) {
                v3 = sub_1450cb0e0(v19, local_58);
            }
            v16 = (void *)v16 + 64;
            if ((uint64_t)v16 == ((uint32_t)v14 << 6) + (uint64_t)v15) break;
        }
    }
    v20 = a2->f0x20_16;
    v21 = (void *)a2->f0x28_64;
    if (v20 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        while (*(uint32_u *)(v21 + (v22 << 3)) == 0) {
            v22 = v22 + 1;
            if (v20 == v22) goto L_b15;
        }
    }
    if ((uint16_t)v22 != v20) {
        v23 = *(uint32_u *)(v21 + ((uint64_t)(uint16_t)v22 << 3));
        for (;;) {
            v24 = *(uint8_t *)(v21 + ((uint64_t)(uint16_t)v22 << 3) + 4);
            v3 = sub_140a226f0(a1->f0x20_16, a1->f0x28_64, v23, local_8d);
            if ((uint8_t)v3 == 0) {
                v3 = sub_1412353f0(a1, v23, v24);
            }
            for (;;) {
                v25 = (uint32_t)v22 + 1;
                if ((uint16_t)v25 >= v20) {
                    if ((uint16_t)v25 == v20) goto L_b15;
                    v22 = v25;
                } else {
                    v3 = (uint16_t)v25;
                    v26 = *(uint32_u *)(v21 + (v3 << 3));
                    if (v26 != 0) {
                        v22 = v25;
                        v23 = v26;
                        break;
                    }
                    v22 = v25;
                }
            }
        }
    }
L_b15:
    v27 = a2->f0x130_16;
    v28 = (void *)a2->f0x138_64;
    if (v27 != 0) {
        v29 = 0;
        while (*(uint32_u *)(v28 + (v29 << 3)) == 0) {
            v29 = v29 + 1;
            if (v27 == v29) goto L_b17;
        }
    } else {
        v29 = 0;
    }
    if ((uint16_t)v29 != v27) {
        for (;;) {
            v30 = *(uint64_u *)(v28 + ((uint64_t)(uint16_t)v29 << 3));
            *(uint64_u *)local_88 = v30;
            v3 = sub_140a23fe0(a1->f0x130_16, a1->f0x138_64, &local_8c, v30);
            if (local_8c == 0) {
                v3 = sub_140a27990(a1, local_88, &local_88[4]);
            }
            for (;;) {
                v31 = (uint32_t)v29 + 1;
                if ((uint16_t)v31 >= v27) {
                    if ((uint16_t)v31 == v27) goto L_b17;
                    v29 = v31;
                } else {
                    v3 = (uint16_t)v31;
                    if (*(uint32_u *)(v28 + (v3 << 3)) != 0) break;
                    v29 = v31;
                }
            }
            v29 = v31;
        }
    }
L_b17:
    v32 = a2->f0x140_16;
    v33 = (void *)a2->f0x148_64;
    if (v32 != 0) {
        v3 = (uint64_t)v33;
        v34 = 0;
        while (*(uint32_u *)v3 == 0) {
            v34 = v34 + 1;
            v3 = v3 + 16;
            if (v32 == v34) goto L_b19;
        }
    } else {
        v34 = 0;
    }
    if ((uint16_t)v34 != v32) {
        for (;;) {
            v3 = (uint32_t)(uint16_t)v34 << 4;
            *(uint128_t *)local_88 = *(uint128_u *)(v33 + v3);
            v35 = *(uint8_t *)&local_88[12];
            if ((v35 & 1) != 0) {
                v3 = sub_14378a5a0(a1, local_88, *(uint32_u *)&local_88[4]);
            }
            if ((v35 & 2) != 0) {
                v3 = sub_14378ab80(a1, local_88, *(uint32_u *)&local_88[8]);
            }
            for (;;) {
                v36 = (uint32_t)v34 + 1;
                if ((uint16_t)v36 >= v32) {
                    if ((uint16_t)v36 == v32) goto L_b19;
                    v34 = v36;
                } else {
                    v3 = (uint32_t)(uint16_t)v36 << 4;
                    if (*(uint32_u *)(v33 + v3) != 0) break;
                    v34 = v36;
                }
            }
            v34 = v36;
        }
    }
L_b19:
    v37 = a2->f0x150_32;
    v38 = (void *)a2->f0x158_64;
    if (v37 != 0) {
        v39 = 0;
        while (*(uint32_u *)(v38 + (v39 << 3)) == 0) {
            v39 = v39 + 1;
            if (v37 == v39) {
                return v3;
            }
        }
    } else {
        v39 = 0;
    }
    if ((uint32_t)v39 == v37) {
        return v3;
    }
    for (;;) {
        v40 = *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v39 << 3));
        *(uint64_u *)local_88 = v40;
        v1 = sub_141235800(a1->f0x150_32, a1->f0x158_64, (uint32_t)v40, &local_8c);
        if ((uint8_t)v1 == 0) {
            v1 = sub_145744a60(a1, local_88, (uint8_t)((uint32_t)(v40 >> 32) & 1));
        }
        for (;;) {
            v41 = (uint32_t)v39 + 1;
            if (v41 >= v37) {
                if (v41 == v37) {
                    return v1;
                }
                v39 = v41;
            } else {
                if (*(uint32_u *)(v38 + ((uint64_t)v41 << 3)) != 0) break;
                v39 = v41;
                v1 = v41;
            }
        }
        v39 = v41;
    }
}

int8_t sub_1412353f0(struct s_1412353f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r12;
    uint128_t xmm7;
    struct s_1412353f0_32 *v1, *v4, *v6, *v7, *v17, *v41, *v43;
    uint128_t v2, v26, v33;
    uint16_t v3, v18;
    bool v5, v15;
    uint64_t v8, v9, v21, v28, v31, v32, v35, v37, v38, v44, v45;
    void *v10, *v46;
    uint32_t v11, v12, v13, v14, v16, v19, v20, v22, v42;
    uint8_t v23;
    v256_t v24, v25, v27, v29, v30, v34, v36, v39, v40;

    v1 = (void *)a1 + 48;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x20_16;
        v4 = (struct s_1412353f0_32 *)a1->f0x28_64;
        v5 = v3 == 0;
        if (v5) {
            r12 = (r12 & 0xffffffffffff0000) | 32;
            v6 = v4;
            v7 = v1;
        } else {
            v8 = (uint64_t)v3 - 1;
            v9 = (uint32_t)v8 & (uint16_t)a2;
            v10 = (void *)v4 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            if (v11 != a2) {
                v12 = v11;
                for (;;) {
                    if (v12 == 0) break;
                    v9 = ((int64_t)((uint64_t)v10 - (uint64_t)v4 + 8) >> 3) & v8;
                    v10 = (void *)v4 + (v9 << 3);
                    v13 = *(uint32_u *)v10;
                    if (v13 == a2) goto L_b39;
                    v12 = v13;
                }
                if (a1->f0x22_16 == (uint16_t)(((uint64_t)((uint32_t)v3 * 75) * 0x28f5c29) >> 32)) {
                    v14 = (uint64_t)v3 << 1;
                    v6 = (void *)v4 + ((uint64_t)v3 << 3);
                    v15 = (uint16_t)v14 < 33;
                    v16 = v15 ? 32 : v14;
                    if (v15) {
                        r12 = v16;
                        v7 = v1;
                        goto L_b12;
                    }
                    v7 = (struct s_1412353f0_32 *)sub_144d9c140(4, (uint32_t)(uint16_t)v16 << 3);
                    r12 = v16;
                    goto L_b12;
                }
                *(uint32_u *)v10 = a2;
                a1->f0x22_16 = a1->f0x22_16 + 1;
                v17 = (struct s_1412353f0_32 *)a1->f0x28_64;
                v18 = a1->f0x20_16;
                v19 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)v17;
                v20 = v19 >> 3;
                if (v18 != (uint16_t)(v19 >> 3)) {
                    do {
                        if (*(uint32_u *)((void *)v17 + ((uint64_t)(uint16_t)v20 << 3)) != 0) {
                            v21 = (uint16_t)v20;
                            *(uint8_t *)((void *)v17 + (v21 << 3) + 4) = a3;
                            return 1;
                        }
                        v22 = v20 + 1;
                        v20 = v22;
                    } while (v18 != (uint16_t)v20);
                    v20 = v18;
                }
                v21 = (uint16_t)v20;
                *(uint8_t *)((void *)v17 + (v21 << 3) + 4) = a3;
                return 1;
            }
        L_b39:
            if (v3 == (uint16_t)v9) {
                v23 = 0;
                break;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v4 + ((uint64_t)(uint16_t)v9 << 3)) != 0) {
                    return 0;
                }
                if ((uint16_t)(v3 - 1) == (uint16_t)v9) {
                    return 0;
                }
                v9 = (uint32_t)(v9 + 1);
            }
        }
    L_b12:
        a1->f0x28_64 = (uint64_t)v7;
        a1->f0x20_16 = r12;
        v24 = zext256_64((uint64_t)(uint16_t)r12 - 1);
        v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        do {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v2);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3)) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 8) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v26));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 16) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 24) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 32) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 40) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v28 << 3) + 56) = 0;
            }
            v28 = v28 + 8;
        } while ((((uint32_t)(uint16_t)r12 + 7) & 0xfffffff8) != v28);
        if (!v5) {
            v41 = v4;
            do {
                v42 = v41->f0x0_32;
                if (v42 == 0) goto continue_b36;
                v43 = (struct s_1412353f0_32 *)a1->f0x28_64;
                v44 = (uint64_t)a1->f0x20_16 - 1;
                v45 = v42 & (uint32_t)v44;
                while (*(uint32_u *)((void *)v43 + (v45 << 3)) != 0) {
                    v45 = ((int64_t)((uint64_t)v43 + 8 + (v45 << 3) - (uint64_t)v43) >> 3) & v44;
                }
                v46 = (void *)v43 + (v45 << 3);
                *(uint32_u *)v46 = v42;
                *(uint8_t *)(v46 + 4) = v41->f0x4_8;
                v41->f0x0_32 = 0;
            continue_b36:
                v41 = (void *)v41 + 8;
            } while (v41 != v6);
        }
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(v4);
        }
    }
    return v23;
}

int8_t sub_141235800(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4;
    uint8_t v6, v8, v9;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a3) | (v5 == 0)) == 0) {
        for (;;) {
            v4 = (uint32_t)(((uint64_t)a2 + 8 + (v4 << 3) - (uint64_t)a2) >> 3) & v1;
            v7 = *(uint32_u *)(a2 + (v4 << 3));
            v8 = v7 != 0;
            v6 = v8;
            if ((v8 & (v7 != a3)) == 0) break;
        }
    }
    if (v6 == 0) {
        v9 = 0;
    } else {
        *(uint8_t *)a4 = *(uint8_t *)(a2 + (v4 << 3) + 4);
        v9 = 1;
    }
    return v9;
}
