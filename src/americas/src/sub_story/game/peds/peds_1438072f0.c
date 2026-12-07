#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_14032fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_141655c60.h"
#include "americas/src/sub_story/game/script/script_1418ab9b0.h"
#include "americas/src/sub_story/game/script/script_1418aba10.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_142e56910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_1438072f0(void)
{
    uint64_t v1;

    sub_143807b30();
    v1 = *(uint64_u *)&g_148fe6890;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe6888 = 0;
    *(uint64_u *)&g_148fe6890 = 0;
    return;
}

void sub_143807330(void)
{
    uint64_t v1;

    sub_143807800();
    v1 = *(uint64_u *)&g_148fe68a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe6898 = 0;
    *(uint64_u *)&g_148fe68a0 = 0;
    return;
}

void sub_143807370(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1492e3300;
    v2 = *(uint32_u *)&g_1492e32fc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1492e32fc = v5;
            v4 = v5;
        }
        v3 = v3 + 32;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492e32f8 = 0;
    *(uint64_u *)&g_1492e3300 = 0;
    return;
}

void sub_1438073d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe68c4 = 0;
    v1 = *(uint64_u *)&g_148fe68c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68c0 = 0;
    *(uint64_u *)&g_148fe68c8 = 0;
    return;
}

void sub_143807410(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe68d4 = 0;
    v1 = *(uint64_u *)&g_148fe68d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68d0 = 0;
    *(uint64_u *)&g_148fe68d8 = 0;
    return;
}

void sub_143807450(void)
{
    void *v1, *v4, *v6, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v12;

    v1 = *(ptr_u *)&g_148fe68e8;
    v2 = *(uint32_u *)&g_148fe68e0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1552 + (uint64_t)v1;
        v4 = v1 + 104;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                *(ptr_u *)(v6 - 80) = (void *)&g_146512100;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(ptr_u *)(v6 - 56) = (void *)&g_146511de8;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v6 - 36) = 0;
                v11 = v6 - 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v6 - 40) = 0;
                *(uint64_u *)v11 = 0;
            continue_b11:
                v5 = v5 + 1;
                v6 = v6 + 96;
            } while (v5 != 16);
            v1 = v1 + 1552;
            v4 = v4 + 1552;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_148fe68e8;
    }
    *(uint32_u *)&g_148fe68e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68e0 = 0;
    *(uint64_u *)&g_148fe68e8 = 0;
    return;
}

void sub_143807580(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148fe68f8;
    v2 = *(uint32_u *)&g_148fe68f4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_148fe68f8;
    }
    *(uint32_u *)&g_148fe68f4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68f0 = 0;
    *(uint64_u *)&g_148fe68f8 = 0;
    return;
}

struct class_14659e650 *sub_1438075f0(void)
{
    return *(ptr_u *)&g_146bcac28;
}

struct class_14659e650 *sub_143807600(void)
{
    return *(ptr_u *)&g_146bcaaf8;
}

struct s_1418ab9c0_0 *sub_143807610(void)
{
    struct s_1418ab9c0_0 *v1;

    v1 = (struct s_1418ab9c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1418ab9c0(v1);
    }
    return v1;
}

void sub_143807640(uint64_t a1, struct s_143807640_1 *a2)
{
    void *v1, *v5, *v9, *v10;
    uint32_t v2, v6;
    struct s_1403c9020_0 *v3;
    uint64_t v4, v7, v8, v11, v12;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = (uint64_t)v2 * 40;
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    v5 = (void *)a2->f0x38_64;
    v6 = a2->f0x34_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 24;
        v8 = 0;
        do {
            v9 = v5 + v8;
            *(uint32_u *)(v9 + 12) = 0;
            v10 = v9 + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 8) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 24;
        } while (v7 != v8);
        v5 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v12 = a2->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_143807710(void)
{
    return *(ptr_u *)&g_146bca808;
}

struct s_143807720_16 *sub_143807720(void)
{
    struct s_143807720_16 *v1;

    v1 = (struct s_143807720_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        sub_1401bd1f0((void *)v1 + 24, 0, 0);
    }
    return v1;
}

uint64_t sub_143807770(uint64_t a1, void *a2)
{
    return sub_1403c9020(a2 + 24);
}

struct class_14659e650 *sub_143807780(void)
{
    return *(ptr_u *)&g_146bca708;
}

struct s_1418aba10_0 *sub_143807790(void)
{
    struct s_1418aba10_0 *v1;

    v1 = (struct s_1418aba10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1418aba10(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1438077c0(void)
{
    return *(ptr_u *)&g_146bca598;
}

void *sub_1438077d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141655c60(v1);
    }
    return v1;
}

void sub_143807800(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_148fe6898;
    if (v1 == 0) {
        *(uint32_u *)&g_148fe689c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148fe68a0;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(ptr_u *)(v5 + 24);
            if (v6 != NULL) {
                sub_145224170(*(uint64_u *)v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)(v5 + 40);
            if (v8 != NULL) {
                sub_145224170(*(uint64_u *)v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(ptr_u *)(v5 + 56);
            if (v10 != NULL) {
                sub_145224170(*(uint64_u *)v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(ptr_u *)(v5 + 72);
            if (v12 != NULL) {
                sub_145224170(*(uint64_u *)v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(ptr_u *)(v5 + 88);
            if (v14 != NULL) {
                sub_145224170(*(uint64_u *)v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(ptr_u *)(v5 + 104);
            if (v16 != NULL) {
                sub_145224170(*(uint64_u *)v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(ptr_u *)(v5 + 120);
            if (v18 != NULL) {
                sub_145224170(*(uint64_u *)v18);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(ptr_u *)(v5 + 136);
            if (v20 != NULL) {
                sub_145224170(*(uint64_u *)v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(ptr_u *)(v5 + 152);
            if (v22 != NULL) {
                sub_145224170(*(uint64_u *)v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(ptr_u *)(v5 + 168);
            if (v24 != NULL) {
                sub_145224170(*(uint64_u *)v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(ptr_u *)(v5 + 184);
            if (v26 != NULL) {
                sub_145224170(*(uint64_u *)v26);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(ptr_u *)(v5 + 200);
            if (v28 != NULL) {
                sub_145224170(*(uint64_u *)v28);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(ptr_u *)(v5 + 216);
            if (v30 != NULL) {
                sub_145224170(*(uint64_u *)v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(ptr_u *)(v5 + 232);
            if (v32 != NULL) {
                sub_145224170(*(uint64_u *)v32);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(ptr_u *)(v5 + 248);
            if (v34 != NULL) {
                sub_145224170(*(uint64_u *)v34);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
        *(uint8_t *)v35 = 128;
        v36 = *(ptr_u *)(v5 + 264);
        if (v36 != NULL) {
            sub_145224170(*(uint64_u *)v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
        }
    continue_b50:
        v4 = v4 + 272;
    } while (v3 != v4);
    *(uint32_u *)&g_148fe689c = 0;
    return;
}

void sub_143807b30(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 == 0) {
        *(uint32_u *)&g_148fe688c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148fe6890;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(ptr_u *)(v5 + 24);
            if (v6 != NULL) {
                sub_145224170(*(uint64_u *)v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)(v5 + 40);
            if (v8 != NULL) {
                sub_145224170(*(uint64_u *)v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(ptr_u *)(v5 + 56);
            if (v10 != NULL) {
                sub_145224170(*(uint64_u *)v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(ptr_u *)(v5 + 72);
            if (v12 != NULL) {
                sub_145224170(*(uint64_u *)v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(ptr_u *)(v5 + 88);
            if (v14 != NULL) {
                sub_145224170(*(uint64_u *)v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(ptr_u *)(v5 + 104);
            if (v16 != NULL) {
                sub_145224170(*(uint64_u *)v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(ptr_u *)(v5 + 120);
            if (v18 != NULL) {
                sub_145224170(*(uint64_u *)v18);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(ptr_u *)(v5 + 136);
            if (v20 != NULL) {
                sub_145224170(*(uint64_u *)v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(ptr_u *)(v5 + 152);
            if (v22 != NULL) {
                sub_145224170(*(uint64_u *)v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(ptr_u *)(v5 + 168);
            if (v24 != NULL) {
                sub_145224170(*(uint64_u *)v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(ptr_u *)(v5 + 184);
            if (v26 != NULL) {
                sub_145224170(*(uint64_u *)v26);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(ptr_u *)(v5 + 200);
            if (v28 != NULL) {
                sub_145224170(*(uint64_u *)v28);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(ptr_u *)(v5 + 216);
            if (v30 != NULL) {
                sub_145224170(*(uint64_u *)v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(ptr_u *)(v5 + 232);
            if (v32 != NULL) {
                sub_145224170(*(uint64_u *)v32);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(ptr_u *)(v5 + 248);
            if (v34 != NULL) {
                sub_145224170(*(uint64_u *)v34);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
        *(uint8_t *)v35 = 128;
        v36 = *(ptr_u *)(v5 + 264);
        if (v36 != NULL) {
            sub_145224170(*(uint64_u *)v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
        }
    continue_b50:
        v4 = v4 + 272;
    } while (v3 != v4);
    *(uint32_u *)&g_148fe688c = 0;
    return;
}
