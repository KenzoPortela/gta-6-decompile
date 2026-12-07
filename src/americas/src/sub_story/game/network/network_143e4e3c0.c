#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t class_14655a4d0__vf13(uint64_t a1, void *a2, struct s_143e4e3d0_1 *a3)
{
    return sub_143e4e3d0(a2, a3);
}

uint64_t sub_143e4e3d0(void *a1, struct s_143e4e3d0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_143e4e420(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4abc);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0xffffffff;
        } else {
            v3 = *(int32_u *)v1;
        }
    }
    *(uint64_u *)a1 = v3;
    return v1;
}

int8_t sub_143e4e420(void *a1, struct s_143e4e420_1 *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t v5;

    v1 = sub_143e4e480(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ac4);
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            v5 = 1;
            *(uint64_u *)a1 = v4;
            return v5;
        }
    }
    v4 = 0xffffffff;
    v5 = 0;
    *(uint64_u *)a1 = v4;
    return v5;
}

int8_t sub_143e4e480(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b24);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0xffffffff;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
