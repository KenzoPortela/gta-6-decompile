#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145266000.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

void sub_145266000(struct s_145266000_0 *a1, struct s_145266000_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_1a[2];

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_16 = a2->f0x4_16;
    a1->f0x6_8 = a2->f0x6_8;
    a1->f0x7_8 = a2->f0x7_8;
    a1->f0x8_8 = a2->f0x8_8;
    *(uint8_t *)local_1a = (uint8_t)sub_145266070(a4);
    *(uint8_t *)&local_1a[1] = (uint8_t)sub_145266070(a3);
    sub_145266060((void *)a1 + 4, local_1a);
    return;
}

void sub_145266060(void *a1, void *a2)
{
    sub_145266090(a1, a2); return;
}

int32_t sub_145266070(uint64_t a1)
{
    return (uint8_t)a1 < 7 ? (uint32_t)(uint8_t)(a1 - 1) : 255;
}

void sub_145266090(void *a1, void *a2)
{
    *(uint8_t *)a1 = *(uint8_t *)a2;
    *(uint8_t *)(a1 + 1) = *(uint8_t *)(a2 + 1);
    *(uint8_t *)(a1 + 2) = 2;
    return;
}
