#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b41310.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"

void sub_141b41310(struct s_141b41310_0 *a1, void *a2, struct s_141b41310_2 *a3)
{
    void *v1, *v4, *v5, *v6, *v7;
    struct s_141b41310_32 *v2;
    uint32_t v3;
    uint32_t local_34;

    v1 = (void *)a3->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141b41310_32 *)a1->f0x0_64;
    local_34 = 0xffffffff;
    if ((uint8_t)sub_141b413f0(v2, *(uint32_u *)v1, &local_34) == 0) {
        v3 = v2->f0x34_32;
        if (v3 != v2->f0x30_32) {
            v2->f0x34_32 = v3 + 1;
            v4 = (void *)v2 + ((uint64_t)v3 << 6);
            v5 = v4 + 64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
            v6 = v4 + 72;
            *(uint64_u *)v6 = 0;
            *(uint8_t *)(v4 + 80) = 0;
            v7 = v4 + 96;
            *(v256_u *)v7 = v256(0, 0, 0, 0);
            *(uint32_u *)v6 = *(uint32_u *)v1;
            *(uint32_u *)v5 = *(uint32_u *)a1->f0x8_64;
            *(uint8_t *)(v4 + 79) = (uint8_t)sub_1417ec100(a3, v2->f0x8_64);
            *(uint128_t *)v7 = *(uint128_t *)a2;
            *(uint128_t *)(v4 + 112) = *(uint128_t *)(a2 + 16);
        }
    } else {
        *(uint32_u *)((void *)v2 + ((uint64_t)local_34 << 6) + 68) = *(uint32_u *)a1->f0x8_64;
    }
    return;
}

int8_t sub_141b413f0(struct s_141b413f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    void *v5;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x48_32 == a2) {
        v2 = 0;
        v3 = 1;
        *(uint32_u *)a3 = v2;
        return v3;
    }
    v4 = (uint64_t)v1 - 1;
    v2 = 0;
    v5 = (void *)a1 + 136;
    for (;;) {
        if (v4 == v2) {
            return 0;
        }
        v2 = v2 + 1;
        if (*(uint32_u *)v5 != a2) {
            v5 = v5 + 64;
        } else {
            break;
        }
    }
    v3 = v2 < v1;
    *(uint32_u *)a3 = v2;
    return v3;
}
