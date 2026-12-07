#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_143e4dbb0.h"

uint64_t class_14655a290__vf19_off1(uint64_t a1, void *a2, struct s_143e4ddd0_1 *a3)
{
    return sub_143e4ddd0(a2, a3);
}

uint64_t sub_143e4ddd0(void *a1, struct s_143e4ddd0_1 *a2)
{
    uint64_t v1;
    void *v2;
    double v3;

    v1 = sub_143e4de30(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 2.2250738585072014e-308;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ab8);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 2.2250738585072014e-308;
        } else {
            v3 = (double)*(int32_u *)v1;
        }
    }
    *(double_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4de30(void *a1, struct s_143e4de30_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    double v4;
    uint8_t v5;

    v1 = sub_143e4dea0(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ac8);
        if (v3 != 0) {
            v4 = (double)*(float_u *)v3;
            v5 = 1;
            *(double_u *)a1 = v4;
            return v5;
        }
    }
    v4 = 2.2250738585072014e-308;
    v5 = 0;
    *(double_u *)a1 = v4;
    return v5;
}

int8_t sub_143e4dea0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b10);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x10000000000000;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
