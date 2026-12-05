#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9ffa0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037f30.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1408e8930.h"
#include "unsorted/1413f60f0.h"
#include "unsorted/141f760a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f3fde0.h"

void sub_140f9ffa0(void *a1)
{
    uint64_t v1, v4, v9, v10, v14, v20, v21, v26, v29, v33, v34, v44, v48;
    void *v2, *v5, *v7, *v25, *v28, *v31, *v32, *v36, *v37;
    uint32_t v3, v6, v8, v11, v12, v13, v15, v16, v18, v22, v23, v24, v30, v35, v38, v40, v42, v43, v45,
        v46, v47, v49, v50;
    bool v17, v19, v51;
    uint16_t v27, v52;
    struct s_140fa0580_0 *v39;
    struct s_140f9ffa0_32 *v41;
    uint8_t local_84[28];
    uint8_t local_68[40];

    if (*(uint16_u *)a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + 8 + v1 * 24;
        v3 = ((uint32_t)*(uint8_t *)v2 >> 4) & 3;
        if (v3 == 2) goto continue_b19;
        v4 = v3 << 4;
        v5 = (void *)g_1475c7268 + v4;
        v6 = *(uint32_u *)v5;
        *(ptr_u *)&local_84[12] = (void *)g_1475c72a8 + v4;
        v7 = v2 + 16;
        v8 = *(uint32_u *)v7;
        if (v6 == 0 || v8 == 0) {
            v9 = v6;
            v10 = *(uint64_u *)(g_1475c7270 + v4);
        } else {
            v10 = *(uint64_u *)(g_1475c7270 + v4);
            v11 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = v6 - 1;
            v14 = ((v12 >> 16) ^ v12) & v13;
            v15 = *(uint32_u *)(v10 + (v14 << 3));
            if (v15 == 0 || v15 == v8) {
                if (v15 == 0) {
                    v9 = v6;
                    goto L_b22;
                }
            } else {
                do {
                    v14 = (uint32_t)((v10 + 8 + (v14 << 3) - v10) >> 3) & v13;
                    v16 = *(uint32_u *)(v10 + (v14 << 3));
                    v17 = v16 == 0;
                } while (!v17 && v16 != v8);
                if (v17) {
                    v9 = v6;
                    goto L_b22;
                }
            }
            v18 = v14;
            for (;;) {
                v19 = v6 == v18;
                if (v19) {
                    v9 = v6;
                    break;
                }
                v9 = v18;
                if (*(uint32_u *)(v10 + (v9 << 3)) != 0) {
                    if (v19) break;
                    goto L_b15;
                }
                v18 = v18 + 1;
            }
        }
    L_b22:
        v20 = v3 << 1;
        v21 = v20 + (uint64_t)g_1475b3258;
        v22 = (uint32_t)*(uint16_u *)v21 + 1;
        *(uint16_u *)v21 = v22;
        if ((uint16_t)v22 >= *(uint16_u *)(g_1461e0240 + v20)) {
            __trap("bp");
        }
        v23 = *(uint8_t *)(v2 + 5);
        *(uint32_u *)local_84 = v8;
        v24 = (v23 >> 6) + ((uint64_t)v22 << 2);
        sub_140fa0580(v5, local_68, local_84);
        v25 = *(ptr_u *)local_68;
        v26 = *(uint32_u *)&local_68[12];
        *(uint32_u *)&local_84[24] = v24;
        *(uint16_u *)(v25 + (v26 << 3) + 4) = v24;
        v27 = *(uint16_u *)(v2 + 8);
        if (v27 != 0) {
            v28 = v2 + v27;
            v29 = strlen(v28);
            v30 = *(uint8_t *)v2;
            v31 = *(ptr_u *)&g_1475c7260;
            *(uint64_u *)&local_84[4] = v29;
            *(ptr_u *)&local_68[32] = v31;
            v32 = (void *)&g_1475b3260 + (uint64_t)v31;
            *(ptr_u *)(g_1475c72e8 + (uint64_t)((v30 >> 4) & 3) * 0x3980 + ((uint64_t)(v22 & 0x3fff) << 3)) = v32;
            memcpy(v32, v28, v29 + 1);
            v33 = *(uint64_u *)&local_68[32] + *(uint64_u *)&local_84[4] + 1;
        } else {
            sub_1400b8000(local_68, "%x", *(uint32_u *)v7);
            v34 = strlen(local_68);
            v35 = *(uint8_t *)v2;
            *(uint64_u *)&local_84[4] = v34;
            v36 = *(ptr_u *)&g_1475c7260;
            v37 = (void *)&g_1475b3260 + (uint64_t)v36;
            *(ptr_u *)(g_1475c72e8 + (uint64_t)((v35 >> 4) & 3) * 0x3980 + ((uint64_t)(v22 & 0x3fff) << 3)) = v37;
            memcpy(v37, local_68, v34 + 1);
            v33 = (uint64_t)v36 + *(uint64_u *)&local_84[4] + 1;
        }
        *(uint64_u *)&g_1475c7260 = v33;
        v38 = *(uint32_u *)(v2 + 20);
        if (v38 != 0) {
            if (v38 != *(uint32_u *)v7) {
                v39 = *(ptr_u *)&local_84[12];
                *(uint32_u *)local_84 = v38;
                sub_140fa0580(v39, local_68, local_84);
                *(uint16_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4) = *(uint32_u *)&local_84[24];
            }
        }
    L_b15:
        v40 = *(uint32_u *)(v2 + 20);
        if (v40 != 0 && v40 != *(uint32_u *)v7) {
            v41 = *(ptr_u *)&local_84[12];
            v42 = v41->f0x0_32;
            if (v42 == 0) {
                v43 = 0;
            } else {
                v44 = v41->f0x8_64;
                v45 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                v47 = v42 - 1;
                v48 = ((v46 >> 16) ^ v46) & v47;
                v49 = *(uint32_u *)(v44 + (v48 << 3));
                if (v49 == 0 || v49 == v40) {
                    if (v49 == 0) goto L_b42;
                } else {
                    do {
                        v48 = (uint32_t)((v44 + 8 + (v48 << 3) - v44) >> 3) & v47;
                        v50 = *(uint32_u *)(v44 + (v48 << 3));
                        v51 = v50 == 0;
                    } while (!v51 && v50 != v40);
                    if (v51) goto L_b42;
                }
                v43 = v48;
                for (;;) {
                    if (v42 == v43) goto L_b42;
                    if (*(uint32_u *)(v44 + ((uint64_t)v43 << 3)) != 0) break;
                    v43 = v43 + 1;
                }
            }
            if (v43 != v42) goto L_b17;
        L_b42:
            v52 = *(uint16_u *)(v10 + (v9 << 3) + 4);
            *(uint32_u *)local_84 = v40;
            sub_140fa0580(*(uint64_u *)&local_84[12], local_68, local_84);
            *(uint16_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4) = v52;
        }
    L_b17:
        if ((uint32_t)sub_144f42210(v2, 0x8715d53b, 0) == 0) {
            sub_140fa03f0(v2);
        }
    continue_b19:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)a1);
    return;
}

void sub_140fa03f0(struct s_140fa03f0_0 *a1)
{
    uint64_t v1, v8, v9, v12, v21;
    void *v2, *v10, *v17;
    uint32_t v3, v4, v5, v6, v7, v11, v13, v16, v19, v20, v22, v23;
    uint8_t v14, v15;
    struct s_140fa03f0_32 *v18;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (uint32_t)a1->f0x0_8 & 0x30;
    v2 = (void *)g_1475b31d8 + v1;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = a1->f0x10_32;
        if (v4 != 0) {
            v5 = v3 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = *(uint64_u *)(g_1475b31e0 + v1);
            v9 = ((v7 >> 16) ^ v7) & v5;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            if (((v11 == v4) | (v11 == 0)) == 0) {
                do {
                    v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v5;
                    v12 = v9 << 4;
                    v10 = (void *)(v8 + v12);
                    v13 = *(uint32_u *)v10;
                    v14 = v13 != 0;
                } while ((v14 & (v13 != v4)) != 0);
                v15 = v14;
            } else {
                v15 = v11 != 0;
            }
            if (v15 != 0) {
                v16 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    if (v3 == v16) break;
                    v17 = (void *)(v8 + ((uint64_t)v16 << 4));
                    if (*(uint32_u *)v17 == 0) goto continue_140fa04d3;
                    if (v16 == v3) break;
                    v18 = *(ptr_u *)(v17 + 8);
                    v19 = a1->f0xc_32;
                    v20 = v18->f0x14_32;
                    v18->f0x14_16 = (uint16_t)v20 > (uint16_t)v19 ? v20 : v19;
                    v18->f0xd_8 = v18->f0xd_8 | (a1->f0x5_8 & 0x3f);
                    return;
                continue_140fa04d3:
                    v16 = v16 + 1;
                }
            }
        }
    }
    v21 = sub_1413f60f0(a1);
    local_44 = a1->f0x10_32;
    sub_141f760a0(v2, local_40, &local_44);
    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v21;
    v22 = a1->f0x14_32;
    if (v22 == 0) {
        return;
    }
    v23 = a1->f0x0_8;
    local_44 = v22;
    sub_141f760a0((void *)&g_1475b3218 + (v23 & 0x30), local_40, &local_44);
    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v21;
    return;
}

void sub_140fa0580(struct s_140fa0580_0 *a1, struct s_140fa0580_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v32;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v41, v43, v44, v45;
    struct s_140fa0580_32 *v3, *v22, *v40, *v42;
    uint64_t v8, v16, v27, v30, v31, v34, v36, v37, v46;
    void *v9, *v47;
    uint8_t v15;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_140fa0580_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2 - 1;
            v8 = ((v6 >> 16) ^ v6) & v7;
            v9 = (void *)v3 + (v8 << 3);
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 8) >> 3) & v7;
                    v9 = (void *)v3 + (v8 << 3);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b43;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b42;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_140fa0580_32 *)a1->f0x8_64;
                v14 = a1->f0x0_32;
                v15 = 1;
                v16 = (uint64_t)v9 - (uint64_t)v3;
                v8 = v16 >> 3;
                if (v14 == (uint32_t)(v16 >> 3)) {
                    v17 = (uint32_t)(v16 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                        v17 = v14;
                        goto break_b38;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v14 == v18) {
                        v17 = v14;
                        v8 = v17;
                        goto break_b38;
                    }
                    v8 = v18;
                }
            }
        L_b43:
            if (v2 == (uint32_t)v8) {
                v17 = v2;
                v15 = 0;
                v8 = v17;
                break;
            }
            do {
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                    v17 = v2;
                    v15 = 0;
                    goto break_b38;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v17 = v2;
            v15 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b42:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_140fa0580_32 *)sub_144d9c140(4, (uint64_t)v21 << 3);
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = zext256_64((uint64_t)v21 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3)) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 8) = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 16) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 24) = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 32) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 40) = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v27 << 3) + 56) = 0;
            }
            v27 = v27 + 8;
        } while ((((uint64_t)v21 + 7) & 0xfffffffffffffff8) != v27);
        if (v13 != 0) {
            v40 = v3;
            do {
                v41 = v40->f0x0_32;
                if (v41 == 0) goto continue_140fa06a8;
                v42 = (struct s_140fa0580_32 *)a1->f0x8_64;
                v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                v45 = a1->f0x0_32 - 1;
                v46 = ((v44 >> 16) ^ v44) & v45;
                if (*(uint32_u *)((void *)v42 + (v46 << 3)) != 0) {
                    for (;;) {
                        v46 = (uint32_t)(((uint64_t)v42 + 8 + (v46 << 3) - (uint64_t)v42) >> 3) & v45;
                        if (*(uint32_u *)((void *)v42 + (v46 << 3)) == 0) break;
                    }
                }
                v47 = (void *)v42 + (v46 << 3);
                *(uint32_u *)v47 = v41;
                *(uint16_u *)(v47 + 4) = v40->f0x4_16;
                v40->f0x0_32 = 0;
            continue_140fa06a8:
                v40 = (void *)v40 + 8;
            } while ((uint64_t)v40 != (uint64_t)v3 + ((uint64_t)v13 << 3));
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b38:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v15;
    return;
}
