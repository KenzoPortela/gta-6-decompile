#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void sub_140a9ef80(struct s_140a9ef80_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t local_13[3];

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = sub_140a9efe0(local_13, (uint32_t)-a2) - 1;
        *(uint8_t *)v1 = 45;
    } else {
        v1 = sub_140a9efe0(local_13, (uint32_t)a2);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    sub_140a9f020(a1, v1, local_13);
    return;
}

void *sub_140a9efe0(void *a1, uint64_t a2)
{
    uint32_t v1;

    for (;;) {
        v1 = (uint32_t)a2 / 10;
        a1 = a1 - 1;
        *(uint8_t *)a1 = (uint8_t)((uint32_t)a2 % 10) | 0x30;
        if ((uint32_t)a2 > 9) {
            a2 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void sub_140a9f020(struct s_140a9f020_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    struct s_140a9f020_0 *v8, *v9, *v11;
    void *v10;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x18_64;
    v2 = (uint64_t)a3 - (uint64_t)a2;
    if (v1 < v2) {
        if ((int64_t)v2 >= 0) {
            v3 = v1 >> 1;
            v4 = v2 | 0xf;
            v5 = v3 + v1;
            v6 = (v3 ^ 0x7fffffffffffffff) < v1 ? 0x7fffffffffffffff : (v4 > v5 ? v4 : v5);
            v7 = v6 + 1;
            if (__builtin_expect(!!(v7 > 4095), 0)) {
                v8 = (struct s_140a9f020_0 *)sub_1456e18f0(v7);
            } else {
                v8 = (struct s_140a9f020_0 *)sub_144f97130(v7);
            }
            a1->f0x10_64 = v2;
            a1->f0x18_64 = v6;
            memcpy(v8, a2, v2);
            *(uint8_t *)((void *)v8 + v2) = 0;
            if (v1 < 16) {
                a1->f0x0_64 = (uint64_t)v8;
                return;
            }
            v9 = (struct s_140a9f020_0 *)a1->f0x0_64;
            if (v1 >= 4095) {
                v10 = (void *)v9 - 8;
                v9 = *(ptr_u *)v10;
                if ((uint64_t)v10 - (uint64_t)v9 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v9);
            a1->f0x0_64 = (uint64_t)v8;
            return;
        }
        sub_14220b8a0();
        _invalid_parameter_noinfo_noreturn();
    }
    if (v1 < 16) {
        v11 = a1;
    } else {
        v11 = (struct s_140a9f020_0 *)a1->f0x0_64;
    }
    a1->f0x10_64 = v2;
    memmove(v11, a2, v2);
    *(uint8_t *)((void *)v11 + v2) = 0;
    return;
}
