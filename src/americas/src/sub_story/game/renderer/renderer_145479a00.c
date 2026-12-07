#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"

int32_t sub_145479a00(struct s_145479a00_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v7;
    bool v4, v5;
    void *v8;
    uint64_t v9;

    v1 = a1->f0x15f0_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 1)) {
        return 0xffffffff;
    }
    if (a2 > 0xfffeffff) {
        return 0xffffffff;
    }
    v2 = a1->f0x1640_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 == 1), 0)) {
            if ((uint16_t)a2 != 0xffff) {
                return 0xffffffff;
            }
        } else {
            v3 = a1->f0x68_32;
            v4 = (uint16_t)a2 == 0xffff;
            v5 = (uint16_t)v3 != 0xffff;
            if (v3 > 0xfffeffff || !(v4 ^ v5)) {
                return 0xffffffff;
            }
        }
    }
    v6 = ~(a3 >> 31) & a3;
    if ((int32_t)v6 < (int32_t)a4) {
        v7 = a4 < v1 ? a4 : v1;
    } else {
        v7 = v1;
    }
    if (v6 >= v7) {
        return 0xffffffff;
    }
    v8 = (void *)a1 + (uint64_t)v6 * 160 + 104;
    v9 = v6;
    while (*(uint32_u *)v8 != a2) {
        v9 = v9 + 1;
        if (v7 == v9) {
            return 0xffffffff;
        }
        v8 = v8 + 160;
    }
    return v9;
}
