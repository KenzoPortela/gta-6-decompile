#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1433291d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1433291d0(uint32_t a1, void *a2, struct s_1433291d0_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint32_t v6;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v1 == a1), 0)) {
        return;
    }
    for (;;) {
        v3 = *(uint64_u *)(a2 + ((uint64_t)(uint32_t)v1 << 4) + 8);
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = a3->f0x0_64;
            v5 = a3->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(v3);
            } else {
                ((fn_t)v5)(v4, v3);
            }
        }
        for (;;) {
            v6 = (uint32_t)v1 + 1;
            if (v6 >= a1) {
                if (v6 == a1) {
                    return;
                }
                v1 = v6;
            } else {
                if (*(uint32_u *)(a2 + ((uint64_t)v6 << 4)) != 0) break;
                v1 = v6;
            }
        }
        v1 = v6;
    }
}
