#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_14283a910.h"

void sub_14283a820(struct s_14283a820_0 *a1, int32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6;
    struct s_14283a820_32 *v3;
    int32_t v8;
    int64_t v9, v10;
    void *v11;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 3) + 624;
    v2 = *(uint32_u *)v1;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v7 = 0;
        } else {
            v7 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    local_40 = v7;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_14283a910;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    *(uint32_u *)v1 = 0x1ffff;
    v8 = a1->f0x288_32 - 1;
    if (v8 <= a2) {
        v9 = (uint32_t)v8;
    } else {
        v10 = a2;
        do {
            v11 = (void *)a1 + (v10 << 3);
            v10 = v10 + 1;
            *(uint64_u *)(v11 + 624) = *(uint64_u *)(v11 + 632);
            v9 = (int64_t)(int32_t)a1->f0x288_32 - 1;
        } while (v10 < v9);
    }
    a1->f0x288_32 = v9;
    return;
}
