#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14092d890.h"
#include "unsorted/140001000.h"
#include "unsorted/140280e60.h"

uint128_t sub_14092d890(struct s_14092d890_0 *a1)
{
    uint128_t v1, v2;

    a1->f0x2760_8 = 1;
    v1 = *(uint64_u *)&g_14abbef40;
    v2 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    a1->f0x2744_64 = v2;
    return v2;
}
