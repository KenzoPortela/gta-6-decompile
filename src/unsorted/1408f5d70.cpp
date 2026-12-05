#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408f5d70.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066ad0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e720.h"
#include "unsorted/1408f5390.h"
#include "unsorted/144da6330.h"
#include "unsorted/1452f1760.h"

int32_t sub_1408f5d70(struct s_1452f2040_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1408f5d70_32 *v1;
    uint128_t v2, v5;
    v256_t v3;
    uint64_t v4;
    uint8_t local_e8[160];

    v1 = (struct s_1408f5d70_32 *)a5;
    ((struct class_146209118 *)((struct class_146209118 *)local_e8))->ctor_14();
    *(ptr_u *)local_e8 = (void *)&g_14667af70;
    *(uint32_u *)&local_e8[16] = 511;
    *(uint64_u *)&local_e8[20] = 0;
    *(v256_u *)&local_e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[96] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[104] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3d23d70a00000000;
    *(uint32_u *)&local_e8[60] = 1;
    *(ptr_u *)local_e8 = (void *)&g_14667c280;
    *(uint8_t *)&local_e8[16] = 7;
    v2 = *(uint128_t *)a3;
    v3 = *(v256_u *)(((char *)(a3)) + 16);
    *(uint128_t *)&local_e8[112] = v2;
    *(v256_u *)&local_e8[128] = v3;
    v4 = v1->f0x60_64;
    *(uint32_u *)&local_e8[92] = (uint32_t)(v4 >> 32);
    *(uint32_u *)&local_e8[76] = v4;
    *(uint128_t *)&local_e8[64] = v_shuffle32x4(v2, *(uint128_u *)&local_e8[64], 0, 1, 2, 7);
    v5 = *(uint128_t *)a4;
    if (v_fcmp_ole32x4(0, v5) == 0) {
        *(uint32_u *)&local_e8[44] = 0x3d23d70a;
    } else {
        *(uint128_t *)&local_e8[32] = v_shuffle32x4(0, v5, 0, 1, 2, 7);
    }
    return sub_1408f5970(a1, a2, ((struct s_14087fda0_41 *)(local_e8)), v1);
}
