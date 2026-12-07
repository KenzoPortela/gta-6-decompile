#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/script/script_142b002f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int32_t sub_142aff910(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v6, v7, v8, v9, v25, v28;
    uint32_t v2, v4, v5, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v26, v27, v29, v30;
    void *v3, *v15, *v18;
    uint128_t v12, v16;

    v1 = a1;
    sub_140004b40(&g_147bd6148);
    v2 = *(uint32_u *)&g_147bd6130;
    v3 = *(ptr_u *)&g_147bd6138;
    if (v2 == 0) {
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v6 = ((uint64_t)a2 << 8) | (v1 << 16);
        v7 = a3 | v6;
        v8 = ((v6 >> 33) ^ v7) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = v2 - 1;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = v3 + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                for (;;) {
                    v20 = ctz32(v19);
                    if (*(uint64_u *)(v18 + (v20 << 4)) == v7) {
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v4 = v2 << 4;
                            v5 = v4;
                            goto L_b14;
                        }
                        v22 = v2 << 4;
                        if (v21 == v22) {
                            v5 = v21;
                            v4 = v21;
                            goto L_b14;
                        }
                        v5 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) {
                                v4 = v22;
                                goto L_b14;
                            }
                            v23 = v5 + 1;
                            if (v22 == v23) {
                                v4 = v22;
                                v5 = v4;
                                goto L_b14;
                            }
                            v5 = v23;
                        }
                    }
                    v24 = (v19 - 1) & v19;
                    if (v24 == 0) break;
                    v19 = v24;
                }
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b14:
    v25 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v25 == (uint64_t)(v2 & 0xfffffff) * 272) {
        v26 = 0;
        sub_144d9dab0(&g_147bd6148);
        return v26;
    }
    v26 = (v1 & 0xffffffffffffff00) | 1;
    v27 = *(uint32_u *)(v3 + (v25 + 16) + 8);
    if (v27 == -1) {
        sub_144d9dab0(&g_147bd6148);
        return v26;
    }
    v28 = sub_1405f2ef0();
    if ((uint8_t)sub_144db7780(v27, (uint32_t)v28) == 0) {
        sub_144d9dab0(&g_147bd6148);
        return v26;
    }
    if (v5 == v4) {
        sub_142b002f0(v4);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) goto continue_142affa8a;
            v29 = v5;
            sub_142b002f0(v29);
            v26 = 0;
            sub_144d9dab0(&g_147bd6148);
            return v26;
        continue_142affa8a:
            v30 = v5 + 1;
            v5 = v30;
        } while (v4 != v5);
        sub_142b002f0(v4);
    }
    v26 = 0;
    sub_144d9dab0(&g_147bd6148);
    return v26;
}

int32_t sub_142affaf0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142aff910(a1, 0, 0);
    if ((uint8_t)v1 == 0) {
        v1 = sub_142aff910(a1, 1, a2);
        if ((uint8_t)v1 == 0) {
            return sub_142aff910(a1, 2, a3);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
