#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0a560.h"
#include "unsorted/1400c8190.h"

float sub_140f0a560(struct s_140f0a560_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a2;
    v1 = *(uint32_u *)a3;
    a1->f0x40_32 = v1;
    return as_f32(v1);
}
