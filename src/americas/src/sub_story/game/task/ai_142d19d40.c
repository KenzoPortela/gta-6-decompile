#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19d40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

int32_t class_146376aa0__vf3(uint64_t a1, void *a2, struct s_142d19d40_2 *a3)
{
    struct s_142d19d40_32 *v1;
    int32_t v2, v5, v7, v8;
    struct s_142d19d40_33 *v3;
    uint32_t v4;
    bool v6;

    v1 = (struct s_142d19d40_32 *)a3->f0x10_64;
    if (v1 == NULL || v1->f0x30_16 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)v1 + 32;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v4 + 1;
            v2 = v2 + *(uint32_u *)(v3->f0x8_64 + ((uint64_t)v4 << 6) + 40);
            v6 = v5 >= v3->f0x10_16;
            v3 = v6 ? NULL : v3;
            v7 = v6 ? 0 : v5;
            v4 = v7;
        } while (v4 != 0 || v3 != NULL);
    }
    v8 = *(uint64_u *)a2 == 0 ? (uint32_t)72 : 96;
    return v2 < v8 ? v2 : v8;
}
