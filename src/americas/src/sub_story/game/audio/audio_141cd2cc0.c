#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd2cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141cd2cc0(struct s_141cd2cc0_0 *a1)
{
    uint32_t v1, v2, v22;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint64_t v4, v5;

    if ((uint32_t)sub_144ebabf0(*(uint64_u *)(a1->f0x0_64 + 16)) != 0) {
        return;
    }
    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(a1->f0x84_32 != 0), 0)) {
        v2 = a1->f0xc_32;
        if (v2 > v1 * 1392 / 100) {
            sub_141cd2f30((void *)a1 + 128, v2);
        }
        a1->f0x90_32 = 0;
    } else {
        if (v1 != 0) {
            v3 = (void *)a1->f0x88_64;
            v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
            v5 = 0;
            for (;;) {
                v6 = v3 + v5;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v6 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + 5;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v5 = v5 + 80;
                if (v4 == v5) break;
            }
        }
        a1->f0x84_32 = 0;
        a1->f0x90_64 = 0;
        if ((uint32_t)sub_144f86280() < 4) {
            return;
        }
        v22 = a1->f0xc_32;
        if ((int32_t)v22 > 47) {
            a1->f0x94_32 = 48;
            if (__builtin_expect(!!(a1->f0x80_32 * 1392 / 100 < v22), 0)) {
                sub_141cd2f30((void *)a1 + 128, v22);
            }
            a1->f0x98_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_141cd2f30(struct s_141cd2f30_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v17, *v21;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v18, v23;
    uint64_t v4, v5, v6, v7, v9, v11, v19, v20, v24;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 80;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (uint64_t)v8 + (v9 << 2) + 16;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            v19 = v18 * 80;
            v20 = v18;
            for (;;) {
                v21 = v17 + v19;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v13;
                v19 = v20 * 80;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v16 & 0x7f;
            *(uint32_u *)(v21 + (v24 << 2) + 16) = *(uint32_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 80;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
