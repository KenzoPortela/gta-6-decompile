#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e134e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e134e0(struct s_145e134e0_0 *a1)
{
    uint64_t v1, v4, v6, v11, v12, v15, v16;
    int32_t v2;
    void *v3, *v5, *v7, *v8, *v9, *v10;
    v256_t v13, v14;

    v1 = sub_144d9c140(16, 0x43080);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 2080;
        v5 = v3 + 1968;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b10;
            v8 = v5 + v6;
            memcpy(v7, v8 - 1968, 1936);
            v9 = v7 + 1936;
            *(uint64_u *)v9 = 2;
            v10 = v8 - 32;
            v11 = *(uint64_u *)v10;
            if ((((uint32_t)v11 > 2) | ((uint32_t)(v11 >> 32) == 0)) == 0) {
                if ((uint32_t)(v11 >> 32) >= 3) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                v12 = (uint32_t)(v11 >> 32);
                memcpy(v7 + 1944, v8 - 24, (v12 << 2) + (v12 << 3));
                v11 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v11;
            *(uint64_u *)v10 = 2;
            *(uint32_u *)(v7 + 2064) = *(uint32_u *)(v8 + 96);
            v13 = *(v256_u *)v8;
            v14 = *(v256_u *)(v8 + 32);
            *(v256_u *)(v7 + 2032) = *(v256_u *)(v8 + 64);
            *(v256_u *)(v7 + 2000) = v14;
            *(v256_u *)(v7 + 1968) = v13;
        continue_b10:
            v6 = v6 + 2080;
        } while (v4 != v6);
        v15 = 0;
        do {
            *(uint64_u *)(v3 + v15 + 1936) = 2;
            v15 = v15 + 2080;
        } while (v4 != v15);
    }
    v16 = a1->f0x8_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 132;
    return;
}
