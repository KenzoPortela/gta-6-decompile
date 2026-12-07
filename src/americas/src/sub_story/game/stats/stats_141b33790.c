#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b33790.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void sub_141b33790(struct s_141b33790_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_141b33790_0 *v6;
    uint128_t local_48;

    local_48 = 0;
    v1 = (uint32_t)WideCharToMultiByte(0xfde9, 0, a2, 0xffffffff, 0, 0, __unset(stack_38), __unset(stack_40));
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    v2 = (int64_t)v1 - 1;
    if (v2 > 15) {
        if (v1 < 1) {
            sub_14220b8a0();
            __trap("bp");
        }
        v3 = v2 | 0xf;
        v4 = v3 > 22 ? v3 : 22;
        v5 = v4 + 1;
        if (v3 > 4094) {
            v6 = (struct s_141b33790_0 *)sub_1456e18f0(v5);
        } else {
            v6 = (struct s_141b33790_0 *)sub_144f97130(v5);
        }
        a1->f0x10_64 = v2;
        a1->f0x18_64 = v4;
        memset(v6, 0, v2);
        *(uint8_t *)((void *)v6 + v2) = 0;
        a1->f0x0_64 = (uint64_t)v6;
        a1 = v6;
    } else {
        a1->f0x10_64 = v2;
        memset(a1, 0, v2);
        *(uint8_t *)((void *)a1 + v2) = 0;
        if (a1->f0x18_64 >= 16) {
            a1 = (struct s_141b33790_0 *)a1->f0x0_64;
        }
    }
    local_48 = 0;
    WideCharToMultiByte(0xfde9, 0, a2, 0xffffffff, a1, v1, __unset(stack_38), __unset(stack_40));
    return;
}
