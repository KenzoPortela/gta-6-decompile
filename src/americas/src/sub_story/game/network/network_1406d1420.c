#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t sub_1406d1420(struct s_1406d1420_0 *a1, struct s_1406d1420_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    bool v2, v6;
    uint32_t local_14;

    v1 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_14 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_14 = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    if (a2->f0x8_64 != 0) {
        sub_14020f3a0(a1, a2->f0x10_16, 1);
    } else {
        a2->f0x8_64 = (uint64_t)a1;
        a2->f0x0_64 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)a2;
    }
    v7 = (uint32_t)a1->f0x2a_16 & 0xfff;
    a2->f0x10_16 = v7;
    a1->f0x38_32 = 0;
    return v7;
}
