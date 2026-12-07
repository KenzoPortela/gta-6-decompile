#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406910d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1406910d0(struct s_1406910d0_0 *a1, struct s_1406910d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    a2->f0x4_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    if (a2->f0x0_32 < v1) {
        v4 = (void *)a2->f0x8_64;
        v5 = (void *)a2 + 16;
        if (((v4 == NULL) | (v5 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = 64;
        if (v1 < 65) {
            a2->f0x0_32 = v1;
            v6 = v5;
        } else {
            v6 = (void *)sub_144d9c140(8, v3);
            a2->f0x8_64 = (uint64_t)v6;
            if (v6 == NULL) {
                a2->f0x8_64 = (uint64_t)v5;
                v6 = v5;
            }
            a2->f0x0_32 = v1;
        }
    } else {
        v6 = (void *)a2->f0x8_64;
    }
    if (v1 != 1) {
        memcpy(v6, v2, v3);
    } else {
        *(uint64_u *)v6 = *(uint64_u *)v2;
    }
    a2->f0x4_32 = v1;
    return;
}
