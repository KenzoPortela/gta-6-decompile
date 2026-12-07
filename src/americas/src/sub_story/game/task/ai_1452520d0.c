#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452520d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_142b97c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1452520d0(struct s_1452520e0_0 *a1)
{
    sub_1452520e0(a1, (void *)a1 + 128); return;
}

void sub_1452520e0(struct s_1452520e0_0 *a1, struct s_1452520e0_1 *a2)
{
    void *v1, *v6, *v7, *v12, *v13, *v14;
    uint32_t v2, v9;
    uint64_t v3, v4, v10, v11;
    struct s_1403e0bc0_0 *v5, *v8;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = (struct s_1403e0bc0_0 *)a1->f0xc0_64;
            v6 = v1 + v4;
            v7 = v6 + 52;
            sub_1403e0ba0(*(uint32_u *)v7, &local_50);
            sub_1403e0bc0(v5, local_50, 1);
            if (*(uint64_u *)(v6 + 88) != 0) {
                v8 = (struct s_1403e0bc0_0 *)a1->f0xc0_64;
                sub_142b97c20(*(uint32_u *)v7, &local_48);
                sub_1403e0bc0(v8, local_48, 1);
            }
            v4 = v4 + 96;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
        v9 = a2->f0x4_32;
        if (v9 != 0) {
            v10 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
            v11 = 0;
            do {
                v12 = v1 + v11;
                v13 = *(ptr_u *)(v12 + 88);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
                v14 = *(ptr_u *)(v12 + 80);
                if (v14 != NULL) {
                    VCALL(v14, 2)(v14);
                }
                v11 = v11 + 96;
            } while (v10 != v11);
            v1 = (void *)a2->f0x8_64;
        }
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
