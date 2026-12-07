#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3220.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"

int8_t sub_140ba3220(void)
{
    sub_140ba3230();
    return 1;
}

void sub_140ba3230(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    sub_140ba3480();
    *(uint32_u *)&g_1498f6080 = 0;
    *(uint32_u *)&g_1498f1504 = 0;
    v1 = *(uint64_u *)&g_1498f1508;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_1498f1510 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1498f1508 = (void *)&g_1498f1510;
    *(uint32_u *)&g_1498f1500 = 300;
    *(uint32_u *)&g_1498f1e74 = 0;
    v2 = *(uint64_u *)&g_1498f1e78;
    if (__builtin_expect(!!(v2 != (uint64_t)&g_1498f1e80 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_1498f1e78 = (void *)&g_1498f1e80;
    *(uint32_u *)&g_1498f1e70 = 300;
    *(uint32_u *)&g_1498f27e4 = 0;
    v3 = *(uint64_u *)&g_1498f27e8;
    if (__builtin_expect(!!(v3 != (uint64_t)&g_1498f27f0 && v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498f27e8 = (void *)&g_1498f27f0;
    *(uint32_u *)&g_1498f27e0 = 300;
    *(uint32_u *)&g_1498f3154 = 0;
    v4 = *(uint64_u *)&g_1498f3158;
    if (__builtin_expect(!!(v4 != (uint64_t)&g_1498f3160 && v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1498f3158 = (void *)&g_1498f3160;
    *(uint32_u *)&g_1498f3150 = 300;
    *(uint32_u *)&g_1498f3ac4 = 0;
    v5 = *(uint64_u *)&g_1498f3ac8;
    if (__builtin_expect(!!(v5 != (uint64_t)&g_1498f3ad0 && v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_1498f3ac8 = (void *)&g_1498f3ad0;
    *(uint32_u *)&g_1498f3ac0 = 300;
    *(uint32_u *)&g_1498f4434 = 0;
    v6 = *(uint64_u *)&g_1498f4438;
    if (__builtin_expect(!!(v6 != (uint64_t)&g_1498f4440 && v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(ptr_u *)&g_1498f4438 = (void *)&g_1498f4440;
    *(uint32_u *)&g_1498f4430 = 300;
    *(uint32_u *)&g_1498f4da4 = 0;
    v7 = *(uint64_u *)&g_1498f4da8;
    if (__builtin_expect(!!(v7 != (uint64_t)&g_1498f4db0 && v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    *(ptr_u *)&g_1498f4da8 = (void *)&g_1498f4db0;
    *(uint32_u *)&g_1498f4da0 = 300;
    *(uint32_u *)&g_1498f5714 = 0;
    v8 = *(uint64_u *)&g_1498f5718;
    if (v8 != (uint64_t)&g_1498f5720 && v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_1498f5718 = (void *)&g_1498f5720;
    *(uint32_u *)&g_1498f5710 = 300;
    return;
}

void sub_140ba3480(void)
{
    *(uint8_t *)&g_147f02690 = 1;
    sub_144fd1b00(1); return;
}
