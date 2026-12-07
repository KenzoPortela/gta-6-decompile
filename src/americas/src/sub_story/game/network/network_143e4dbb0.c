#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4dbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a290__vf15_off1(uint64_t a1, void *a2, struct s_143e4dbc0_1 *a3)
{
    return sub_143e4dbc0(a2, a3);
}

uint64_t sub_143e4dbc0(void *a1, struct s_143e4dbc0_1 *a2)
{
    uint64_t v1;
    void *v2;
    float v3;

    v1 = sub_143e4dc20(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 1.1754944e-38f;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ab8);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 1.1754944e-38f;
        } else {
            v3 = (float)*(int32_u *)v1;
        }
    }
    *(float_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4dc20(void *a1, struct s_143e4dc20_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    float v4;
    uint8_t v5;

    v1 = sub_143e4dc90(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4b10);
        if (v3 != 0) {
            v4 = (float)*(double_u *)v3;
            v5 = 1;
            *(float_u *)a1 = v4;
            return v5;
        }
    }
    v4 = 1.1754944e-38f;
    v5 = 0;
    *(float_u *)a1 = v4;
    return v5;
}

int8_t sub_143e4dc90(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4ac8);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            v3 = 1;
            *(uint32_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x800000;
    v3 = 0;
    *(uint32_u *)a1 = v2;
    return v3;
}
