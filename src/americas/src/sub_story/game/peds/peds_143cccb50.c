#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/text/text_140341690.h"
#include "americas/src/sub_story/game/text/text_1403416b0.h"
#include "americas/src/sub_story/game/text/text_1403416d0.h"
#include "americas/src/sub_story/game/text/text_1403416f0.h"
#include "americas/src/sub_story/game/task/ai_1403ad9c0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_140f26690.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/network/network_141a26690.h"
#include "americas/src/sub_story/game/renderer/renderer_141b12d20.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19cb0.h"
#include "americas/src/sub_story/game/task/ai_141d443e0.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b85da0.h"

void sub_143cccb50(void)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1492defd8;
    v2 = *(uint32_u *)&g_1492defd4;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v3);
            v3 = (void *)v3 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1492defd8;
    }
    *(uint32_u *)&g_1492defd4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1492defe0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492defd0 = 16;
    *(uint64_u *)&g_1492defd8 = 0;
    return;
}

void sub_143cccbe0(void)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1492df2e8;
    v2 = *(uint32_u *)&g_1492df2e4;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = (uint64_t)v2 * 56;
        do {
            sub_140d95680(v3);
            if (*(uint64_u *)((void *)v3 - 24) != 0) {
                sub_145171ef0(*(uint32_u *)((void *)v3 - 16));
            }
            v3 = (void *)v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1492df2e8;
    }
    *(uint32_u *)&g_1492df2e4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1492df2f0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df2e0 = 16;
    *(uint64_u *)&g_1492df2e8 = 0;
    return;
}

int32_t sub_143cccc70(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143cccc70_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1492df680;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1492df678 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143cccc70_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1492df680;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1492df678;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1492df678 = 0;
    *(uint32_u *)&g_1492df688 = 0;
    *(uint32_u *)&g_1492df680 = 0;
    return 0;
}

void sub_143ccccf0(void)
{
    uint64_t v1;

    sub_143ccd300();
    v1 = *(uint64_u *)&g_1492df698;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492df698 = 0;
    return;
}

void sub_143cccd20(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1492df6a8;
    v2 = *(uint32_u *)&g_1492df6a4;
    if (v2 != 0) {
        v3 = v1 + 48;
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144fefc30(v3);
            sub_140d95680(v3 - 40);
            v3 = v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1492df6a8;
    }
    *(uint32_u *)&g_1492df6a4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df6a0 = 0;
    *(uint64_u *)&g_1492df6a8 = 0;
    return;
}

void sub_143cccda0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df6b4 = 0;
    v1 = *(uint64_u *)&g_1492df6b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df6b0 = 0;
    *(uint64_u *)&g_1492df6b8 = 0;
    return;
}

void sub_143cccde0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df774 = 0;
    v1 = *(uint64_u *)&g_1492df780;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492df790)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df770 = 4;
    *(uint64_u *)&g_1492df780 = 0;
    return;
}

void sub_143ccce30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df854 = 0;
    v1 = *(uint64_u *)&g_1492df860;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492df870)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df850 = 4;
    *(uint64_u *)&g_1492df860 = 0;
    return;
}

void sub_143ccce80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df934 = 0;
    v1 = *(uint64_u *)&g_1492df938;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492df940)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df930 = 4;
    *(uint64_u *)&g_1492df938 = 0;
    return;
}

void sub_143ccced0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df964 = 0;
    v1 = *(uint64_u *)&g_1492df968;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492df970)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df960 = 4;
    *(uint64_u *)&g_1492df968 = 0;
    return;
}

void sub_143cccf20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492df9d4 = 0;
    v1 = *(uint64_u *)&g_1492df9d8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492df9e0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492df9d0 = 4;
    *(uint64_u *)&g_1492df9d8 = 0;
    return;
}

void sub_143cccf70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfa54 = 0;
    v1 = *(uint64_u *)&g_1492dfa58;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492dfa60)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfa50 = 4;
    *(uint64_u *)&g_1492dfa58 = 0;
    return;
}

void sub_143cccfc0(void)
{
    uint64_t v1;

    sub_145b85de0();
    v1 = *(uint64_u *)&g_1492dfab8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfab0 = 0;
    *(uint64_u *)&g_1492dfab8 = 0;
    return;
}

void sub_143ccd000(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfacc = 0;
    v1 = *(uint64_u *)&g_1492dfad0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfac8 = 0;
    *(uint64_u *)&g_1492dfad0 = 0;
    return;
}

void sub_143ccd040(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfadc = 0;
    v1 = *(uint64_u *)&g_1492dfae0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfad8 = 0;
    *(uint64_u *)&g_1492dfae0 = 0;
    return;
}

void sub_143ccd080(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfaec = 0;
    v1 = *(uint64_u *)&g_1492dfaf0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfae8 = 0;
    *(uint64_u *)&g_1492dfaf0 = 0;
    return;
}

void sub_143ccd0c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfafc = 0;
    v1 = *(uint64_u *)&g_1492dfb00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfaf8 = 0;
    *(uint64_u *)&g_1492dfb00 = 0;
    return;
}

void sub_143ccd100(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfb0c = 0;
    v1 = *(uint64_u *)&g_1492dfb10;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfb08 = 0;
    *(uint64_u *)&g_1492dfb10 = 0;
    return;
}

void sub_143ccd140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfb1c = 0;
    v1 = *(uint64_u *)&g_1492dfb20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfb18 = 0;
    *(uint64_u *)&g_1492dfb20 = 0;
    return;
}

void sub_143ccd180(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dfb2c = 0;
    v1 = *(uint64_u *)&g_1492dfb30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfb28 = 0;
    *(uint64_u *)&g_1492dfb30 = 0;
    return;
}

void sub_143ccd1c0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1492dfb40;
    v2 = *(uint32_u *)&g_1492dfb38;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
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
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492dfb3c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dfb38 = 0;
    *(uint64_u *)&g_1492dfb40 = 0;
    return;
}

void sub_143ccd300(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1492df698;
    v2 = *(uint32_u *)&g_1492df690;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = v1 + v4;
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
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492df694 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492df698 = 0;
    *(uint32_u *)&g_1492df690 = 0;
    return;
}
