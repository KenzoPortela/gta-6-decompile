#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ad850.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416ad850(struct s_1416ad850_0 *a1, uint16_t a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1416ad850_0 *v2;
    uint16_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b7;
        v4 = v2->f0x10_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 0xfffffffffffffffb;
        v6 = 8;
        for (;;) {
            sub_142992f20(v4 + v6);
            if (v5 + v6 != -32) {
                v6 = v6 + 40;
            } else {
                break;
            }
        }
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b7:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
