#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f202c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

struct s_144f202c0_16 *sub_144f202c0(struct s_144f202c0_0 *a1)
{
    struct s_144f202c0_16 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144f202c0_16 *)sub_144f20320(a1);
    v2 = a1->f0x352b8_64;
    if (v2 != 0) {
        v1->f0x50_64 = v2;
        a1->f0x352b8_64 = 0;
    } else {
        *(ptr_u *)((void *)a1 - 32) = (void *)v1 + 80;
    }
    v3 = a1->f0x352c0_64;
    if (v3 != 0) {
        v1->f0x58_64 = v3;
        a1->f0x352c0_64 = 0;
    } else {
        *(ptr_u *)((void *)a1 - 24) = (void *)v1 + 88;
    }
    return v1;
}

struct s_144f20320_16 *sub_144f20320(struct s_144f20320_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v7, v8;
    uint64_t v4, v6, v10, v11;
    struct s_144f20320_16 *v5;
    uint8_t v9;

    v1 = (void *)a1 - 1472;
    v2 = *(uint32_u *)v1;
    v3 = (void *)a1 - 1488;
    v4 = *(uint64_u *)v3;
    v5 = (struct s_144f20320_16 *)((v2 + v4 + 7) & 0xfffffffffffffff8);
    v6 = (uint64_t)v5 + 124;
    v7 = *(uint64_u *)((void *)a1 - 1456);
    if (v7 > (uint32_t)v6 - (uint32_t)v4) {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 120;
    } else {
        if (v2 < v7) {
            v9 = 0;
        } else {
            v9 = v6 <= *(uint32_u *)((void *)a1 - 1480) + v4;
        }
        if (v9 == 0) {
            v5 = (struct s_144f20320_16 *)sub_14000a370(v3, 124);
            v8 = *(uint32_u *)v1 - 4;
        } else {
            v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 120;
        }
    }
    *(uint32_u *)v1 = v8;
    *(ptr_u *)a1->f0x58_64 = v5;
    a1->f0x60_64 = a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)v5 + 112;
    *(v256_u *)((void *)v5 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v10 = a1->f0x78_64;
    if (v10 != 0) {
        v5->f0x60_64 = v10;
        a1->f0x78_64 = 0;
    } else {
        *(ptr_u *)((void *)a1 - 1416) = (void *)v5 + 96;
    }
    v11 = a1->f0x80_64;
    if (v11 != 0) {
        v5->f0x68_64 = v11;
        a1->f0x80_64 = 0;
    } else {
        *(ptr_u *)((void *)a1 - 1408) = (void *)v5 + 104;
    }
    return v5;
}
