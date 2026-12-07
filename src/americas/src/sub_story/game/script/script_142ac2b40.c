#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_1411c7be0.h"
#include "americas/src/sub_story/game/script/script_142ac2b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac2b40(struct s_142ac2b40_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142ac2d50(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142ac2d50(v5 + 96);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142ac2d50(v5 + 168);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142ac2d50(v5 + 240);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142ac2d50(v5 + 312);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142ac2d50(v5 + 384);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142ac2d50(v5 + 456);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142ac2d50(v5 + 528);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142ac2d50(v5 + 600);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142ac2d50(v5 + 672);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142ac2d50(v5 + 744);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142ac2d50(v5 + 816);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142ac2d50(v5 + 888);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142ac2d50(v5 + 960);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142ac2d50(v5 + 1032);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142ac2d50(v5 + 1104);
            }
            v4 = v4 + 1168;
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

void sub_142ac2d50(struct s_142ac2d50_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v6, v8, v9, v11;
    void *v4, *v7, *v10;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x22_16;
    if (v5 == 0) {
        if (a1->f0x12_16 != 0) {
            v6 = a1->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6); return;
            }
        }
        return;
    }
    v7 = (void *)a1->f0x18_64;
    v8 = (uint64_t)((uint32_t)v5 << 3) * 3;
    v9 = 0;
    do {
        v10 = v7 + v9;
        if (*(uint16_u *)(v10 + 10) == 0) goto continue_b10;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    continue_b10:
        v9 = v9 + 24;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ac2e00(void)
{
    return *(ptr_u *)&g_1469af990;
}

struct s_1411c7bf0_0 *sub_142ac2e10(void)
{
    struct s_1411c7bf0_0 *v1;

    v1 = (struct s_1411c7bf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_1411c7bf0(v1);
    }
    return v1;
}

void sub_142ac2e40(uint64_t a1, struct s_142ac2d50_0 *a2)
{
    sub_142ac2d50(a2); return;
}
