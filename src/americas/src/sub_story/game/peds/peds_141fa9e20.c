#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_141fa9e20(struct s_141fa9e20_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11, v12;
    void *v3, *v6, *v8, *v9, *v13;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            local_48 = (uint64_t)v3;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = 0x80000000;
                    sub_1450c0820(v8, v9);
                }
                v8 = v8 + 4;
                v9 = v9 + 4;
                v10 = v10 - 4;
            } while (v10 != 0);
            for (;;) {
                sub_144e3af50(v6);
                v6 = v6 + 4;
                v11 = v7 - 4;
                if (v7 == 4) break;
                v7 = v11;
            }
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v13 = v3 + ((uint64_t)(uint32_t)v2 << 2);
    *(uint32_u *)v13 = 0x80000000;
    sub_144e9e0a0(v13, a2); return;
}
