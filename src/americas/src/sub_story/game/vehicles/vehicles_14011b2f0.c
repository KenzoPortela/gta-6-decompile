#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14011b2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e60.h"

uint64_t sub_14011b2f0(struct s_14011b2f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = a1->f0x2c_32;
    v2 = a1->f0x70_8;
    v3 = v1 - v2;
    if (v1 != v2) {
        v4 = (v2 << 3) + a1->f0x30_64;
        v5 = (v3 << 3) - 8;
        v6 = 0;
        for (;;) {
            v7 = sub_1432e8e60(*(uint64_u *)(*(uint64_u *)(v4 + v6) + 16));
            if ((uint8_t)v7 != 0) {
                return v7;
            }
            if (v5 == v6) {
                return v7;
            }
            v6 = v6 + 8;
        }
    }
    return 0;
}
