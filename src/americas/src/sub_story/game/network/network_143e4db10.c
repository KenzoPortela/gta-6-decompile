#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4db10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a290__vf14_off1(uint64_t a1, void *a2, struct s_143e4db20_1 *a3)
{
    return sub_143e4db20(a2, a3);
}

uint64_t sub_143e4db20(void *a1, struct s_143e4db20_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_143e4db70(a1, *(uint64_u *)a2->f0x8_64);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ab8);
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v1;
        }
    }
    *(uint32_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4db70(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4ac0);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            v3 = 1;
            *(uint32_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0;
    v3 = 0;
    *(uint32_u *)a1 = v2;
    return v3;
}
