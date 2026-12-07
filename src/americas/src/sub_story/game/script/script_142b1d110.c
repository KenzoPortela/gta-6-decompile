#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1d110.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"

void sub_142b1d110(struct s_142afd0e0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22;
    uint32_t v3;
    uint64_t v5, v6;
    uint128_t local_48;

    v1 = (void *)a1 + ((int64_t)a2 << 4);
    v2 = v1 + 4;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)v1;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 8);
        v5 = (uint64_t)v3 * 400;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 32));
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 56));
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 80));
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 104));
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 128));
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 152));
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 176));
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 200));
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 224));
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 248));
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 272));
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 296));
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 320));
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 344));
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 368));
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1407485e0(*(uint64_u *)(v7 + 392));
            }
            v6 = v6 + 400;
        } while (v5 != v6);
    }
    *(uint32_u *)v2 = 0;
    local_48 = 0;
    sub_142afd0e0(a1, (uint32_t)a2, 0, &local_48);
    return;
}
