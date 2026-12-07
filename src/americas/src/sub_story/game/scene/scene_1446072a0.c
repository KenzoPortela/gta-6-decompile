#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446072a0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"

uint64_t sub_1446072a0(void)
{
    return sub_144607330();
}

uint64_t sub_1446072b0(void)
{
    return sub_1446072c0();
}

uint64_t sub_1446072c0(void)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xc1732c1b)   != 0) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = *(uint32_u *)&g_149e38474;
        v4 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}

uint64_t sub_144607330(void)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x9681ded9)   != 0) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = *(uint32_u *)&g_149e38474;
        v4 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}
