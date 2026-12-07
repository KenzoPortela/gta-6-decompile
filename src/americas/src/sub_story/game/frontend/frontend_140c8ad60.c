#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8ad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de7d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"

void class_1463d1380__vf4(uint64_t a1, struct s_140c8ad60_1 *a2, struct s_140c8ad60_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v6, v7, v9, v11, v13, v15;
    struct s_140c8ad60_33 *v3;
    void *v4;
    uint8_t v5, v8, v10, v12, v14;

    v1 = *(uint32_u *)(sub_144f62f30(a2->f0x8_64) + 156);
    v2 = sub_144d9fa40(v1);
    v3 = (struct s_140c8ad60_33 *)a3->f0x28_64;
    v4 = (void *)(v2 + (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3);
    v5 = *(uint8_t *)(v4 + 25);
    if (v5 != 30) {
        v6 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160);
        if (v6 != 0 && v3->f0x38_64 == v6 + 56) {
            v7 = 0;
            sub_1406de7d0(a2, a3, v7); return;
        }
    }
    v8 = *(uint8_t *)(v4 + 26);
    if (v8 != 30) {
        v9 = *(uint64_u *)(v2 + ((uint64_t)v8 << 3) + 160);
        if (v9 != 0 && v3->f0x38_64 == v9 + 56) {
            v7 = 1;
            sub_1406de7d0(a2, a3, v7); return;
        }
    }
    v10 = *(uint8_t *)(v4 + 27);
    if (v10 != 30) {
        v11 = *(uint64_u *)(v2 + ((uint64_t)v10 << 3) + 160);
        if (v11 != 0 && v3->f0x38_64 == v11 + 56) {
            v7 = 2;
            sub_1406de7d0(a2, a3, v7); return;
        }
    }
    v12 = *(uint8_t *)(v4 + 28);
    if (v12 != 30) {
        v13 = *(uint64_u *)(v2 + ((uint64_t)v12 << 3) + 160);
        if (v13 != 0 && v3->f0x38_64 == v13 + 56) {
            v7 = 3;
            sub_1406de7d0(a2, a3, v7); return;
        }
    }
    v14 = *(uint8_t *)(v4 + 29);
    if (v14 != 30) {
        v15 = *(uint64_u *)(v2 + ((uint64_t)v14 << 3) + 160);
        if (v15 != 0) {
            if (v3->f0x38_64 == v15 + 56) {
                v7 = 4;
                sub_1406de7d0(a2, a3, v7); return;
            }
        }
    }
    return;
}
