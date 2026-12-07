#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145efc020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/task/ai_143c43cb0.h"

void sub_145efc020(uint32_t a1, struct s_145efc020_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct class_14671af50 *v1;
    struct s_145efc020_33 *v2;
    uint64_t v3, v6, v9, v10;
    uint32_t v4, v7, v11, v13;
    struct s_145efc020_32 *v5;
    void *v8, *v12;

    v1 = (struct class_14671af50 *)a5;
    v2 = (struct s_145efc020_33 *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = (uint64_t)a1 * 1512;
    while (a2->f0x0_32 != a3) {
        if (v3 == 1512) {
            return;
        }
        a2 = (void *)a2 + 1512;
        v3 = v3 - 1512;
    }
    v4 = a2->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_145efc020_32 *)a2->f0x10_64;
    v6 = (uint64_t)v4 * 744;
    while (v5->f0x0_64 != (uint64_t)a4) {
        if (v6 == 744) {
            return;
        }
        v5 = (void *)v5 + 744;
        v6 = v6 - 744;
    }
    v7 = v5->f0x9c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v5->f0xa0_64;
    v9 = (uint64_t)v7 << 5;
    v10 = 0;
    v11 = v2->f0x4_32;
    do {
        v12 = v8 + v10;
        if (*(uint64_u *)(v12 + 24) == (uint64_t)v1) {
            v13 = v11 + 1;
            v2->f0x4_32 = v13;
            *(ptr_u *)((void *)v2 + ((uint64_t)v11 << 3) + 8) = v12;
            v11 = v13;
        }
        v10 = v10 + 32;
    } while (v9 != v10);
    return;
}
