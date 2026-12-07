#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4aa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/text/text_140341710.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"

void sub_1459d4aa0(struct s_1459d4aa0_0 *a1, struct s_1459d4aa0_1 *a2)
{
    struct s_1459d4aa0_32 *v1;
    uint32_t v2, v3;

    if (a2->f0x14_32 == 0 && a2->f0x4_32 == 0) {
        sub_1459d4af0();
    }
    v1 = (struct s_1459d4aa0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_1459d4af0(void)
{
    uint64_t v1;

    v1 = sub_1459d4b20(0);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1459d4be0((uint32_t)v1); return;
}

int32_t sub_1459d4b20(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147bd5690;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147bd5698;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == a1) {
                    return v14 | (v9 << 4);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v16;
}

void sub_1459d4be0(uint32_t a1)
{
    void *v1, *v7;
    int32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    uint64_t v6, v12, v13, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_147bd5698;
    v2 = *(uint32_u *)&g_147bd5690;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 2) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11;
                if (v4 - v17 + (v4 < v17 ? v2 : 0) <= v3 - v17 + (v3 < v17 ? v2 : 0)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 80 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v12);
            *(uint32_u *)(v20 + (v19 << 2) + 16) = *(uint32_u *)v13;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v12 = v5;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint32_u *)(v7 + (v24 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v23 << 2) + 16);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 80 + v5) = 128;
    *(uint32_u *)&g_147bd5694 = *(uint32_u *)&g_147bd5694 - 1;
    return;
}
