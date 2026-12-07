#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142407870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_142407870(struct s_142407870_0 *a1, struct s_142407870_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_8 = a2->f0x34_8;
    v1 = (a1->f0x60_8 & 0xfe) | (a2->f0x60_8 & 1);
    a1->f0x60_8 = v1;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_64 = a2->f0x44_64;
    a1->f0x50_32 = a2->f0x50_32 + *(uint32_u *)&g_14abbef40;
    v2 = (v1 & 0xfd) | (a2->f0x60_8 & 2);
    a1->f0x60_8 = v2;
    v3 = (a1->f0x61_8 & 0xfe) | (a2->f0x61_8 & 1);
    a1->f0x61_8 = v3;
    v4 = (v2 & 0xfb) | (a2->f0x60_8 & 4);
    a1->f0x60_8 = v4;
    v5 = (v4 & 0xf7) | (a2->f0x60_8 & 8);
    a1->f0x60_8 = v5;
    v6 = (v5 & 0xef) | (a2->f0x60_8 & 0x10);
    a1->f0x60_8 = v6;
    v7 = (v6 & 0xdf) | (a2->f0x60_8 & 0x20);
    a1->f0x60_8 = v7;
    v8 = (v7 & 0xbf) | (a2->f0x60_8 & 0x40);
    a1->f0x60_8 = v8;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x60_8 = (v8 & 0x7f) | (a2->f0x60_8 & 0x80);
    a1->f0x4c_32 = a2->f0x4c_32;
    v9 = (v3 & 0xfd) | (a2->f0x61_8 & 2);
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x61_8 = v9;
    a1->f0x61_8 = (v9 & 0xfb) | (a2->f0x61_8 & 4);
    return;
}
