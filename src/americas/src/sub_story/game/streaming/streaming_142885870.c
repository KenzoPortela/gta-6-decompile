#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142885870.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142885980_0 *sub_142885870(void)
{
    struct s_142885980_0 *v1;

    v1 = (struct s_142885980_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        sub_142885980(v1);
    }
    return v1;
}

void sub_1428858a0(uint64_t a1, struct s_142885980_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142885980(a2); return;
}

void sub_1428858b0(uint64_t a1, struct s_1428858b0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v11;
    uint16_t v3;
    void *v4, *v7, *v8, *v10;

    if (a2->f0x122_16 != 0) {
        v1 = a2->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140155cf0((void *)a2 + 200);
    if (a2->f0xc2_16 != 0) {
        v2 = a2->f0xb8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = (uint64_t)v3 * 48;
    v6 = 0;
    do {
        v7 = v4 + v6;
        *(uint32_u *)(v7 + 28) = 0;
        v8 = v7 + 32;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v7 + 24) = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v7 + 12) = 0;
        v10 = v7 + 16;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v7 + 8) = 0;
        *(uint64_u *)v10 = 0;
        v6 = v6 + 48;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}

struct s_142885980_0 *sub_142885980(struct s_142885980_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_64 = 0;
    sub_1413adb60((void *)a1 + 32);
    sub_1413adb60((void *)a1 + 56);
    sub_1413adb60((void *)a1 + 80);
    sub_1413adb60((void *)a1 + 104);
    sub_1413adb60((void *)a1 + 128);
    sub_1413adb60((void *)a1 + 152);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0xd8_64 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0x110_8 = 1;
    return a1;
}
