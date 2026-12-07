#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aec80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425aec80(struct s_1425aec80_0 *a1)
{
    uint32_t v1, v2, v4, v12;
    uint64_t v3, v6, v7, v11, v13;
    void *v5, *v8, *v9, *v14;
    v256_t v10;

    v1 = a1->f0x4_32;
    if (v1 > 3) {
        a1->f0x4_32 = 4;
        return;
    }
    if (a1->f0x0_32 > 3) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v3 = sub_144d9c140(16, 256);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 6;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    v10 = *(v256_u *)v9;
                    *(v256_u *)(v8 + 32) = *(v256_u *)(v9 + 32);
                    *(v256_u *)v8 = v10;
                }
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = 4;
        v12 = a1->f0x4_32;
        if (v12 == 4) {
            a1->f0x4_32 = 4;
            return;
        }
        v2 = v12;
    }
    v13 = (uint64_t)v2 << 6;
    do {
        if (v3 != 0) {
            v14 = (void *)(v3 + v13);
            *(v256_u *)(v14 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v14 = v256(0, 0, 0, 0);
        }
        v13 = v13 + 64;
    } while (v13 != 256);
    a1->f0x4_32 = 4;
    return;
}
