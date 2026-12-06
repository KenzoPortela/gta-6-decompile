#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410eb270.h"
#include "unsorted/140007210.h"
#include "unsorted/1401174e0.h"
#include "unsorted/1410eb2d0.h"
#include "unsorted/1410eb2e0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144ed8b80.h"

void sub_1410eb270(void *a1, struct s_1410eb270_1 *a2)
{
    struct s_1410eb270_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1410eb270_32 *)sub_1410eb2e0(a2->f0x10_16);
    v2 = sub_144da2350(((uint64_t)a2 - v1->f0x8_64) >> 14);
    sub_1410eb2d0(v1);
    v3 = (uint32_t)v2 & 0x7fff;
    *(uint16_u *)a1 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v3;
    return;
}
