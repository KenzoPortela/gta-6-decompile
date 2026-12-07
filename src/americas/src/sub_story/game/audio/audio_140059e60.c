#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

void sub_140059e60(struct s_140059e60_0 *a1, struct s_140059e60_1 *a2)
{
    void *v1, *v4;
    struct s_140059e60_32 *v2, *v8;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v12;

    v1 = (void *)sub_144d9c140(16, a1->f0x28_64);
    memcpy(v1, a1->f0x20_64, a1->f0x28_64);
    v2 = (struct s_140059e60_32 *)a1->f0x0_64;
    v3 = a1->f0x20_64;
    v4 = v1 - v3;
    if (v2->f0x4c_16 != 0) {
        v5 = 0;
        v6 = 8;
        do {
            v5 = v5 + 1;
            v7 = v2->f0x38_64 + v6;
            *(ptr_u *)v7 = v4 + *(uint64_u *)v7;
            v2 = (struct s_140059e60_32 *)a1->f0x0_64;
            v6 = v6 + 16;
        } while (v5 < v2->f0x4c_16);
    }
    sub_144e95360(a1, a2, 0);
    v8 = (struct s_140059e60_32 *)a1->f0x0_64;
    if (v8->f0x4c_16 != 0) {
        v9 = v3 - (uint64_t)v1;
        v10 = 0;
        v11 = 8;
        do {
            v10 = v10 + 1;
            v12 = v8->f0x38_64 + v11;
            *(uint64_u *)v12 = *(uint64_u *)v12 + v9;
            v8 = (struct s_140059e60_32 *)a1->f0x0_64;
            v11 = v11 + 16;
        } while (v10 < v8->f0x4c_16);
    }
    a2->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = a1->f0x28_64;
    return;
}
