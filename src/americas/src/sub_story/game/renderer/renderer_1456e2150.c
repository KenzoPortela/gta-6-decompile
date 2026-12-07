#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2150.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_1456e2150(struct s_1456e2150_0 *a1, struct s_1456e2150_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_144e510e0_0 *v4;
    void *v5, *v8, *v9;
    uint64_t v6, v7, v10;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_142b07b50(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_144e510e0_0 *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (v8 != NULL) {
                    v9 = (void *)v4 + v7;
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                    *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
                    *(uint32_u *)(v8 + 24) = *(uint32_u *)(v9 + 24);
                    *(uint32_u *)(v8 + 28) = *(uint32_u *)(v9 + 28);
                    *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 32);
                    *(uint8_t *)(v8 + 36) = *(uint8_t *)(v9 + 36);
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 40;
            } while (v6 != v7);
            do {
                sub_144e510e0(v4);
                v4 = (void *)v4 + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
