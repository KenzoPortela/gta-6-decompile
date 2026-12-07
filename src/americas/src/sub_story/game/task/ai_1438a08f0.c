#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a08f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438a08f0(struct s_1438a08f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2, v6;
    void *v3;

    v1 = a3 - (uint64_t)a2;
    if (a1->f0x0_32 >= (uint32_t)(v1 >> 4)) {
        v2 = a1->f0x4_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 >= (uint32_t)(v1 >> 4)) {
            v4 = v1;
        } else {
            memcpy(v3, a2, (uint64_t)v2 << 4);
            v5 = (uint64_t)a1->f0x4_32 << 4;
            a2 = a2 + v5;
            v3 = (void *)(v5 + a1->f0x8_64);
            v4 = a3 - (uint64_t)a2;
        }
    } else {
        a1->f0x4_32 = 0;
        v3 = (void *)sub_144d9c140(4, v1 & 0xffffffff0);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v6 << 4);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = (uint32_t)(v1 >> 4);
        v4 = v1;
    }
    memcpy(v3, a2, v4);
    a1->f0x4_32 = (uint32_t)(v1 >> 4);
    return;
}
