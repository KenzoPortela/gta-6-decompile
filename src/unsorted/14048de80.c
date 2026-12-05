#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048de80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1440aa8b0.h"

void *sub_14048de80(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_1440ab850(a1, a2, 6);
    *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
    return v1;
}
