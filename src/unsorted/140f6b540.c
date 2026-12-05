#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f6b540.h"
#include "unsorted/140acc9a0.h"

uint64_t sub_140f6b540(struct s_140f6b540_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = (int64_t)(int32_t)a1->f0x128_32 << 4;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + v1);
    return v1;
}
