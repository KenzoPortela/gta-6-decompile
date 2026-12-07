#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a290__vf11_off1(uint64_t a1, void *a2, struct s_143e4d930_1 *a3)
{
    return sub_143e4d930(a2, a3);
}

uint64_t sub_143e4d930(void *a1, struct s_143e4d930_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_143e4d980(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0xffffffff80000000;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ab8);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0xffffffff80000000;
        } else {
            v3 = *(int32_u *)v1;
        }
    }
    *(uint64_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4d980(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b08);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0xffffffff80000000;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
