#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

struct s_1420098f0_0 *sub_1420098f0(struct s_1420098f0_0 *a1, void *a2)
{
    uint64_t r12;
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    struct s_1420098f0_0 *v4, *v9, *v11;
    void *v10;

    v1 = strlen(a2);
    v2 = a1->f0x18_64;
    if (v2 < v1) {
        if ((int64_t)v1 < 0) {
            sub_14220b8a0();
            v3 = __clobbered_rcx;
            v4 = (struct s_1420098f0_0 *)sub_1456e18f0(v3);
        } else {
            v5 = v2 >> 1;
            v6 = v1 | 0xf;
            v7 = v5 + v2;
            r12 = (v5 ^ 0x7fffffffffffffff) < v2 ? 0x7fffffffffffffff : (v6 > v7 ? v6 : v7);
            v8 = r12 + 1;
            if (v8 > 4095) {
                v4 = (struct s_1420098f0_0 *)sub_1456e18f0(v8);
            } else {
                v4 = (struct s_1420098f0_0 *)sub_144f97130(v8);
            }
        }
        a1->f0x10_64 = v1;
        a1->f0x18_64 = r12;
        memcpy(v4, a2, v1);
        *(uint8_t *)((void *)v4 + v1) = 0;
        if (v2 <= 15) {
            a1->f0x0_64 = (uint64_t)v4;
            return a1;
        }
        v9 = (struct s_1420098f0_0 *)a1->f0x0_64;
        if (v2 >= 4095) {
            v10 = (void *)v9 - 8;
            v9 = *(ptr_u *)v10;
            if ((uint64_t)v10 - (uint64_t)v9 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v9);
        a1->f0x0_64 = (uint64_t)v4;
    } else {
        if (v2 < 16) {
            v11 = a1;
        } else {
            v11 = (struct s_1420098f0_0 *)a1->f0x0_64;
        }
        a1->f0x10_64 = v1;
        memmove(v11, a2, v1);
        *(uint8_t *)((void *)v11 + v1) = 0;
    }
    return a1;
}
