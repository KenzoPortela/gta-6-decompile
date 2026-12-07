#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142218c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142218c60(struct s_142218c60_0 *a1)
{
    uint8_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 3)(a1);
    v1 = a1->f0x10_8;
    for (; v1 != 5; v1 = v2) {
        VCALL(a1, 2)(a1);
        sub_142218cc0(a1);
        v3 = a1->f0x10_8;
        if (v3 != 1) {
            v2 = v3;
        } else {
            VCALL(a1, 4)(a1);
            v2 = a1->f0x10_8;
        }
    }
    VCALL(a1, 5)(a1); return;
}

void sub_142218cc0(struct s_142218cc0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint32_t v5, v7;
    int64_t v6, v8, v10, v11, v12;
    bool v9, v13;
    uint64_t local_28;

    if (a1->f0x10_8 != 2) {
        return;
    }
    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    if ((uint8_t)sub_141ce7020(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3) != 3) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        v3 = (void *)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
        ((fn_t)v2)(v3);
        v4 = a1->f0xa8_64;
        if (v4 != 0) {
            ((fn_t)v4)(v3);
        }
        a1->f0xa8_64 = 0;
        *(uint128_u *)&a1->f0x98_64 = 0;
    }
    sub_144d9dab0(v1);
    v5 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
    v6 = a1->f0x40_64;
    v7 = v5;
    while (v7 != 0) {
        if (v6 < 4294967296) {
            pause();
            v6 = a1->f0x40_64;
        } else {
            v8 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v6, (uint64_t)(v6 + -4294967296));
            v9 = v6 == v8;
            v10 = v9 ? v6 : v8;
            if (v6 == v10) {
                return;
            }
            v6 = v10;
        }
        v7 = v7 - 1;
    }
    v11 = a1->f0x40_64;
    local_28 = v11;
    for (;;) {
        if (v11 > 4294967295) {
            v12 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_28 == (uint64_t)v11) break;
            local_28 = v11;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 64, 1, &local_28) != 0) break;
            v11 = local_28;
        }
    }
    return;
}
