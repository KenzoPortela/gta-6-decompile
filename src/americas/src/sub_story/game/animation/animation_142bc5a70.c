#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc5a70.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb5d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc5a70(struct s_142bc5a70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v10, v13;
    uint64_t v2, v7, v8, v11;
    struct s_14150de40_0 *v3, *v6;
    void *v9, *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_14150de40_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_14150de40_0 *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_14150de40_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 == NULL) goto continue_b6;
                *(uint32_u *)v9 = 0;
                *(uint8_t *)(v9 + 4) = 0;
                v10 = *(uint32_u *)((void *)v6 + v8);
                if (v10 != 0) {
                    sub_142bb6000(v9, v10);
                }
            continue_b6:
                v8 = v8 + 8;
            } while (v7 != v8);
            do {
                sub_14150de40(v6);
                v6 = (void *)v6 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v12 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 3);
        *(uint32_u *)v12 = 0;
        *(uint8_t *)(v12 + 4) = 0;
        v13 = *(uint32_u *)a2;
        if (v13 != 0) {
            sub_142bb6000(v12, v13); return;
        }
    }
    return;
}
