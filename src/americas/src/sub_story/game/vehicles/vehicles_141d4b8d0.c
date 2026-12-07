#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b8d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t sub_141d4b8d0(struct s_141d4b8d0_0 *a1, struct s_141d4b8d0_1 *a2, struct s_141d4b8d0_2 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29;
    void *v4, *v8, *v11, *v14, *v26;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32;
            v3 = a3->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = (uint8_t)v2 & 0x7f;
            v7 = (v2 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 1296;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        v14 = v11 + v13 * 80;
                        if (*(uint32_u *)v14 != v3 || *(uint32_u *)(v14 + 4) != v2) goto continue_141d4b95b;
                        v15 = v1 << 4;
                        v16 = v13 | (v7 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b18;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b18:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return (uint64_t)v4;
                    continue_141d4b95b:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b22;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v8 + v24) = v6;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v7 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1296 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            v4 = (void *)(uint64_t)v27;
            break;
        }
        v23 = 0;
    continue_b22:
        sub_141d4ba90(a1, v23 << 1);
    }
    return (uint64_t)v4;
}

void sub_141d4ba90(struct s_141d4ba90_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v26;
    uint32_t v2, v3, v14, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v16;
    uint128_t v18, v20;
    v256_t v24, v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 80;
            v14 = *(uint32_u *)(v13 + 4);
            v15 = a1->f0x0_32 - 1;
            v16 = (v14 >> 7) & v15;
            v17 = v12 + v16 * 1296;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v15;
                    v17 = v12 + v16 * 1296;
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v14 & 0x7f;
            v24 = *(v256_u *)v13;
            v25 = *(v256_u *)(v13 + 32);
            v26 = v17 + v23 * 80;
            *(v256_u *)(v26 + 64) = *(v256_u *)(v13 + 48);
            *(v256_u *)(v26 + 48) = v25;
            *(v256_u *)(v26 + 16) = v24;
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1296;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
