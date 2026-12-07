#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

__regs_t sub_144fc2180(uint32_t a1, void *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + (uint64_t)a1 * 88 + 40);
    if (v1 != 0x144fc21c0) {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_144fc2270), 1)) {
            __indirect_jump(v1,   v1,   a2,   a2,   r8,   r9,   r10,   r11);
        }
        return __tailcall(sub_144fc2270(a2));
    }
    if (a2 == NULL) {
        return __regs(  0,   xmm0);
    }
    return __tailcall(sub_144fc21d0(a2, 0));
}

int32_t sub_144fc21d0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = sub_144fc21f0(a1, a2) * 9;
    return ((v1 >> 11) ^ v1) * 0x8001;
}

int32_t sub_144fc21f0(void *a1, uint32_t a2)
{
    uint8_t v1, v4, v6, v9;
    uint32_t v2, v5, v8;
    void *v3, *v7;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    v2 = a2;
    if (__builtin_expect(!!(v1 == 34), 0)) {
        v3 = a1 + 1;
        for (;;) {
            v4 = *(uint8_t *)v3;
            if (v4 == 34 || v4 == 0) {
                return v2;
            }
            v5 = (v2 + *(uint8_t *)(g_1465b23b0 + v4)) * 1025;
            v3 = v3 + 1;
            v2 = (v5 >> 6) ^ v5;
        }
    }
    v6 = v1;
    v7 = a1 + 1;
    while (v6 != 0) {
        v8 = (*(uint8_t *)(g_1465b23b0 + v6) + v2) * 1025;
        v2 = (v8 >> 6) ^ v8;
        v9 = *(uint8_t *)v7;
        v6 = v9;
        v7 = v7 + 1;
    }
    return v2;
}

int32_t sub_144fc2270(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144fc2280(a1, 0);
}
