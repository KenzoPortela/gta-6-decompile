#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14542dd60(struct s_14542dd60_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    bool v1;
    uint32_t v2, v9, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v26, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v17, v18, v25, v32, v34;
    void *v19, *v27, *v28, *v29, *v30, *v33;

    v1 = a4 < 1;
    if (!v1) {
        v2 = a1->f0x1790_32;
        if (v2 * 75 <= 99) {
            v3 = (uint32_t)a4;
            v4 = mulhi_u64(v3 * 100 + 74, 0x369d0369d0369d1) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = ((uint32_t)(v8 >> 16) | (uint32_t)v8) + 1;
            if (v9 > v2) {
                sub_14542e2e0((void *)a1 + 6032, v9);
            }
            v10 = 0;
            do {
                v11 = *(uint32_u *)(a3 + (v10 << 2));
                v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                for (;;) {
                    v15 = a1->f0x1790_32;
                    if (v15 == 0) goto continue_b19;
                    v16 = v15 - 1;
                    v17 = a1->f0x1798_64;
                    v18 = v16 & v14;
                    v19 = (void *)(v17 + (v18 << 5));
                    v20 = *(uint32_u *)v19;
                    if (v20 != v11) {
                        v21 = v20;
                        while (v21 != 0) {
                            v18 = (uint32_t)(((uint64_t)v19 - v17 + 32) >> 5) & v16;
                            v19 = (void *)(v17 + (v18 << 5));
                            v22 = *(uint32_u *)v19;
                            if (v22 == v11) goto L_b25;
                            v21 = v22;
                        }
                        if (a1->f0x1794_32 == v15 * 75 / 100) goto continue_b19;
                        *(uint32_u *)v19 = v11;
                        a1->f0x1794_32 = a1->f0x1794_32 + 1;
                        v17 = a1->f0x1798_64;
                        v23 = (uint32_t)(((uint64_t)v19 - v17) >> 5);
                        v24 = a1->f0x1790_32;
                        if (v24 == v23) {
                            v25 = v23;
                        } else {
                            v25 = v23;
                            for (;;) {
                                if (*(uint32_u *)(v17 + ((uint64_t)(uint32_t)v25 << 5)) != 0) break;
                                v26 = (uint32_t)v25 + 1;
                                if (v24 == v26) {
                                    v25 = v24;
                                    break;
                                }
                                v25 = v26;
                            }
                        }
                        v27 = (void *)(v17 + ((uint64_t)(uint32_t)v25 << 5));
                        *(ptr_u *)(v27 + 16) = v27 + 24;
                        *(uint64_u *)(v27 + 8) = 1;
                        break;
                    }
                    for (;;) {
                    L_b25:
                        if (v15 == (uint32_t)v18) {
                            v25 = v15;
                            goto break_b16;
                        }
                        v25 = (uint32_t)v18;
                        if (*(uint32_u *)(v17 + (v25 << 5)) != 0) goto break_b16;
                        v18 = (uint32_t)v18 + 1;
                    }
                continue_b19:
                    sub_14542e2e0((void *)a1 + 6032, v15 << 1);
                }
            break_b16:
                v28 = (void *)(v17 + ((uint64_t)(uint32_t)v25 << 5));
                v29 = v28 + 8;
                v30 = v28 + 12;
                v31 = *(uint32_u *)v30;
                if (v31 == *(uint32_u *)v29) {
                    sub_141fb8230(v29, v31 + 4);
                    v32 = *(uint32_u *)v30;
                } else {
                    v32 = v31;
                }
                v33 = *(ptr_u *)(v28 + 16);
                v10 = v10 + 1;
                *(uint32_u *)v30 = v32 + 1;
                *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = a2;
            } while (v10 != v3);
            return;
        }
    }
    if (v1) {
        return;
    }
    v34 = 0;
    for (;;) {
        sub_14542dfb0(a1, *(uint32_u *)(a3 + (v34 << 2)), a2);
        v34 = v34 + 1;
        if ((uint32_t)a4 == v34) {
            return;
        }
    }
}

int32_t sub_14542dfb0(struct s_14542dfb0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v12, v17, v23, v24, v29, v33, v34, v35, v36, v37, v38, v43;
    uint64_t v6, v7, v11, v20, v21, v28, v30, v31, v40, v44;
    uint8_t v9, v13;
    void *v10, *v14, *v15, *v16, *v18, *v19, *v22, *v25, *v26, *v27, *v32, *v39, *v41, *v42;

    v1 = a1->f0x1790_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    if (a2 != 0 && v1 != 0) {
        v5 = v1 - 1;
        v6 = a1->f0x1798_64;
        v7 = v5 & v4;
        v8 = *(uint32_u *)(v6 + (v7 << 5));
        v9 = v8 != 0;
        if (v8 != 0 && v8 != a2) {
            v10 = (void *)(v6 + 32);
            do {
                v7 = (uint32_t)(((v7 << 5) + (uint64_t)v10 - v6) >> 5) & v5;
                v11 = v7 << 5;
                v12 = *(uint32_u *)(v6 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != a2)) != 0);
            v9 = v13;
        }
        if (v9 != 0) {
            v14 = (void *)(v6 + (v7 << 5));
            v15 = v14 + 8;
            v16 = v14 + 12;
            v17 = *(uint32_u *)v16;
            if (v17 != 0) {
                v18 = *(ptr_u *)(v14 + 16);
                v19 = v18;
                v20 = (uint64_t)v17 << 3;
                do {
                    if (*(uint64_u *)v19 != a3) goto continue_14542e087;
                    if ((uint32_t)(~((uint64_t)v19 - (uint64_t)v18) >> 3) == 0) break;
                    return (uint64_t)v17;
                continue_14542e087:
                    v19 = v19 + 8;
                    v20 = v20 - 8;
                } while (v20 != 0);
            }
            if (v17 != *(uint32_u *)v15) {
                v21 = v17;
                v22 = *(ptr_u *)(v14 + 16);
                goto L_b32;
            }
            v23 = (v17 > 1 ? v17 >> 1 : 1) + v17;
            if (v23 < 2) {
                v24 = v17;
                v22 = v14 + 24;
            } else {
                v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                v24 = *(uint32_u *)v16;
            }
            if (v24 != 0) {
                v25 = *(ptr_u *)(v14 + 16);
                if (v24 != 1) {
                    if (v24 != 2) {
                        memcpy(v22, v25, (uint64_t)v24 << 3);
                    } else {
                        *(uint128_u *)v22 = *(uint128_u *)v25;
                    }
                } else {
                    *(uint64_u *)v22 = *(uint64_u *)v25;
                }
            }
            v26 = v14 + 16;
            v27 = *(ptr_u *)v26;
            if (((v27 == NULL) | ((uint64_t)v14 + 24 == (uint64_t)v27)) == 0) {
                sub_144d9c130(v27);
            }
            *(ptr_u *)v26 = v22;
            *(uint32_u *)v15 = v23;
            v21 = *(uint32_u *)v16;
            goto L_b32;
        }
    }
    v28 = v1;
    for (;;) {
        if ((uint32_t)v28 == 0) goto continue_b39;
        v29 = v28 - 1;
        v30 = a1->f0x1798_64;
        v31 = v29 & v4;
        v32 = (void *)(v30 + (v31 << 5));
        v33 = *(uint32_u *)v32;
        if (v33 != a2) {
            v34 = v33;
            while (v34 != 0) {
                v31 = (uint32_t)(((uint64_t)v32 - v30 + 32) >> 5) & v29;
                v32 = (void *)(v30 + (v31 << 5));
                v35 = *(uint32_u *)v32;
                if (v35 == a2) goto L_b42;
                v34 = v35;
            }
            if (a1->f0x1794_32 == (uint32_t)v28 * 75 / 100) goto continue_b39;
            *(uint32_u *)v32 = a2;
            a1->f0x1794_32 = a1->f0x1794_32 + 1;
            v30 = a1->f0x1798_64;
            v36 = (uint32_t)(((uint64_t)v32 - v30) >> 5);
            v37 = a1->f0x1790_32;
            if (v37 == v36) {
                v28 = v36;
            } else {
                v28 = v36;
                for (;;) {
                    if (*(uint32_u *)(v30 + ((uint64_t)(uint32_t)v28 << 5)) != 0) break;
                    v38 = (uint32_t)v28 + 1;
                    if (v37 == v38) {
                        v28 = v37;
                        break;
                    }
                    v28 = v38;
                }
            }
            v39 = (void *)(v30 + ((uint64_t)(uint32_t)v28 << 5));
            *(ptr_u *)(v39 + 16) = v39 + 24;
            *(uint64_u *)(v39 + 8) = 1;
            break;
        }
        for (;;) {
        L_b42:
            if ((uint32_t)v28 == (uint32_t)v31) break;
            v40 = (uint32_t)v31;
            if (*(uint32_u *)(v30 + (v40 << 5)) != 0) {
                v28 = v40;
                goto break_b30;
            }
            v31 = (uint32_t)v31 + 1;
        }
        break;
    continue_b39:
        sub_14542e2e0((void *)a1 + 6032, (uint32_t)v28 << 1);
        v28 = a1->f0x1790_32;
    }
break_b30:
    v41 = (void *)(v30 + ((uint64_t)(uint32_t)v28 << 5));
    v42 = v41 + 8;
    v16 = v41 + 12;
    v43 = *(uint32_u *)v16;
    if (v43 == *(uint32_u *)v42) {
        sub_141fb8230(v42, (v43 > 1 ? v43 >> 1 : 1) + v43);
        v21 = *(uint32_u *)v16;
    } else {
        v21 = v43;
    }
    v22 = *(ptr_u *)(v41 + 16);
L_b32:
    v44 = (uint32_t)v21;
    *(uint32_u *)v16 = v21 + 1;
    *(uint64_u *)(v22 + (v44 << 3)) = a3;
    return v44;
}

void sub_14542e2e0(struct s_14542e2e0_0 *a1, uint32_t a2)
{
    struct s_14542e2e0_32 *v1, *v4, *v25, *v27;
    uint32_t v2, v3, v26, v28, v29, v30, v35, v37;
    uint128_t v5, v9;
    uint64_t v6, v11, v15, v16, v18, v20, v21, v24, v31, v42;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v33, *v34, *v36, *v38, *v39, *v40, *v41;
    struct s_14542e2e0_33 *v32;

    v1 = (struct s_14542e2e0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_14542e2e0_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)v4 + 224;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 224) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 192) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 160) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 128) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 256;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v24 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        if (v26 == 0) goto continue_b30;
        v27 = (struct s_14542e2e0_32 *)a1->f0x8_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (void *)v27 + (v31 << 5);
        if (v32->f0x0_32 != 0) {
            v33 = (void *)v27 + 32;
            for (;;) {
                v31 = (uint32_t)(((v31 << 5) + (uint64_t)v33 - (uint64_t)v27) >> 5) & v30;
                v32 = (void *)v27 + (v31 << 5);
                if (v32->f0x0_32 == 0) break;
            }
        }
        v34 = (void *)v32 + 24;
        v32->f0x0_32 = v26;
        v32->f0x10_64 = (uint64_t)v34;
        v32->f0x8_64 = 1;
        v35 = v25->f0xc_32;
        if (v35 != 0) {
            if (v25->f0x8_32 <= 1) {
                if (v35 > 1) {
                    v36 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                    if (v36 == NULL) {
                        v36 = v34;
                    }
                    v32->f0x10_64 = (uint64_t)v36;
                    v32->f0x8_32 = v35;
                    v37 = v25->f0xc_32;
                    v38 = (void *)v25->f0x10_64;
                    if (v37 == 1) {
                        *(uint64_u *)v36 = *(uint64_u *)v38;
                    } else {
                        memcpy(v36, v38, (uint64_t)v37 << 3);
                    }
                } else {
                    v39 = (void *)v25->f0x10_64;
                    v40 = v34;
                    *(uint64_u *)v40 = *(uint64_u *)v39;
                }
            }
        }
        v32->f0x8_64 = v25->f0x8_64;
        v25->f0x8_64 = 0;
        v41 = (void *)v32->f0x10_64;
        if (v34 != v41 && v41 != NULL) {
            sub_144d9c130(v41);
        }
        v32->f0x10_64 = (uint64_t)v34;
        v42 = v25->f0x10_64;
        v32->f0x10_64 = (uint64_t)v25 + 24 == v42 ? (uint64_t)v34 : v42;
        v25->f0x8_64 = 1;
        v25->f0x10_64 = 0;
        v25->f0x0_32 = 0;
    continue_b30:
        v25 = (void *)v25 + 32;
    } while ((uint64_t)v25 != v24);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
