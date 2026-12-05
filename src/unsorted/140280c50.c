#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140280c50.h"
#include "unsorted/145155d90.h"

int32_t sub_140280c50(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_145155d90(*(uint64_u *)a1);
    v2 = ((uint64_t)!(as_f32((uint32_t)v1) > as_f32((uint32_t)sub_145155d90(*(uint64_u *)a2))) << 1) - 1;
    return v2;
}
