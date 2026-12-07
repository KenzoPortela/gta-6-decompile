#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e50fe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_144e50fe0(struct s_144e50fe0_0 *a1)
{
    uint32_t v1, v2, v4, v9;
    uint64_t v3, v6, v11;
    void *v5, *v12;
    struct s_144e50fe0_32 *v7, *v8;
    struct s_144e510e0_0 *v10;

    v1 = a1->f0xcf8_32;
    v2 = a1->f0xd00_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0xd00_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0xcf0_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_144e50fe0_32 *)v7->f0x2c8_64;
                sub_14003d210((void *)v7 + 8, 1);
                sub_14003d200((void *)v7 + 312);
                v7->f0x138_64 = 96;
                v9 = v7->f0x14_32;
                if (v9 == 0) goto continue_b4;
                v10 = (void *)v7 + 64;
                v11 = (uint64_t)v9 * 88;
                do {
                    v12 = (void *)v10 - 40;
                    sub_144e510e0(v10);
                    sub_144e510e0(v12);
                    v10 = (void *)v10 + 88;
                    v11 = v11 - 88;
                } while (v11 != 0);
            continue_b4:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 208);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0xcf0_64;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0xd00_32 = 0;
    return;
}
