#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aafc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"

uint64_t sub_1455aafc0(struct s_1455aafc0_0 *a1, uint32_t a2, struct s_1455aafc0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7, v8, v9;
    void *v5;

    v1 = a2 & 0x3fffff;
    v2 = a1->f0x70_64 + (v1 != 4194303 ? v1 : -1) * a1->f0x88_64;
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = *(ptr_u *)(v2 + 8);
        v4 = (uint64_t)v3 << 2;
        v6 = 0;
        v7 = a3->f0x4_32;
        do {
            v8 = *(uint32_u *)(v5 + v6);
            v9 = v7 + 1;
            v6 = v6 + 4;
            a3->f0x4_32 = v9;
            *(uint32_u *)((void *)a3 + ((uint64_t)v7 << 2) + 8) = v8;
            v7 = v9;
        } while (v4 != v6);
    }
    return v4;
}
