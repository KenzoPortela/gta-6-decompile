#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1407eb5e0.h"

void sub_141bf2cb0(uint32_t a1, struct s_141bf2cb0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v6, v7, v8;
    uint32_t v2, v9;
    void *v3, *v5;

    v1 = (uint64_t)a1 * 296;
    v2 = *(uint32_u *)(g_14ab5d5b8 + v1);
    v3 = *(ptr_u *)(g_14ab5d5c0 + v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
        return;
    }
    for (;;) {
        v6 = *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4) + 8);
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                ((fn_t)v8)(v6);
            } else {
                ((fn_t)v8)(v7, v6);
            }
        }
        for (;;) {
            v9 = (uint32_t)v4 + 1;
            if (v9 >= v2) {
                if (v9 == v2) {
                    return;
                }
                v4 = v9;
            } else {
                if (*(uint32_u *)(v3 + ((uint64_t)v9 << 4)) != 0) break;
                v4 = v9;
            }
        }
        v4 = v9;
    }
}
