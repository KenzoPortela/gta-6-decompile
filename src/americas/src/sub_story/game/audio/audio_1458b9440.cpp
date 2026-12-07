#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9440.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf310.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t class_1463a3e00::vf1()
{
    return sub_1458b9450(this->f0x8_32);
}

uint64_t sub_1458b9450(uint32_t a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    int8_t v4;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    v1 = (uint32_t)sub_141bcf310(a1);
    if (v1 != -1) {
        v2 = v1 & 0xf;
        v3 = (uint64_t)(v1 >> 4) * 336 + *(uint64_u *)&g_147eff288 + v2 * 20 + 32;
        v4 = *(uint8_t *)v3;
        if (v4 == 255) {
            v3 = v2 * 5;
        } else {
            *(uint8_t *)v3 = v4 + 1;
        }
        return v3;
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_147eff298 == 0), 0)) {
        sub_141985c00(((struct s_141089da0_0 *)(&g_147eff290)), &g_147eff278, 0);
    }
    sub_1458b9540(((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v5 = *(uint32_u *)&local_28[12];
        v6 = (uint64_t)(v5 >> 4) * 336 + *(uint64_u *)local_28 + (uint64_t)(v5 & 0xf) * 20;
        *(uint32_u *)(v6 + 16) = a1;
        *(uint64_u *)(v6 + 20) = 0x1ffff0001ffff;
        *(uint32_u *)(v6 + 28) = 0xffffffff;
        *(uint8_t *)(v6 + 32) = 1;
        *(uint16_u *)(v6 + 33) = 0;
        *(uint8_t *)(v6 + 35) = 0;
    }
    return ((uint64_t)(sub_141985a70(((struct s_141089da0_0 *)(&g_147eff290)), a1)));
}

void sub_1458b9540(struct s_1458b9540_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_147eff280;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint32_u *)a2;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = *(ptr_u *)&g_147eff288;
            v9 = (v6 >> 7) & v3;
            v8 = (uint8_t)v6 & 0x7f;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 336;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v14 * 20 + 16) == v2) {
                            v16 = v14 | (v9 << 4);
                            v15 = v1 << 4;
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 336 + (v17 & 0xf)))), 1)) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a1->f0x8_32 = v15;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_147eff284;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b6;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            *(uint32_u *)&g_147eff284 = *(uint32_u *)&g_147eff284 + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_147eff288;
            v27 = *(uint32_u *)&g_147eff280 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 336 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (__builtin_expect(!!(v27 == v29), 0)) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b6:
        sub_1458b9720(v23 << 1);
    }
    return;
}

void sub_1458b9720(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147eff288;
    v2 = *(uint32_u *)&g_147eff280;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 336;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147eff288 = v5;
    *(uint32_u *)&g_147eff280 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 336;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + v10 * 20;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147eff280 - 1;
            v18 = *(ptr_u *)&g_147eff288;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 336;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 20;
            *(uint32_u *)(((char *)(v24)) + 32) = *(uint32_u *)(((char *)(v12)) + 16);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 336;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
