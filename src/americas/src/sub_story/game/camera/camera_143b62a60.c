#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62a60.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/frontend/frontend_143b62af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b62a60(uint64_t a1, struct s_143b62a60_1 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = a2->f0x10_64;
        v3 = (uint64_t)v1 * 48;
        v4 = 0;
        do {
            sub_140bac2b0(v2 + v4);
            v4 = v4 + 48;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0xa_16;
    if (v5 == 0) {
        return;
    }
    v6 = a2->f0x0_64;
    v7 = (uint32_t)v5 << 5;
    v8 = 0;
    do {
        sub_143b62af0(v6 + v8);
        v8 = v8 + 32;
    } while (v7 != v8);
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}
