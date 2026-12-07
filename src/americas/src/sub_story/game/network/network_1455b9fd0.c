#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int8_t sub_1455b9fd0(struct s_1455b9fd0_0 *a1, struct s_1455b9fd0_1 *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v4, v7, v10;
    bool v3, v8;
    void *v9;

    for (;;) {
        v1 = a1->f0x13b8_32;
        for (;;) {
            if ((int32_t)v1 < 0) break;
            v2 = atomic_cas32((uint64_t)&a1->f0x13b8_32, (uint32_t)v1, (uint32_t)(v1 + 1));
            v3 = (uint32_t)v1 == v2;
            if ((uint32_t)v1 == v2) {
                v4 = a1->f0xd20_32;
                v5 = a1->f0xd24_32;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v5 == v4), 0)) {
                        v6 = v4;
                        break;
                    }
                    v7 = atomic_cas32((uint64_t)&a1->f0xd24_32, (uint32_t)v5, (uint32_t)(v5 + 1));
                    v8 = (uint32_t)v5 == v7;
                    v6 = v8 ? v5 : (uint64_t)v7;
                    if ((uint32_t)v5 == v7) {
                        v9 = (void *)a1 + (uint64_t)(uint32_t)v6 * 24;
                        *(uint64_u *)(v9 + 3384) = a2->f0x10_64;
                        *(uint128_u *)(v9 + 3368) = *(uint128_u *)a2;
                        break;
                    }
                    v5 = v6;
                }
                v10 = atomic_add32((uint64_t)&a1->f0x13b8_32, 0xffffffff);
                return (uint32_t)v6 != v4;
            }
            v1 = v3 ? v1 : (uint64_t)v2;
        }
    }
}
