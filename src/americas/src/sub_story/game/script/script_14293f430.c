#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293f430.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14293f430(struct s_14293f4a0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    sub_14293f4a0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v1 = *(uint32_u *)&local_38[12];
        v2 = (uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = a2;
        *(uint16_u *)(v2 + 20) = a3 | ((uint32_t)a4 << 8);
    }
    return;
}

void sub_14293f4a0(struct s_14293f4a0_0 *a1, struct s_14293f4a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14293f53a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14293f53a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v25 = a1->f0x0_32 << 4;
                v24 = (void *)a1->f0x8_64;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x0_32 - 1;
                    v44 = (void *)a1->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = v44 + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(v47 + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int32_t sub_14293f770(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v14;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11, v12;
    int8_t v13;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) != a3) goto continue_14293f7c0;
                v10 = (v4 << 4) | v9;
                v11 = (uint64_t)a2 + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
                v12 = v10 != -1 ? v11 + 16 : 0;
                if (v10 == -1) {
                    return 0;
                }
                if (*(uint8_t *)(v11 + 21) != a4) {
                    return 0;
                }
                v13 = *(uint8_t *)(v12 + 4);
                if (v13 < 0) {
                    return 0;
                }
                return (uint32_t)(v13 & 1);
            continue_14293f7c0:
                v14 = (v8 - 1) & v8;
                v8 = v14;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_14293f820(struct s_14293f820_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10, v16;
    bool v22;
    uint64_t v23, v26;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 - 1;
        v4 = a2 >> 7;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v3;
            v9 = v2 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v6));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_14293f891;
                    if ((v13 | (v8 << 4)) == -1) goto break_b15;
                    for (;;) {
                        v14 = v4 & v3;
                        v15 = v2 + (uint64_t)v14 * 144;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v6));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                                    v20 = v19 | (v14 << 4);
                                    goto break_b19;
                                }
                                v21 = (v18 - 1) & v18;
                                v18 = v21;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                            v20 = 0xffffffff;
                            break;
                        }
                        v4 = v14 + 1;
                    }
                break_b19:
                    v22 = v20 == -1;
                    v23 = v22 ? 0 : (v22 ? 0 : (uint64_t)v2 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16) + 4;
                    if (*(uint8_t *)(v23 + 1) != a3) {
                        return;
                    }
                    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfe) | a4;
                    return;
                continue_14293f891:
                    v24 = (v12 - 1) & v12;
                    v12 = v24;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b15:
    sub_14293f4a0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    v25 = *(uint32_u *)&local_38[12];
    v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v25 & 0xf) << 3);
    *(uint32_u *)(v26 + 16) = a2;
    *(uint16_u *)(v26 + 20) = a4 | ((uint32_t)a3 << 8);
    return;
}
