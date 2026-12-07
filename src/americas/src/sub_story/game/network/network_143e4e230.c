#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a4d0__vf10(uint64_t a1, void *a2, struct s_143e4e240_1 *a3)
{
    return sub_143e4e240(a2, a3);
}

uint64_t sub_143e4e240(void *a1, struct s_143e4e240_1 *a2)
{
    uint64_t v1;
    uint16_t v2;
    void *v3;

    v1 = sub_143e4e290(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = 0xffff;
    v3 = *(ptr_u *)v1;
    if (v3 != NULL) {
        v1 = VCALL(v3, 1)(v3, *(uint32_u *)&g_1498d4abc);
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint16_u *)v1;
        }
    }
    *(uint16_u *)a1 = v2;
    return v1;
}

int8_t sub_143e4e290(void *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = 0xffff;
    if (a2 != NULL) {
        v2 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b1c);
        if (v2 != 0) {
            v1 = *(uint16_u *)v2;
            v3 = 1;
            *(uint16_u *)a1 = v1;
            return v3;
        }
    }
    v3 = 0;
    *(uint16_u *)a1 = v1;
    return v3;
}
