#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"
#include "americas/src/sub_story/game/camera/camera_141b8d000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819af0.h"

void sub_1405d87b0(struct s_1405d87b0_0 *a1)
{
    void *v1;
    struct s_1405d87b0_32 *v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 48;
    v2 = (struct s_1405d87b0_32 *)sub_1405d8860(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x18_32 = *(uint32_u *)&g_14abbef40;
        sub_143819af0(a1, *(uint32_u *)v2->f0x0_64, a1->f0x844_32 - v2->f0xc_32);
    }
    v3 = sub_1405d8850(v1, 0);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_141b8d000(a1, *(uint32_u *)*(uint64_u *)v3, 0);
    }
    v4 = sub_1405d8850(v1, 1);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_141b8d000(a1, *(uint32_u *)*(uint64_u *)v4, 1);
    }
    sub_1405d8870(v1); return;
}

uint64_t sub_1405d8850(struct s_14078c500_0 *a1, uint32_t a2)
{
    return sub_14078c500(a1, *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 3) + 2072));
}

uint64_t sub_1405d8860(struct s_1405d8860_0 *a1)
{
    return sub_14078c500(a1, a1->f0x810_32);
}

void sub_1405d8870(struct s_1405d8870_0 *a1)
{
    uint128_t xmm0;

    a1->f0x820_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 2064) = v_eq32x4(xmm0, xmm0);
    return;
}
