#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1c4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/streaming/streaming_141427ee0.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_143d1c4f0(struct s_143d1c4f0_0 *a1, struct s_143d1c4f0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143d1c4f0_32 *v3;
    void *v6, *v7, *v8;

    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a2->f0x4_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a2->f0x8_32);
    a2->f0x4_64 = 0;
    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 4) {
                            sub_141427ee0(a1->f0x1bc_32, a1->f0x1c0_64, v7);
                        }
                    }
                }
            }
        }
    }
    v8 = (void *)a2 + 64;
    memmove(a2, v8, (void *)a1 + ((uint64_t)a1->f0x24_32 << 6) - (uint64_t)v8 + 48);
    a1->f0x24_32 = a1->f0x24_32 - 1;
    return;
}

void sub_143d1c5e0(struct s_143d1c5e0_0 *a1)
{
    struct s_143d1c4f0_1 *v1;
    uint64_t v2;

    if (a1->f0x24_32 != 0) {
        v1 = (void *)a1 + 48;
        v2 = 0;
        do {
            sub_143d1c4f0(a1, v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 64;
        } while (v2 < a1->f0x24_32);
    }
    return;
}
