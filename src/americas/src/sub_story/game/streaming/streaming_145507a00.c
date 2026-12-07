#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145507a00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1455b7b70.h"

void sub_145507a00(struct s_145507a00_0 *a1)
{
    uint32_t v1, v2, v4, v17;
    void *v3, *v5, *v7, *v10, *v13, *v14, *v19, *v20, *v23, *v24;
    uint64_t v6, v9, v12, v15, v16, v18, v21, v22, v25;
    struct s_1455b7b70_1 *v8;
    v256_t v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        if (a1->f0x0_32 != 0) {
            v2 = 0;
            v3 = (void *)a1->f0x8_64;
        } else {
            v3 = (void *)sub_144d9c140(16, 64);
            v4 = a1->f0x4_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x8_64;
                v6 = (uint64_t)v4 << 6;
                v7 = v3;
                v8 = v5 + 48;
                v9 = v6;
                do {
                    if (v7 != NULL) {
                        v10 = v7 + 48;
                        v11 = *(v256_u *)((void *)v8 - 48);
                        *(v256_u *)(v7 + 16) = *(v256_u *)((void *)v8 - 32);
                        *(v256_u *)v7 = v11;
                        *(uint128_u *)v10 = 0;
                        sub_1455b7b70(v10, v8);
                    }
                    v7 = v7 + 64;
                    v8 = (void *)v8 + 64;
                    v9 = v9 - 64;
                } while (v9 != 0);
                v12 = 0;
                do {
                    v13 = v5 + v12;
                    *(uint32_u *)(v13 + 52) = 0;
                    v14 = v13 + 56;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 48) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 64;
                } while (v6 != v12);
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 1;
            v17 = a1->f0x4_32;
            if (v17 == 1) {
                a1->f0x4_32 = 1;
                return;
            }
            v2 = v17;
        }
        v18 = (uint64_t)v2 << 6;
        for (;;) {
            v19 = v3 + v18;
            if (v19 != NULL) {
                *(uint64_u *)(v19 + 32) = 0;
                *(uint32_u *)(v19 + 44) = 0xffffffff;
                *(uint128_u *)(v19 + 48) = 0;
            }
            if (v18 == 0) {
                a1->f0x4_32 = 1;
                return;
            }
            v18 = v18 + 64;
        }
    }
    if (v1 == 1) {
        a1->f0x4_32 = 1;
        return;
    }
    v20 = (void *)a1->f0x8_64;
    v21 = ((uint64_t)v1 << 6) - 64;
    v22 = 0;
    do {
        v23 = v20 + v22;
        *(uint32_u *)(v23 + 116) = 0;
        v24 = v23 + 120;
        v25 = *(uint64_u *)v24;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint32_u *)(v23 + 112) = 0;
        *(uint64_u *)v24 = 0;
        v22 = v22 + 64;
    } while (v21 != v22);
    a1->f0x4_32 = 1;
    return;
}
