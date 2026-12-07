#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140fca3b0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"

int32_t class_1465097a0::vf8(struct s_140fca3b0_1 *a2)
{
    struct s_140fc9ff0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_24;

    v1 = (struct s_140fc9ff0_0 *)a2->f0x0_64;
    sub_140fc9ff0(v1, &local_24, a2->f0x14_32);
    v2 = local_24;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = sub_140fca410(v1, v2, a2->f0x10_32);
        if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
            v4 = this->vt->vf7(this);
            v3 = (uint32_t)v4 - a2->f0x118_32;
        }
    }
    return v3;
}

int32_t sub_140fca410(struct s_140fca410_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    if ((int32_t)a3 < 0) {
        return 1;
    }
    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return (int32_t)-(int32_t)(v1 > (int32_t)a3);
    }
    v2 = v1 - 1;
    v3 = (a3 < v2 ? a3 : v2) + 1;
    v4 = ((char *)((void *)a1)) + 48;
    v5 = 0;
    while (*(uint32_u *)v4 != a2) {
        v5 = v5 + 1;
        if (v3 == v5) {
            return (int32_t)-(int32_t)(v1 > (int32_t)a3);
        }
        v4 = ((char *)(v4)) + 48;
    }
    return (uint32_t)v5 != a3;
}
