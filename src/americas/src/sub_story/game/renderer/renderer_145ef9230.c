#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d020.h"
#include "americas/src/sub_story/game/stats/stats_143b6e800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ef9230(struct s_145ef9230_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v9;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_143b6e800(v5, v6);
            }
            v5 = v5 + 8;
            v6 = v6 + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
        v8 = 0;
        do {
            sub_14094d020(*(uint64_u *)(v3 + v8));
            v8 = v8 + 8;
        } while (v4 != v8);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
