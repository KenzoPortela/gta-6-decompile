#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22ee0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/peds/peds_1433233f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ca0.h"

void sub_145a22ee0(struct s_145a22ee0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v12, v15, v16;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v13, *v14;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v7 + 16;
                *(uint128_u *)v9 = 0;
                sub_1433233f0(v9, v8 + 16);
                v10 = v7 + 32;
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, v8 + 32);
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v11 = v4 + 16;
        v12 = 0;
        do {
            v13 = v4 + v12;
            *(uint32_u *)(v13 + 36) = 0;
            v14 = v13 + 40;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 32) = 0;
            *(uint64_u *)v14 = 0;
            sub_145ed9ca0(v11 + v12);
            v12 = v12 + 48;
        } while (v5 != v12);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
