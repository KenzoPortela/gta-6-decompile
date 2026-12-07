#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a10d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401e78f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7b80.h"
#include "americas/src/sub_story/game/peds/peds_1401e7e10.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"

void sub_1450a10d0(struct s_1450a10d0_0 *a1)
{
    uint32_t v1;
    struct s_1450a10d0_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450a10d0_32 *)a1->f0x8_64;
    if (*(uint32_u *)(a1->f0x10_64 + 8) != 19) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            if ((int32_t)v2->f0x24_32 >= 2) {
                sub_1450a1150(v2);
                sub_1450a1190(v2);
            }
            if (v3 == 48) {
                return;
            }
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        }
    }
    v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if ((int32_t)v2->f0x24_32 > 1) {
            sub_1450a1150(v2);
        }
        v2 = (void *)v2 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    return;
}

void sub_1450a1150(struct s_1450a1150_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x4_32;
    v2 = a1->f0x24_32;
    v3 = (void *)a1->f0x28_64;
    if (v1 > 4) {
        sub_1426033d0(v3, v2); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_1426033d0)(v3, v2, 80); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_1401e78f0)(v3, v2, 80); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_1401e7e10)(v3, v2, 80); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1401e7b80)(v3, v2, 80); return;
    default:
        __unreachable();
    }
}

void sub_1450a1190(struct s_1450a1190_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v12;
    void *v8, *v13, *v14, *v15, *v16;
    struct s_1450a1190_32 *v9;

    v1 = a1->f0x24_32;
    if (v1 < 2) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 40;
    v5 = 1;
    do {
        v7 = a1->f0x28_64 + (v2 << 5);
        v6 = v2 + 1;
        v8 = (void *)(v7 + 8);
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b2;
        if ((int16_t)v9->f0x14_16 > -1 || v6 >= (uint32_t)v3) goto continue_b2;
        v10 = v4;
        v11 = v5;
        do {
            v12 = a1->f0x28_64 + v10;
            if (__builtin_expect(!!(*(uint64_u *)v8 == *(uint64_u *)v12), 0)) {
                v13 = (void *)(v7 + 18);
                *(uint16_u *)v13 = *(uint16_u *)v13 | *(uint16_u *)(v12 + 10);
                v14 = (void *)(v7 + 20);
                *(uint32_u *)v14 = *(uint32_u *)v14 | *(uint32_u *)(v12 + 12);
                v15 = (void *)(v7 + 28);
                *(uint16_u *)v15 = *(uint16_u *)v15 | *(uint16_u *)(v12 + 20);
                v16 = (void *)(v7 + 30);
                *(uint16_u *)v16 = *(uint16_u *)v16 | (*(uint16_u *)(v12 + 22) & 0x1f);
                *(uint64_u *)v12 = 0;
                v3 = a1->f0x24_32;
            }
            v11 = v11 + 1;
            v10 = v10 + 32;
        } while (v11 < (uint32_t)v3);
    continue_b2:
        v2 = v6;
        v4 = v4 + 32;
        v5 = v5 + 1;
    } while (v2 < (uint32_t)(v3 - 1));
    return;
}
