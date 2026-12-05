#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f66a0.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140d44340.h"
#include "unsorted/1456d22b0.h"

void sub_1406f66a0(struct s_1406f66a0_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)a2;
    a1->f0x2bc_32 = 0;
    a1->f0x2b0_32 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)a1))->vf2();
    a1->f0x2c0_32 = 1;
    a1->f0x2a8_64 = (uint64_t)a1;
    sub_1406f66f0(a1); return;
}

void sub_1406f66f0(struct s_1406f66f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    a1->f0x2c0_32 = 2;
    v1 = *(uint32_u *)&g_149e8c714;
    if (v1 != *(uint32_u *)&g_149e8c710) {
        v2 = v1;
    } else {
        sub_1456d22b0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149e8c714;
    }
    v3 = *(ptr_u *)&g_149e8c718;
    *(uint32_u *)&g_149e8c714 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f40))); return;
}
