#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7d20.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1401bd1f0_0 *sub_1432e7d20(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        sub_1432e7f10(v1);
    }
    return v1;
}

void sub_1432e7d50(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e7f10(a2); return;
}

uint64_t sub_1432e7d60(uint64_t a1, struct s_1432e7d60_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5, v8, v15, v18;
    uint64_t v3, v6, v9, v10, v13, v16, v19;
    struct s_1403c9020_0 *v4;
    void *v7, *v11, *v12;
    struct s_1403c9020_0 *v14;
    struct s_1403c9020_0 *v17;

    v1 = (struct s_1403c9020_0 *)a2->f0x88_64;
    v2 = a2->f0x84_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x88_64;
    }
    a2->f0x84_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x80_32 = 0;
    a2->f0x88_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x78_64;
    v5 = a2->f0x74_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x78_64;
    }
    a2->f0x74_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x70_32 = 0;
    a2->f0x78_64 = 0;
    v7 = (void *)a2->f0x68_64;
    v8 = a2->f0x64_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 24;
        v10 = 0;
        do {
            v11 = v7 + v10;
            *(uint32_u *)(v11 + 12) = 0;
            v12 = v11 + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 8) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
        } while (v9 != v10);
        v7 = (void *)a2->f0x68_64;
    }
    a2->f0x64_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    sub_1432cdfb0((void *)a2 + 80);
    v14 = (struct s_1403c9020_0 *)a2->f0x48_64;
    v15 = a2->f0x44_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 4;
        do {
            sub_1403c9020(v14);
            v14 = (void *)v14 + 16;
            v16 = v16 - 16;
        } while (v16 != 0);
        v14 = (struct s_1403c9020_0 *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    v17 = (struct s_1403c9020_0 *)a2->f0x38_64;
    v18 = a2->f0x34_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 4;
        do {
            sub_1403c9020(v17);
            v17 = (void *)v17 + 16;
            v19 = v19 - 16;
        } while (v19 != 0);
        v17 = (struct s_1403c9020_0 *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_1403c9020((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    return sub_1403c9020(a2);
}

struct s_1401bd1f0_0 *sub_1432e7f10(struct s_1401bd1f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
