#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28f30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145ece240.h"

void sub_145f28f30(struct s_145f28f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v15;
    uint32_t v3;
    void *v7, *v8;
    v256_t v9, v10, v11, v12, v13, v14;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 224;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 8);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)(v4 + v6);
                v9 = *(v256_u *)(v8 - 224);
                v10 = *(v256_u *)(v8 - 192);
                *(v256_u *)(v7 + 64) = *(v256_u *)(v8 - 160);
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
                v11 = *(v256_u *)(v8 - 128);
                v12 = *(v256_u *)(v8 - 96);
                v13 = *(v256_u *)(v8 - 64);
                *(v256_u *)(v7 + 188) = *(v256_u *)(v8 - 36);
                *(v256_u *)(v7 + 160) = v13;
                *(v256_u *)(v7 + 128) = v12;
                *(v256_u *)(v7 + 96) = v11;
                *(uint32_u *)(v7 + 220) = *(uint32_u *)(v8 - 4);
                v14 = *(v256_u *)v8;
                *(v256_u *)(v7 + 245) = *(v256_u *)(v8 + 21);
                *(v256_u *)(v7 + 224) = v14;
            }
            v6 = v6 + 288;
        } while (v5 != v6);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
