#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void sub_1455c4c80(struct s_1455c4c80_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    bool v3, v9;
    int64_t v6, v8;
    uint64_t v7;
    uint64_t local_28;

    v1 = a1->f0x0_32;
    for (;;) {
        v2 = atomic_cas32((uint64_t)a1, v1, 0);
        v3 = v1 == v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    v5 = v4 & 0x7fffffff;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x8_64;
    v7 = (uint64_t)v5 << 32;
    local_28 = v6;
    for (;;) {
        if (v6 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, v5, &local_28) != 0) break;
            v6 = local_28;
        } else {
            v8 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v6, v6 + v7);
            v9 = v6 == v8;
            v6 = v9 ? v6 : v8;
            if (local_28 == (uint64_t)v6) break;
            local_28 = v6;
        }
    }
    return;
}
