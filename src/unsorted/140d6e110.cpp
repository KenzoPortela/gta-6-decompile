#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6e110.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140655590.h"
#include "unsorted/140d6e1d0.h"

void class_1463dd8d0::vf22(struct s_140d6e110_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[16];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf22(((struct s_140096f50_146 *)(a2)));
    sub_1406558c0(local_38);
    v1 = *(uint128_t *)local_38;
    v2 = *(uint32_u *)&g_146ade58c;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint32_u *)&local_38[8];
    v5 = *(uint32_u *)&local_38[4];
    v6 = *(uint32_u *)local_38;
    a2->f0x75c_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a2)) + 1868) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a2)) + 1876) = 0x4974240000000000;
    *(v256_u *)(((char *)((void *)a2)) + 1836) = *(v256_t *)&g_146161340;
    *(uint128_t *)(((char *)((void *)a2)) + 1392) = v_shuffle32x4(v1, v3, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 1408) = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1424) = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1440) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1456) = v3;
    *(uint128_t *)(((char *)((void *)a2)) + 1552) = v1;
    return;
}
