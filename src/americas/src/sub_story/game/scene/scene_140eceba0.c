#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_140eceba0(struct s_140eceba0_0 *a1, struct s_140eceba0_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v5, v9, v10;
    void *v4, *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 3;
        v4 = (void *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (void *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 3;
    for (;;) {
        if (v8 != v4) {
            sub_145302dc0(v4, *(uint64_u *)v8);
        }
        v4 = v4 + 8;
        v8 = v8 + 8;
        v10 = v9 - 8;
        if (v9 == 8) {
            return;
        }
        v9 = v10;
    }
}
