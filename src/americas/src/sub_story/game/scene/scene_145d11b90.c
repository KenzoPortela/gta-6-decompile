#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d11b90.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145bdaae0.h"

void sub_145d11b90(struct s_145d11b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v12, v13;
    struct s_145d11b90_32 *v2, *v4, *v6;
    uint32_t v3;
    struct s_145bdaae0_1 *v7;
    void *v10, *v11;

    v1 = a2;
    v2 = (struct s_145d11b90_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145d11b90_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v2;
        v7 = (void *)v4 + 8;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x0_32 = *(uint32_u *)((void *)v7 - 8);
                v6->f0x4_16 = *(uint16_u *)((void *)v7 - 4);
                v6->f0x6_8 = *(uint8_t *)((void *)v7 - 2);
                sub_145bdaae0((void *)v6 + 8, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = (void *)v4 + v9;
            *(uint16_u *)(v10 + 4) = 0;
            *(uint8_t *)(v10 + 6) = 0;
            *(uint32_u *)(v10 + 12) = 0;
            v11 = v10 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
