#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404684a0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140066af0.h"

int8_t sub_1404684a0(struct s_1404684b0_0 *a1, void *a2)
{
    return sub_1404684b0(a1, a2);
}

int8_t sub_1404684b0(struct s_1404684b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_149e1dad0;
    if ((uint64_t)a1 >= v1 && v1 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) {
        a1 = (void *)a1 - v1 + *(uint64_u *)&g_149e1dac0;
    }
    v2 = a1->f0x20_64;
    v3 = a1->f0x28_64;
    v4 = *(uint32_u *)((void *)a1 + (v2 >= v3 ? v2 - v3 : 56));
    *(uint8_t *)a2 = (uint8_t)(v4 >> 18) & 1;
    return !((v4 >> 19) & 1);
}
