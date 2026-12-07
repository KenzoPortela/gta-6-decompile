#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/animation/animation_141bc6500.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc6ee0(struct s_141bc6ee0_0 *a1)
{
    uint128_t xmm8;
    uint16_t v1, v2, v3, v5, v6, v17, v18, v19, v20;
    struct s_141bc6ee0_32 *v4;
    void *v7, *v10, *v14, *v31, *v39;
    uint64_t v8, v9, v11, v12, v13, v16, v21, v22, v25, v26, v27, v29, v30, v40, v41;
    struct s_141bc6ee0_33 *v15, *v42;
    v256_t v23, v24, v28, v32, v33, v34, v35, v36;
    uint128_t v37, v38;

    if ((void *)a1 == &g_14ab569e0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab569e8;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14ab569e0;
    } else {
        v5 = *(uint16_u *)&g_14ab569ea;
        if (v5 == 0) {
            v3 = v1;
            v6 = v2;
        } else {
            v7 = *(ptr_u *)&g_14ab569e0;
            v8 = (uint64_t)((uint32_t)v5 << 4) * 3;
            v9 = 0;
            do {
                v10 = v7 + v9;
                if (*(uint16_u *)(v10 + 26) == 0) goto continue_b7;
                v11 = *(uint64_u *)(v10 + 16);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b7:
                v9 = v9 + 48;
            } while (v8 != v9);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v6 = a1->f0x8_16;
            v3 = *(uint16_u *)&g_14ab569e8;
        }
        if (__builtin_expect(!!(v3 != v6), 0)) {
            *(uint16_u *)&g_14ab569e8 = v6;
            *(uint16_u *)&g_14ab569ea = v6;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                *(uint64_u *)&g_14ab569e0 = 0;
                return;
            }
            v12 = (uint64_t)((uint32_t)v6 << 4) * 3;
            v4 = (struct s_141bc6ee0_32 *)sub_144d9c140(8, v12);
            v13 = 0;
            do {
                v14 = (void *)v4 + v13;
                if (v14 != NULL) {
                    *(uint32_u *)v14 = 0;
                    *(uint64_u *)(v14 + 16) = 0;
                    *(uint32_u *)(v14 + 24) = 0;
                    *(uint8_t *)(v14 + 8) = 1;
                }
                v13 = v13 + 48;
            } while (v12 != v13);
            *(ptr_u *)&g_14ab569e0 = v4;
            v3 = *(uint16_u *)&g_14ab569e8;
        } else {
            v4 = *(ptr_u *)&g_14ab569e0;
        }
    }
    if (v3 == 0) {
        return;
    }
    v15 = (struct s_141bc6ee0_33 *)a1->f0x0_64;
    v16 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v15;
    do {
        v4->f0x0_32 = v15->f0x0_32;
        v4->f0x8_8 = v15->f0x8_8;
        if ((void *)v4 == v15) goto continue_b47;
        v18 = v15->f0x18_16;
        v17 = v4->f0x18_16;
        if (__builtin_expect(!!(v17 == v18 || v4->f0x1a_16 == 0), 0)) {
            v19 = v17;
            v20 = v18;
        } else {
            v21 = v4->f0x10_64;
            if (v21 == 0) {
                v19 = v17;
                v20 = v18;
            } else {
                sub_144d9c130(v21);
                v19 = v4->f0x18_16;
                v20 = v15->f0x18_16;
            }
        }
        if (v19 != v20) {
            v4->f0x18_16 = v20;
            v4->f0x1a_16 = v20;
            if (v20 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b47;
            }
            v22 = sub_144d9c140(4, (uint32_t)v20 << 3);
            v23 = concat256_128(__clobbered_ymm8h, xmm8);
            v24 = v_eq32x8(v23, v23);
            v25 = (uint64_t)v20 + 0x1fffffffffffffff;
            v26 = v25 & 0x1fffffffffffffff;
            v27 = v26 - ((uint32_t)v25 & 7) + 8;
            v28 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = 0;
            v30 = 0;
            do {
                v31 = (void *)(v22 + v29);
                v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 48), (uint128_t)((uint64_t)v31 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v31 + 32), (uint128_t)((uint64_t)v31 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 16), (uint128_t)((uint64_t)v31 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)((uint64_t)v31 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v34 = xor256(v24, v_shuffle64x4(v33, v33, 0, 2, 1, 3));
                v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                v36 = xor256(v24, v_shuffle64x4(v35, v35, 0, 2, 1, 3));
                v37 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
                if (((uint8_t)v37 & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3)) = 0;
                }
                v38 = v_shuffle32x4(v37, v37, 0, 2, 1, 3);
                if (((uint8_t)(v38 >> 16) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 8) = 0;
                }
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 16) = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 24) = 0;
                }
                if (((uint8_t)(v38 >> 64) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 32) = 0;
                }
                if (((uint8_t)(v38 >> 80) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 40) = 0;
                }
                if (((uint8_t)(v38 >> 96) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 48) = 0;
                }
                if (((uint8_t)(v38 >> 112) & 1) != 0) {
                    *(uint32_u *)(v22 + (v30 << 3) + 56) = 0;
                }
                v30 = v30 + 8;
                v29 = v29 + 64;
            } while (v27 != v30);
            v4->f0x10_64 = v22;
            v20 = v4->f0x18_16;
            xmm8 = trunc128_256(v24);
        } else {
            v22 = v4->f0x10_64;
        }
        if (v20 == 0) goto continue_b47;
        v39 = (void *)v15->f0x10_64;
        v40 = (uint32_t)v20 << 3;
        v41 = 0;
        do {
            *(uint64_u *)(v22 + v41) = *(uint64_u *)(v39 + v41);
            v41 = v41 + 8;
        } while (v40 != v41);
    continue_b47:
        v4->f0x28_8 = v15->f0x28_8;
        v42 = (void *)v15 + 48;
        v4->f0x20_64 = v15->f0x20_64;
        v15 = v42;
        v4 = (void *)v4 + 48;
    } while ((uint64_t)v15 != v16);
    return;
}

void sub_141bc7300(struct s_141bc7300_0 *a1)
{
    uint128_t xmm8;
    int16_t v1, v2, v3, v8, v14, v19, v22, v23, v25, v31, v37, v38, v39, v40;
    struct s_141bc7300_32 *v4, *v6;
    uint64_t v5, v7, v10, v11, v13, v15, v17, v21, v27, v28, v30, v32, v33, v36, v41, v42, v45, v46, v47,
        v49, v50, v60, v61, v64, v65, v66;
    void *v9, *v12, *v18, *v29, *v34, *v51, *v59, *v63;
    struct s_141bc7300_33 *v16;
    struct s_141bc7300_34 *v20;
    struct s_141bc7300_35 *v24, *v26;
    struct s_141bc7300_36 *v35;
    v256_t v43, v44, v48, v52, v53, v54, v55, v56;
    uint128_t v57, v58;
    uint32_t v62;

    if ((void *)a1 == &g_14ab569f8) {
        return;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab56a00 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56a02;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab569f8;
            v5 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v4;
            v6 = v4;
            do {
                v6->f0x24_32 = 0;
                v7 = v6->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v6->f0x20_32 = 0;
                v6->f0x28_64 = 0;
                v8 = v6->f0x1a_16;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v6->f0x10_64;
                v10 = (uint32_t)v8 << 5;
                v11 = 0;
                do {
                    v12 = v9 + v11;
                    if (*(uint16_u *)(v12 + 26) == 0) goto continue_b11;
                    v13 = *(uint64_u *)(v12 + 16);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                continue_b11:
                    v11 = v11 + 32;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            continue_b14:
                v6 = (void *)v6 + 48;
            } while ((uint64_t)v6 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v14 = *(uint16_u *)&g_14ab56a00;
    if (v14 != v2) {
        *(uint16_u *)&g_14ab56a00 = v2;
        *(uint16_u *)&g_14ab56a02 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14ab569f8 = 0;
            return;
        }
        v15 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v16 = (struct s_141bc7300_33 *)sub_144d9c140(8, v15);
        v17 = 0;
        do {
            v18 = (void *)v16 + v17;
            if (v18 != NULL) {
                *(uint32_u *)v18 = 0;
                *(uint64_u *)(v18 + 16) = 0;
                *(uint32_u *)(v18 + 24) = 0;
                *(uint8_t *)(v18 + 8) = 1;
                *(uint128_u *)(v18 + 32) = 0;
            }
            v17 = v17 + 48;
        } while (v15 != v17);
        *(ptr_u *)&g_14ab569f8 = v16;
        v19 = *(uint16_u *)&g_14ab56a00;
    } else {
        v19 = v14;
        v16 = *(ptr_u *)&g_14ab569f8;
    }
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_141bc7300_34 *)a1->f0x0_64;
    v21 = ((uint32_t)((uint64_t)v19 * 3) << 4) + (uint64_t)v20;
    do {
        v16->f0x0_32 = v20->f0x0_32;
        v16->f0x8_8 = v20->f0x8_8;
        if ((void *)v16 == v20) goto continue_b82;
        v22 = v16->f0x18_16;
        if (v22 == v20->f0x18_16) {
            v23 = v22;
            v24 = (struct s_141bc7300_35 *)v16->f0x10_64;
        } else {
            v25 = v16->f0x1a_16;
            if (v25 != 0) {
                v26 = (struct s_141bc7300_35 *)v16->f0x10_64;
                v27 = (uint32_t)v25 << 5;
                v28 = 0;
                do {
                    v29 = (void *)v26 + v28;
                    if (*(uint16_u *)(v29 + 26) == 0) goto continue_b35;
                    v30 = *(uint64_u *)(v29 + 16);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                continue_b35:
                    v28 = v28 + 32;
                } while (v27 != v28);
                if (v26 != NULL) {
                    sub_144d9c130(v26);
                }
            }
            v31 = v20->f0x18_16;
            if (v16->f0x18_16 != v31) {
                v16->f0x18_16 = v31;
                v16->f0x1a_16 = v31;
                if (v31 == 0) {
                    v16->f0x10_64 = 0;
                    goto L_b75;
                }
                v32 = (uint32_t)v31 << 5;
                v24 = (struct s_141bc7300_35 *)sub_144d9c140(8, v32);
                v33 = 0;
                do {
                    v34 = (void *)v24 + v33;
                    if (v34 != NULL) {
                        *(uint32_u *)v34 = 0;
                        *(uint64_u *)(v34 + 16) = 0;
                        *(uint32_u *)(v34 + 24) = 0;
                        *(uint8_t *)(v34 + 8) = 1;
                    }
                    v33 = v33 + 32;
                } while (v32 != v33);
                v16->f0x10_64 = (uint64_t)v24;
                v23 = v16->f0x18_16;
            } else {
                v23 = v31;
                v24 = (struct s_141bc7300_35 *)v16->f0x10_64;
            }
        }
        if (v23 != 0) {
            v35 = (struct s_141bc7300_36 *)v20->f0x10_64;
            v36 = ((uint32_t)v23 << 5) + (uint64_t)v35;
            do {
                v24->f0x0_32 = v35->f0x0_32;
                v24->f0x8_8 = v35->f0x8_8;
                if ((void *)v24 == v35) goto continue_b74;
                v38 = v35->f0x18_16;
                v37 = v24->f0x18_16;
                if (__builtin_expect(!!(v37 == v38 || v24->f0x1a_16 == 0), 0)) {
                    v39 = v37;
                    v40 = v38;
                } else {
                    v41 = v24->f0x10_64;
                    if (v41 == 0) {
                        v39 = v37;
                        v40 = v38;
                    } else {
                        sub_144d9c130(v41);
                        v39 = v24->f0x18_16;
                        v40 = v35->f0x18_16;
                    }
                }
                if (v39 != v40) {
                    v24->f0x18_16 = v40;
                    v24->f0x1a_16 = v40;
                    if (v40 == 0) {
                        v24->f0x10_64 = 0;
                        goto continue_b74;
                    }
                    v42 = sub_144d9c140(4, (uint32_t)v40 << 3);
                    v43 = concat256_128(__clobbered_ymm8h, xmm8);
                    v44 = v_eq32x8(v43, v43);
                    v45 = (uint64_t)v40 + 0x1fffffffffffffff;
                    v46 = v45 & 0x1fffffffffffffff;
                    v47 = v46 - ((uint32_t)v45 & 7) + 8;
                    v48 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = (void *)(v42 + v49);
                        v52 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                        v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 48), (uint128_t)((uint64_t)v51 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v51 + 32), (uint128_t)((uint64_t)v51 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 16), (uint128_t)((uint64_t)v51 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)((uint64_t)v51 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v54 = xor256(v44, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                        v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
                        v56 = xor256(v44, v_shuffle64x4(v55, v55, 0, 2, 1, 3));
                        v57 = (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
                        if (((uint8_t)v57 & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3)) = 0;
                        }
                        v58 = v_shuffle32x4(v57, v57, 0, 2, 1, 3);
                        if (((uint8_t)(v58 >> 16) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v58 >> 32) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v58 >> 48) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v58 >> 64) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v58 >> 80) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v58 >> 96) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v58 >> 112) & 1) != 0) {
                            *(uint32_u *)(v42 + (v50 << 3) + 56) = 0;
                        }
                        v50 = v50 + 8;
                        v49 = v49 + 64;
                    } while (v47 != v50);
                    v24->f0x10_64 = v42;
                    v40 = v24->f0x18_16;
                    xmm8 = trunc128_256(v44);
                } else {
                    v42 = v24->f0x10_64;
                }
                if (v40 == 0) goto continue_b74;
                v59 = (void *)v35->f0x10_64;
                v60 = (uint32_t)v40 << 3;
                v61 = 0;
                do {
                    *(uint64_u *)(v42 + v61) = *(uint64_u *)(v59 + v61);
                    v61 = v61 + 8;
                } while (v60 != v61);
            continue_b74:
                v24 = (void *)v24 + 32;
                v35 = (void *)v35 + 32;
            } while ((uint64_t)v35 != v36);
        }
    L_b75:
        v16->f0x24_32 = 0;
        v62 = v20->f0x24_32;
        if (v62 == 0) goto continue_b82;
        v64 = (uint64_t)v62 << 2;
        v63 = (void *)v20->f0x28_64;
        if (v16->f0x20_32 < v62) {
            v65 = v16->f0x28_64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            v16->f0x28_64 = 0;
            v16->f0x20_32 = 0;
            v66 = sub_144d9c140(4, v64);
            v16->f0x28_64 = v66;
            if (__builtin_expect(!!(v66 == 0), 1)) {
                __trap("bp");
            }
            v16->f0x20_32 = v62;
        }
        memcpy(v16->f0x28_64, v63, v64);
        v16->f0x24_32 = v62;
    continue_b82:
        v20 = (void *)v20 + 48;
        v16 = (void *)v16 + 48;
    } while ((uint64_t)v20 != v21);
    return;
}

void sub_141bc7930(struct s_141bc7930_0 *a1)
{
    uint16_t v1, v2, v3, v9, v10, v15, v18, v19, v20, v22, v23, v31, v32, v33, v37, v43, v48, v51, v52,
        v54, v60, v66, v67, v68, v69, v79, v80, v81, v82;
    void *v4, *v7, *v14, *v27, *v41, *v47, *v58, *v63, *v65, *v74, *v75, *v87, *v88;
    uint64_t v5, v6, v8, v11, v13, v17, v25, v26, v29, v35, v39, v40, v42, v44, v46, v50, v56, v57, v59,
        v61, v62, v70, v71, v72, v73, v76, v77, v83, v84, v85, v86, v89, v90;
    struct s_141bc7930_32 *v12;
    struct s_141bc7930_33 *v16;
    struct s_141bc7930_34 *v21;
    uint32_t v24, v30;
    struct s_141bc7930_35 *v28;
    struct s_141bc7930_36 *v34, *v36, *v45;
    struct s_141bc7930_37 *v38, *v53, *v55;
    struct s_141bc7930_38 *v49;
    struct s_141bc7930_39 *v64, *v78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((void *)a1 == &g_14ab569c8) {
        return;
    }
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(*(uint16_u *)&g_14ab569d0 == v1), 0)) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab569d2;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab569c8;
            v5 = (uint64_t)v3 * 56;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (*(uint16_u *)(v7 + 50) != 0) {
                    v8 = *(uint64_u *)(v7 + 40);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                v9 = *(uint16_u *)(v7 + 26);
                if (v9 != 0) {
                    sub_143e25c40(*(uint64_u *)(v7 + 16), v9);
                }
                v6 = v6 + 56;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v10 = *(uint16_u *)&g_14ab569d0;
    if (v10 != v2) {
        *(uint16_u *)&g_14ab569d0 = v2;
        *(uint16_u *)&g_14ab569d2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14ab569c8 = 0;
            return;
        }
        v11 = (uint64_t)v2 * 56;
        v12 = (struct s_141bc7930_32 *)sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)v12 + v13;
            if (v14 != NULL) {
                *(uint32_u *)v14 = 0;
                *(uint64_u *)(v14 + 16) = 0;
                *(uint32_u *)(v14 + 24) = 0;
                *(uint8_t *)(v14 + 8) = 1;
                *(uint64_u *)(v14 + 40) = 0;
                *(uint32_u *)(v14 + 48) = 0;
                *(uint8_t *)(v14 + 32) = 1;
            }
            v13 = v13 + 56;
        } while (v11 != v13);
        *(ptr_u *)&g_14ab569c8 = v12;
        v15 = *(uint16_u *)&g_14ab569d0;
    } else {
        v15 = v10;
        v12 = *(ptr_u *)&g_14ab569c8;
    }
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_141bc7930_33 *)a1->f0x0_64;
    v17 = (uint64_t)v15 * 56 + (uint64_t)v16;
    do {
        v12->f0x0_32 = v16->f0x0_32;
        v12->f0x8_8 = v16->f0x8_8;
        if ((void *)v12 == v16) {
            v12->f0x20_8 = v16->f0x20_8;
        } else {
            v19 = v16->f0x18_16;
            v18 = v12->f0x18_16;
            local_68 = (uint64_t)v16;
            if (v18 == v19) {
                v20 = v18;
                v21 = (struct s_141bc7930_34 *)v12->f0x10_64;
            } else {
                v22 = v12->f0x1a_16;
                if (v22 == 0) {
                    v23 = v18;
                    v24 = v19;
                } else {
                    sub_143e25c40(v12->f0x10_64, v22);
                    v23 = v12->f0x18_16;
                    v24 = v16->f0x18_16;
                }
                if (v23 != (uint16_t)v24) {
                    v12->f0x18_16 = v24;
                    v12->f0x1a_16 = v24;
                    if ((uint16_t)v24 == 0) {
                        v12->f0x10_64 = 0;
                        goto L_b102;
                    }
                    v25 = (uint32_t)(uint16_t)v24 << 5;
                    v21 = (struct s_141bc7930_34 *)sub_144d9c140(8, v25);
                    v26 = 0;
                    do {
                        v27 = (void *)v21 + v26;
                        if (v27 != NULL) {
                            *(uint32_u *)v27 = 0;
                            *(uint64_u *)(v27 + 16) = 0;
                            *(uint32_u *)(v27 + 24) = 0;
                            *(uint8_t *)(v27 + 8) = 1;
                        }
                        v26 = v26 + 32;
                    } while (v25 != v26);
                    v12->f0x10_64 = (uint64_t)v21;
                    v20 = v12->f0x18_16;
                } else {
                    v20 = v24;
                    v21 = (struct s_141bc7930_34 *)v12->f0x10_64;
                }
            }
            if (v20 != 0) {
                v28 = (struct s_141bc7930_35 *)v16->f0x10_64;
                v29 = ((uint32_t)v20 << 5) + (uint64_t)v28;
                do {
                    v30 = v28->f0x0_32;
                    local_60 = (uint64_t)v21;
                    local_70 = (uint64_t)v28;
                    v21->f0x0_32 = v30;
                    v21->f0x8_8 = v28->f0x8_8;
                    if ((void *)v21 == v28) goto continue_b101;
                    v31 = v28->f0x18_16;
                    if (__builtin_expect(!!(v21->f0x18_16 == v31), 0)) {
                        v32 = v31;
                    } else {
                        v33 = v21->f0x1a_16;
                        if (__builtin_expect(!!(v33 != 0), 1)) {
                            v34 = (struct s_141bc7930_36 *)v21->f0x10_64;
                            v35 = ((uint32_t)v33 << 5) + (uint64_t)v34;
                            v36 = v34;
                            do {
                                v37 = v36->f0x1a_16;
                                if (v37 == 0) goto continue_b44;
                                v38 = (struct s_141bc7930_37 *)v36->f0x10_64;
                                v39 = (uint64_t)((uint32_t)v37 << 3) * 5;
                                v40 = 0;
                                do {
                                    v41 = (void *)v38 + v40;
                                    if (*(uint16_u *)(v41 + 26) == 0) goto continue_b41;
                                    v42 = *(uint64_u *)(v41 + 16);
                                    if (v42 != 0) {
                                        sub_144d9c130(v42);
                                    }
                                continue_b41:
                                    v40 = v40 + 40;
                                } while (v39 != v40);
                                if (v38 != NULL) {
                                    sub_144d9c130(v38);
                                }
                            continue_b44:
                                v36 = (void *)v36 + 32;
                            } while ((uint64_t)v36 != v35);
                            if (v34 != NULL) {
                                sub_144d9c130(v34);
                            }
                        }
                        v32 = v28->f0x18_16;
                    }
                    v43 = v21->f0x18_16;
                    if (v43 != v32) {
                        v21->f0x18_16 = v32;
                        v21->f0x1a_16 = v32;
                        if (__builtin_expect(!!(v32 == 0), 0)) {
                            v21->f0x10_64 = 0;
                            goto continue_b101;
                        }
                        v44 = (uint32_t)v32 << 5;
                        v45 = (struct s_141bc7930_36 *)sub_144d9c140(8, v44);
                        v46 = 0;
                        do {
                            v47 = (void *)v45 + v46;
                            if (v47 != NULL) {
                                *(uint32_u *)v47 = 0;
                                *(uint64_u *)(v47 + 16) = 0;
                                *(uint32_u *)(v47 + 24) = 0;
                                *(uint8_t *)(v47 + 8) = 1;
                            }
                            v46 = v46 + 32;
                        } while (v44 != v46);
                        v21->f0x10_64 = (uint64_t)v45;
                        v48 = v21->f0x18_16;
                    } else {
                        v48 = v43;
                        v45 = (struct s_141bc7930_36 *)v21->f0x10_64;
                    }
                    if (v48 == 0) goto continue_b101;
                    v49 = (struct s_141bc7930_38 *)v28->f0x10_64;
                    v50 = ((uint32_t)v48 << 5) + (uint64_t)v49;
                    do {
                        v45->f0x0_32 = v49->f0x0_32;
                        v45->f0x8_8 = v49->f0x8_8;
                        if ((void *)v45 == v49) goto continue_b91;
                        v51 = v45->f0x18_16;
                        if (v51 == v49->f0x18_16) {
                            v52 = v51;
                            v53 = (struct s_141bc7930_37 *)v45->f0x10_64;
                        } else {
                            v54 = v45->f0x1a_16;
                            if (v54 != 0) {
                                v55 = (struct s_141bc7930_37 *)v45->f0x10_64;
                                v56 = (uint64_t)((uint32_t)v54 << 3) * 5;
                                v57 = 0;
                                do {
                                    v58 = (void *)v55 + v57;
                                    if (*(uint16_u *)(v58 + 26) == 0) goto continue_b65;
                                    v59 = *(uint64_u *)(v58 + 16);
                                    if (v59 != 0) {
                                        sub_144d9c130(v59);
                                    }
                                continue_b65:
                                    v57 = v57 + 40;
                                } while (v56 != v57);
                                if (v55 != NULL) {
                                    sub_144d9c130(v55);
                                }
                            }
                            v60 = v49->f0x18_16;
                            if (v45->f0x18_16 != v60) {
                                v45->f0x18_16 = v60;
                                v45->f0x1a_16 = v60;
                                if (v60 == 0) {
                                    v45->f0x10_64 = 0;
                                    goto continue_b91;
                                }
                                v61 = (uint64_t)((uint32_t)v60 << 3) * 5;
                                v53 = (struct s_141bc7930_37 *)sub_144d9c140(8, v61);
                                v62 = 0;
                                do {
                                    v63 = (void *)v53 + v62;
                                    if (v63 != NULL) {
                                        *(uint32_u *)v63 = 0;
                                        *(uint64_u *)(v63 + 16) = 0;
                                        *(uint32_u *)(v63 + 24) = 0;
                                        *(uint8_t *)(v63 + 8) = 1;
                                        *(uint32_u *)(v63 + 32) = 0;
                                    }
                                    v62 = v62 + 40;
                                } while (v61 != v62);
                                v45->f0x10_64 = (uint64_t)v53;
                                v52 = v45->f0x18_16;
                            } else {
                                v52 = v60;
                                v53 = (struct s_141bc7930_37 *)v45->f0x10_64;
                            }
                        }
                        if (v52 == 0) goto continue_b91;
                        v64 = (struct s_141bc7930_39 *)v49->f0x10_64;
                        v65 = (void *)v64 + (uint64_t)v52 * 40;
                        do {
                            v53->f0x0_32 = v64->f0x0_32;
                            v53->f0x8_8 = v64->f0x8_8;
                            if ((void *)v53 == v64) goto continue_b90;
                            v67 = v64->f0x18_16;
                            v66 = v53->f0x18_16;
                            if (__builtin_expect(!!(v66 == v67 || v53->f0x1a_16 == 0), 0)) {
                                v68 = v66;
                                v69 = v67;
                            } else {
                                v70 = v53->f0x10_64;
                                if (v70 == 0) {
                                    v68 = v66;
                                    v69 = v67;
                                } else {
                                    sub_144d9c130(v70);
                                    v68 = v53->f0x18_16;
                                    v69 = v64->f0x18_16;
                                }
                            }
                            if (v68 != v69) {
                                v53->f0x18_16 = v69;
                                v53->f0x1a_16 = v69;
                                if (v69 == 0) {
                                    v53->f0x10_64 = 0;
                                    goto continue_b90;
                                }
                                v71 = (uint32_t)v69 << 3;
                                v72 = sub_144d9c140(4, v71);
                                v73 = 0;
                                do {
                                    v74 = (void *)(v72 + v73);
                                    if (v74 != NULL) {
                                        *(uint64_u *)v74 = 0;
                                    }
                                    v73 = v73 + 8;
                                } while (v71 != v73);
                                v53->f0x10_64 = v72;
                                v69 = v53->f0x18_16;
                            } else {
                                v72 = v53->f0x10_64;
                            }
                            if (v69 == 0) goto continue_b90;
                            v75 = (void *)v64->f0x10_64;
                            v76 = (uint32_t)v69 << 3;
                            v77 = 0;
                            do {
                                *(uint64_u *)(v72 + v77) = *(uint64_u *)(v75 + v77);
                                v77 = v77 + 8;
                            } while (v76 != v77);
                        continue_b90:
                            v78 = (void *)v64 + 40;
                            v53->f0x20_32 = v64->f0x20_32;
                            v64 = v78;
                            v53 = (void *)v53 + 40;
                        } while (v64 != v65);
                    continue_b91:
                        v45 = (void *)v45 + 32;
                        v49 = (void *)v49 + 32;
                    } while ((uint64_t)v49 != v50);
                continue_b101:
                    v21 = (void *)v21 + 32;
                    v28 = (void *)v28 + 32;
                } while ((uint64_t)v28 != v29);
            }
        L_b102:
            v12->f0x20_8 = v16->f0x20_8;
            v80 = v16->f0x30_16;
            v79 = v12->f0x30_16;
            if (__builtin_expect(!!(v79 == v80 || v12->f0x32_16 == 0), 0)) {
                v81 = v79;
                v82 = v80;
            } else {
                v83 = v12->f0x28_64;
                if (v83 == 0) {
                    v81 = v79;
                    v82 = v80;
                } else {
                    sub_144d9c130(v83);
                    v81 = v12->f0x30_16;
                    v82 = v16->f0x30_16;
                }
            }
            if (v81 != v82) {
                v12->f0x30_16 = v82;
                v12->f0x32_16 = v82;
                if (v82 == 0) {
                    v12->f0x28_64 = 0;
                    goto continue_b126;
                }
                v84 = (uint32_t)v82 << 3;
                v85 = sub_144d9c140(4, v84);
                v86 = 0;
                do {
                    v87 = (void *)(v85 + v86);
                    if (v87 != NULL) {
                        *(uint64_u *)v87 = 0;
                    }
                    v86 = v86 + 8;
                } while (v84 != v86);
                v12->f0x28_64 = v85;
                v82 = v12->f0x30_16;
            } else {
                v85 = v12->f0x28_64;
            }
            if (v82 == 0) goto continue_b126;
            v88 = (void *)v16->f0x28_64;
            v89 = (uint32_t)v82 << 3;
            v90 = 0;
            do {
                *(uint64_u *)(v85 + v90) = *(uint64_u *)(v88 + v90);
                v90 = v90 + 8;
            } while (v89 != v90);
        }
    continue_b126:
        v12 = (void *)v12 + 56;
        v16 = (void *)v16 + 56;
    } while ((uint64_t)v16 != v17);
    return;
}
