#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e56910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e56910(uint64_t a1, struct s_142e56910_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    sub_142e569b0((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 20) = 0;
            v7 = v6 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_142e56ac0(a2); return;
}

void sub_142e569b0(struct s_142e569b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v7, *v9, *v11, *v13;
    uint64_t v3, v5, v8, v10, v12, v14;
    struct s_142e569b0_32 *v4, *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v4 = v2 + 72;
    v3 = (uint64_t)v1 * 1168 + (uint64_t)v2;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
            *(uint8_t *)v7 = 128;
            sub_142e56c20(v6);
            v8 = v6->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6->f0x8_64 = 0;
            *(uint32_u *)((void *)v6 - 12) = 0;
            v9 = (void *)v6 - 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)((void *)v6 - 16) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)((void *)v6 - 28) = 0;
            v11 = (void *)v6 - 24;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)((void *)v6 - 32) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)((void *)v6 - 44) = 0;
            v13 = (void *)v6 - 40;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)((void *)v6 - 48) = 0;
            *(uint64_u *)v13 = 0;
        continue_b13:
            v5 = v5 + 1;
            v6 = (void *)v6 + 72;
        } while (v5 != 16);
        v2 = v2 + 1168;
        v4 = (void *)v4 + 1168;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142e56ac0(struct s_142e56ac0_0 *a1)
{
    struct s_142e56ac0_32 *v1;
    uint32_t v2, v5, v9;
    uint64_t v3, v7, v10, v11, v14, v15;
    void *v4, *v8, *v12, *v13;
    struct s_1403c9020_0 *v6;

    v1 = (struct s_142e56ac0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 80 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x48_64;
            v5 = v1->f0x44_32;
            if (v5 != 0) {
                v6 = v4 + 24;
                v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                do {
                    sub_1403c9020(v6);
                    v6 = (void *)v6 + 40;
                    v7 = v7 - 40;
                } while (v7 != 0);
                v4 = (void *)v1->f0x48_64;
            }
            v1->f0x44_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0;
            v8 = (void *)v1->f0x38_64;
            v9 = v1->f0x34_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    *(uint32_u *)(v12 + 12) = 0;
                    v13 = v12 + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (v10 != v11);
                v8 = (void *)v1->f0x38_64;
            }
            v1->f0x34_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x24_32 = 0;
            v15 = v1->f0x28_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v1 = (void *)v1 + 80;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142e56ac0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142e56c20(struct s_142e56c20_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142e56e30(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142e56e30(v5 + 64);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142e56e30(v5 + 104);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142e56e30(v5 + 144);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142e56e30(v5 + 184);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142e56e30(v5 + 224);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142e56e30(v5 + 264);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142e56e30(v5 + 304);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142e56e30(v5 + 344);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142e56e30(v5 + 384);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142e56e30(v5 + 424);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142e56e30(v5 + 464);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142e56e30(v5 + 504);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142e56e30(v5 + 544);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142e56e30(v5 + 584);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142e56e30(v5 + 624);
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142e56e30(struct s_142e56e30_0 *a1)
{
    struct s_142e56e30_32 *v1;
    uint64_t v2, v3, v7, v8, v11;
    struct s_142e56e30_33 *v4;
    void *v5, *v9, *v10;
    uint32_t v6;

    v1 = (struct s_142e56e30_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v4 = (struct s_142e56e30_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_140164010(v4->f0x10_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    v5 = (void *)a1->f0x10_64;
    v6 = a1->f0xc_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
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
        v5 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142e56f20(void)
{
    return *(ptr_u *)&g_146a42f30;
}

void sub_142e56f30(uint64_t a1, struct s_142e56f30_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_142e56c20((void *)a2 + 48);
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v2 = a2->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v4 = a2->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142e56fb0(void)
{
    return *(ptr_u *)&g_146a42cf8;
}

void sub_142e56fc0(uint64_t a1, struct s_142e56e30_0 *a2)
{
    sub_142e56e30(a2); return;
}
