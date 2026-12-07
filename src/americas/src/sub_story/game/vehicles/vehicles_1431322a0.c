#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431322a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"

void sub_1431322a0(struct s_1431322a0_0 *a1)
{
    struct s_1431322a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1431322a0_33 *v4;
    void *v7;

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = (struct s_1431322a0_32 *)a1->f0x18_64;
    v2 = v1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL && v1->f0x108_32 == 3) {
            a1->f0x28_64 = sub_140667370(*(uint64_u *)&g_149fd6650, v7 + (uint32_t)v3 * v4->f0x8_32);
        }
    }
    return;
}
