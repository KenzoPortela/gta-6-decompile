#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/text/text_142238600.h"

int32_t sub_142238620(void *a1, struct s_142238620_1 *a2, struct s_142238620_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t rsi;
    int32_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_142238620_32 *v3;
    uint64_t v7, v8, v11, v12;
    struct s_142238620_1 *v9, *v10, *v14;
    uint8_t v13, v15;

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return v2;
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v1 << 3));
    if (v3 == NULL) {
        return v2;
    }
    if (a4 != 0) {
        v4 = v3->f0xc48_32;
        v5 = a3->f0xc48_32;
        if ((uint8_t)sub_142238760(v4, v5, a4) == 0) {
            return 0;
        }
        if ((uint8_t)sub_142238760(v5, v4, a4) == 0) {
            return v2;
        }
    }
    v6 = a2->f0x20_32;
    if (v6 == 0 || v6 < 1) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a3->f0x58_f32 > v3->f0x58_f32);
    }
    v7 = v3->f0xbd0_64;
    v8 = (uint64_t)(uint32_t)v6 << 3;
    v9 = (void *)a2 + v8;
    v10 = a2;
    v11 = v8;
    while (v10->f0x0_64 != v7) {
        if (v11 == 8) {
            v10 = v9;
            break;
        }
        v10 = (void *)v10 + 8;
        v11 = v11 - 8;
    }
    v12 = a3->f0xbd0_64;
    v13 = ((~((uint64_t)v10 - (uint64_t)a2) & 0x7fffffff8) != 0) & (v10 != v9);
    v14 = a2;
    while (v14->f0x0_64 != v12) {
        if (v8 == 8) {
            v14 = v9;
            break;
        }
        v14 = (void *)v14 + 8;
        v8 = v8 - 8;
    }
    v15 = ((~((uint64_t)v14 - (uint64_t)a2) & 0x7fffffff8) == 0) | (v14 == v9);
    if ((v13 & v15) != 0) {
        return 0;
    }
    if ((v13 | v15) != 1) {
        return v2;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(a3->f0x58_f32 > v3->f0x58_f32);
}

int8_t sub_142238760(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return (a2 == a3) | (a1 != a3);
}

void sub_142238770(struct s_142238770_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_1406fcc10(*(uint64_u *)((void *)a1 + v3), a2);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

int8_t sub_1422387b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a3 != 0) {
        return sub_142238760(a1, a2, a3);
    }
    return 1;
}

int32_t sub_1422387c0(uint8_t a1, uint8_t a2)
{
    return a1 == 0 ? (uint32_t)((uint64_t)(a2 ^ 1) * 3 + 37) : 34;
}

void sub_1422387e0(struct s_1422387e0_0 *a1, struct s_142238770_0 *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    sub_142238770(a2, a3);
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + v3) + 3032;
        if ((uint8_t)sub_142238600(*(uint32_u *)v4) != 0) {
            *(uint32_u *)v4 = 0;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
