#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405489f0.h"
#include "unsorted/140548a60.h"
#include "unsorted/144f8c4b0.h"

uint128_t sub_1405489f0(void)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint32_u *)&g_14ab56f70 != 0) {
        local_18 = *(uint128_t *)&g_14ab56f50;
        local_28 = *(uint128_t *)&g_14ab56f60;
    } else {
        sub_144f8c5c0(&local_18);
        if (*(uint32_u *)&g_14ab56f70 != 0) {
            local_28 = *(uint128_t *)&g_14ab56f60;
        } else {
            sub_140548a60(&local_28);
        }
    }
    *(uint128_t *)&g_147c32920 = local_18;
    v1 = local_28;
    *(uint128_t *)&g_147c32930 = v1;
    return v1;
}
