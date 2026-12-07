#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145743d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/task/ai_140f17d30.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_145743d80(struct s_145743d80_0 *a1)
{
    struct s_145743e00_0 *v1;

    sub_145743dc0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_145743e00_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145743e00(v1); return;
}

void sub_145743dc0(struct class_1465a8b10 *a1, struct s_145743dc0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x3000c, 1, 0, 0, 1, 5);
    return;
}

void sub_145743e00(struct s_145743e00_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v4;
    uint8_t local_48[16];
    uint8_t local_30[16];

    *(uint128_t *)local_48 = 0;
    sub_145744240(local_48, (void *)a1 + 40);
    sub_145744040(local_30, (void *)a1 + 24);
    sub_145743ff0(a1);
    v1 = a1->f0xe0_64;
    sub_140ae71b0(a1);
    sub_14121da70(a1, 0);
    sub_145743fc0(a1, local_48, local_30);
    if (v1 != 0) {
        sub_143d1ee50(a1);
    }
    *(uint32_u *)&local_30[4] = 0;
    v2 = *(uint64_u *)&local_30[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&local_48[8];
    v4 = *(uint32_u *)local_48;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 1168;
        v6 = 0;
        do {
            v7 = v3 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 1168;
        } while (v5 != v6);
        v3 = *(ptr_u *)&local_48[8];
    }
    *(uint32_u *)&local_48[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_145743fc0(void *a1, struct s_145744240_1 *a2, struct s_1457440b0_1 *a3)
{
    sub_145744120(a1 + 40, a2);
    sub_1457440b0(a1 + 24, a3); return;
}

void sub_145743ff0(struct s_145743ff0_0 *a1)
{
    uint64_t v1;

    sub_140f182c0((void *)a1 + 40);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_140f180f0((void *)a1 + 56);
    sub_140f17fb0((void *)a1 + 72); return;
}

struct s_145744040_0 *sub_145744040(struct s_145744040_0 *a1, struct s_145744040_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd30(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 << 4;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 != NULL) {
            *(uint128_u *)v6 = *(uint128_u *)(v2 + v5);
        }
        v5 = v5 + 16;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_1457440b0_0 *sub_1457440b0(struct s_1457440b0_0 *a1, struct s_1457440b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd30(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 << 4;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 != NULL) {
            *(uint128_u *)v6 = *(uint128_u *)(v2 + v5);
        }
        v5 = v5 + 16;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_145744120_0 *sub_145744120(struct s_145744120_0 *a1, struct s_145744240_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 1168;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1168;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    sub_145744240(a1, a2);
    return a1;
}

struct s_145744240_0 *sub_145744240(struct s_145744240_0 *a1, struct s_145744240_1 *a2)
{
    uint32_t v1, v3, v7, v8, v15, v19;
    uint64_t v2, v4, v6, v11, v14, v16, v20;
    void *v5, *v9, *v10, *v12, *v13, *v17, *v21;
    uint128_t v18;
    v256_t v22;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_143d1edf0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 1168;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 1168;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b14;
            v12 = (void *)a1->f0x8_64;
            v13 = v10 + v11 * 72;
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = (uint32_t)(v14 >> 39) & v15;
            for (;;) {
                v17 = v12 + v16 * 1168;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)(v14 >> 32) & 0x7f;
            v21 = v17 + v20 * 72;
            *(uint64_u *)(v21 + 80) = *(uint64_u *)(v13 + 64);
            v22 = *(v256_u *)v13;
            *(v256_u *)(v21 + 48) = *(v256_u *)(v13 + 32);
            *(v256_u *)(v21 + 16) = v22;
            v7 = v7 - 1;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 1168;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return a1;
}
