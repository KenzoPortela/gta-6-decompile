#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8cd0.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1425d8cd0(uint64_t a1, struct s_1425d8cd0_1 *a2, struct s_1425d8cd0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3;

    v1 = a3->f0x454_32;
    if (v1 != a3->f0x450_32) {
        v2 = v1;
        v3 = (void *)a3->f0x458_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 * 280);
        v5 = a3->f0x454_32;
        if (v5 != 0) {
            memcpy(v3, a3->f0x458_64, (uint64_t)v5 * 280);
        }
        v6 = a3->f0x458_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a3->f0x458_64 = (uint64_t)v3;
        a3->f0x450_32 = v4;
        v2 = a3->f0x454_32;
    }
    a3->f0x454_32 = v2 + 1;
    memcpy(v3 + (uint64_t)(uint32_t)v2 * 280, a2, 280);
    v7 = a2->f0x100_64;
    a3->f0x680_64 = a3->f0x680_64 + v7;
    return v7;
}
