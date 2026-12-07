#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff1230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_141ff1230(struct s_141ff1230_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2, v6, v7, v8;
    struct s_141ff1230_32 *v3;
    uint8_t v4;
    struct s_141ff1230_33 *v5;

    sub_14003d200(a1);
    if (a3 < 1) {
        return;
    }
    v1 = 0;
    v2 = a1->f0x4_32;
    do {
        v3 = *(ptr_u *)(a2 + (v1 << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = v2 + 1;
            a1->f0x4_32 = v8;
            *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 8) = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            v2 = v8;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}
