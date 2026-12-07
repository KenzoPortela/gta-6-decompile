#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e810.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14193e810(struct s_14193e810_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34;
    void *v4, *v8, *v12, *v15, *v39;
    uint64_t v5, v23, v24, v35, v36, v37, v38, v41, v42, v43;
    uint8_t v10;
    uint128_t v13;
    int32_t v40;

    v1 = a1->f0x4_32;
    v2 = *(uint32_u *)&g_14ab77e74 + v1;
    if (*(uint32_u *)&g_14ab77e70 * 1392 / 100 < v2) {
        sub_14193ea80(v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = ((uint64_t)v3 << 5) + (uint64_t)v4;
    for (;;) {
        v6 = *(uint32_u *)&g_14ab77e70;
        if (v6 != 0) {
            v7 = *(uint32_u *)v4;
            v8 = *(ptr_u *)&g_14ab77e78;
            v9 = v6 - 1;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = (v7 >> 7) & v9;
            for (;;) {
                v12 = v8 + (uint64_t)v11 * 592;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 36) != v7) goto continue_14193e8cb;
                        v18 = v6 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 != v18) {
                            v20 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 592 + (v20 & 0xf)))) {
                                    v21 = v20;
                                    goto L_b14;
                                }
                                v22 = v20 + 1;
                                v20 = v22;
                            } while (v18 != v20);
                            v21 = v18;
                        } else {
                            v21 = v18;
                        }
                    L_b14:
                        v23 = v21 >> 4;
                        v24 = v21 & 0xf;
                        v25 = v7;
                        goto break_b15;
                    continue_14193e8cb:
                        v26 = (v16 - 1) & v16;
                        v16 = v26;
                    } while (v16 != 0);
                }
                v27 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v27 == 0) goto continue_14193ea66;
                v28 = *(uint32_u *)&g_14ab77e74;
                if (v28 == v6 * 1392 / 100) {
                    v29 = v28;
                    goto L_b11;
                }
                v30 = ctz32(v27);
                *(uint8_t *)(v12 + v30) = v10;
                *(uint32_u *)&g_14ab77e74 = *(uint32_u *)&g_14ab77e74 + 1;
                v31 = (v11 << 4) | v30;
                v8 = *(ptr_u *)&g_14ab77e78;
                v32 = *(uint32_u *)&g_14ab77e70 << 4;
                if (v31 == v32) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v33 >> 4) * 592 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v24 = v33 & 0xf;
                v23 = v33 >> 4;
                v35 = v23 * 592 + (uint64_t)v8 + v24 * 36;
                *(uint32_u *)(v35 + 16) = *(uint32_u *)v4;
                *(v256_u *)(v35 + 20) = v256(0, 0, 0, 0);
                v25 = *(uint32_u *)v4;
                break;
            continue_14193ea66:
                v11 = (v11 + 1) & v9;
            }
        break_b15:
            v36 = v23 * 592;
            v37 = v24 * 36;
            v38 = (uint64_t)v8 + v36 + v37;
            v39 = (void *)(v38 + 20);
            *(uint32_u *)v39 = v25;
            if (v39 != v4) {
                v40 = *(uint32_u *)(v4 + 28);
                *(uint32_u *)(v38 + 48) = v40;
                if (v40 != 0) {
                    v41 = (int64_t)v40 << 2;
                    v42 = (uint64_t)v8 + (v36 + v37) + 24;
                    v43 = 0;
                    do {
                        *(uint32_u *)(v42 + v43) = *(uint32_u *)(v4 + v43 + 4);
                        v43 = v43 + 4;
                    } while (v41 != v43);
                }
            }
            v4 = v4 + 32;
            if ((uint64_t)v4 != v5) continue;
            break;
        }
        v29 = 0;
    L_b11:
        sub_14193ea80(v29 << 1);
    }
    return;
}

void sub_14193ea80(uint32_t a1)
{
    void *v1, *v14, *v15, *v16, *v18, *v19, *v21, *v25, *v27, *v31, *v32;
    uint32_t v2, v20, v22, v24, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v26, v30, v34, v35;
    uint8_t v23;
    uint128_t v28;
    int32_t v33;

    v1 = *(ptr_u *)&g_14ab77e78;
    v2 = *(uint32_u *)&g_14ab77e70;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 592;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14ab77e78 = v11;
    *(uint32_u *)&g_14ab77e70 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 592;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 592 + (uint64_t)v1;
    v14 = v1;
    v15 = v1 + 24;
    do {
        v16 = v14 + 16;
        v17 = 0;
        v18 = v15;
        do {
            v19 = v14 + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b13;
            v20 = *(uint32_u *)&g_14ab77e70;
            v21 = v16 + v17 * 36;
            v22 = *(uint32_u *)v21;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = (v20 - 1) & (v22 >> 7);
            v25 = *(ptr_u *)&g_14ab77e78;
            v26 = v20;
            do {
                v27 = v25 + (uint64_t)v24 * 592;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) goto continue_b12;
                v30 = ctz32(v29);
                *(uint8_t *)(v27 + v30) = v23;
                v31 = v27 + v30 * 36;
                *(uint32_u *)(v31 + 16) = *(uint32_u *)v21;
                *(uint32_u *)(v31 + 20) = *(uint32_u *)(v21 + 4);
                v32 = v31 + 24;
                *(uint128_u *)v32 = 0;
                *(uint64_u *)(v31 + 40) = 0;
                v33 = *(uint32_u *)(v21 + 32);
                *(uint32_u *)(v31 + 48) = v33;
                if (v33 != 0) {
                    v34 = (int64_t)v33 << 2;
                    v35 = 0;
                    do {
                        *(uint32_u *)(v32 + v35) = *(uint32_u *)(v18 + v35);
                        v35 = v35 + 4;
                    } while (v34 != v35);
                }
                *(uint8_t *)v19 = 128;
                v26 = *(uint32_u *)&g_14ab77e70;
                v25 = *(ptr_u *)&g_14ab77e78;
            continue_b12:
                v24 = (v24 + 1) & (uint32_t)(v26 - 1);
            } while ((uint16_t)v29 == 0);
        continue_b13:
            v17 = v17 + 1;
            v18 = v18 + 36;
        } while (v17 != 16);
        v14 = v14 + 592;
        v15 = v15 + 592;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
