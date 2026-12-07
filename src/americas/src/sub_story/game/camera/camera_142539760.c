#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539760.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

uint64_t sub_142539760(uint32_t a1, struct s_142539760_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v9, *v10;
    uint32_t v2, v8;
    uint64_t v5, v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    v3 = (void *)(uint64_t)a1;
    if (v2 == 0) {
        v4 = v1;
    } else {
        v5 = v2;
        v4 = v1;
        do {
            v6 = v5 >> 1;
            v7 = v4 + (v6 << 2);
            v8 = *(uint32_u *)v7;
            v5 = v8 >= a1 ? v6 : ~v6 + v5;
            v4 = (void *)(v8 < a1 ? (uint64_t)v7 + 4 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    v9 = v1 + ((uint64_t)v2 << 2);
    if (v4 != v9 && *(uint32_u *)v4 == a1) {
        v10 = v4 + 4;
        v3 = (void *)memmove(v4, v10, v9 - (uint64_t)v10);
        a2->f0x4_32 = a2->f0x4_32 - 1;
    }
    return (uint64_t)v3;
}
