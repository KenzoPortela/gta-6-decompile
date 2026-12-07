#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420994f0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ddd60.h"

struct s_1420994f0_0 *sub_1420994f0(struct s_1420994f0_0 *a1)
{
    uint64_t v1, v2, v5, v7, v10;
    uint32_t v3, v4, v8, v9;
    void *v6, *v11;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 2;
    a1->f0x28_64 = (uint64_t)a1 + 48;
    a1->f0x20_64 = 512;
    v1 = 48;
    do {
        *(uint64_u *)((void *)a1 + v1) = 0;
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 8240);
    a1->f0x2038_64 = 127;
    a1->f0x2030_64 = 0xffffffff00000000;
    a1->f0x2040_32 = 0;
    a1->f0x204c_32 = 1000;
    a1->f0x2050_8 = 0;
    v2 = sub_144f97130(6152);
    if (v2 != 0) {
        *(uint64_u *)v2 = 256;
    }
    v3 = a1->f0x4_32;
    if (v3 == a1->f0x0_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456ddd60)(a1, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
        v5 = a1->f0x4_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    v7 = sub_144f97130(6152);
    if (v7 != 0) {
        *(uint64_u *)v7 = 256;
    }
    v8 = a1->f0x4_32;
    if (v8 == a1->f0x0_32) {
        v9 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456ddd60)(a1, (v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
        v10 = a1->f0x4_32;
    } else {
        v10 = v8;
    }
    v11 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v10 + 1;
    *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v7;
    return a1;
}
