#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2040.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"

struct s_1457d2040_0 *sub_1457d2040(struct s_1457d2040_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    a1->f0x10_32 = v2;
    sub_140acd510((void *)a1 + 24);
    sub_140acd510((void *)a1 + 40);
    sub_140acd510((void *)a1 + 56);
    sub_140acd510((void *)a1 + 72);
    sub_140acd510((void *)a1 + 88);
    sub_140acd510((void *)a1 + 104);
    sub_140acd510((void *)a1 + 120);
    sub_140acd510((void *)a1 + 136);
    a1->f0x138_16 = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    a1->f0x13a_8 = a3;
    a1->f0x13b_8 = 0;
    return a1;
}
