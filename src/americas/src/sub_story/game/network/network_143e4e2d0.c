#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a4d0__vf11(uint64_t a1, void *a2, struct s_143e4e2e0_1 *a3)
{
    return sub_143e4e2e0(a2, a3);
}

uint64_t sub_143e4e2e0(void *a1, struct s_143e4e2e0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_143e4e330(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0x7fffffff;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4abc);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0x7fffffff;
        } else {
            v3 = *(int32_u *)v1;
        }
    }
    *(uint64_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4e330(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b20);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x7fffffff;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
