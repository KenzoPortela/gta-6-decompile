#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"

int32_t sub_140007b80(struct s_140007b80_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    bool v3, v7;

    v1 = a1->f0x0_64;
    for (;;) {
        if ((uint8_t)v1 == 0) {
            v2 = atomic_cas64((uint64_t)a1, v1, v1 + 256);
            v3 = v1 == v2;
            v4 = v3 ? v1 : v2;
            if (v1 != v4) {
                v1 = v4;
            } else {
                sub_1402a1be0(a1->f0x8_64, 1);
                v1 = a1->f0x0_64;
            }
        } else {
            v5 = -v1 & v1;
            v6 = atomic_cas64((uint64_t)a1, v1, v5 ^ v1);
            v7 = v1 == v6;
            v8 = v7 ? v1 : v6;
            if (v1 == v8) {
                return 63 - (uint32_t)clz64(v5);
            }
            v1 = v8;
        }
    }
}
