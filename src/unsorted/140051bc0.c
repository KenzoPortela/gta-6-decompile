#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14005b8c0.h"
#include "unsorted/1400b0760.h"
#include "unsorted/140a1fe20.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144f39070.h"
#include "unsorted/1450e52e0.h"

int32_t sub_140051bc0(struct s_140051bc0_0 *a1, struct s_140051bc0_1 *a2, struct s_140051bc0_2 *a3, struct s_1400b0760_2 *a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    void *v6;
    int32_t v7;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = a3->f0x8_32;
    v2 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), v1);
    ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v3);
    local_64 = (uint32_t)sub_1435a2600(v1, a2->f0x90_8);
    v4 = VCALL(a3, 5)(a3);
    v5 = VCALL(a3, 4)(a3);
    *(uint32_u *)local_5c = 0;
    local_60 = 0xffffffff;
    sub_1400b0760(local_5c, &local_60, a4, (uint32_t)a1->f0x14_16 & 0x7fff, (uint32_t)v2, (uint32_t)a1->f0x127_8 & 3, (uint32_t)v3, (uint32_t)v4, (uint8_t)v5, 0x3f800000);
    sub_140a1fe20(local_5c, &local_60, a4, (uint32_t)a1->f0x14_16 & 0x7fff, v1, (uint32_t)v2, (uint8_t)v5, local_64);
    v6 = (void *)a5;
    v7 = local_60;
    *(uint16_u *)v6 = ((uint32_t)(v7 > -1) << 13) | ((uint32_t)*(uint16_u *)v6 & 0xffff8000) | (((uint32_t)1 << (*(uint8_t *)local_5c & 0x1f)) & 0x1f) | (((uint32_t)(v7 < 255 ? v7 : 255) & 0xff) << 5);
    return v7;
}
