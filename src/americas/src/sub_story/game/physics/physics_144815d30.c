#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144815d30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_144815d30(struct s_144815d30_0 *a1, struct s_144815d30_1 *a2, struct s_144815d30_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v11, v13, v15, v20;
    uint64_t v5, v7, v9, v14, v18, v19, v23;
    void *v10, *v12, *v16, *v17, *v21, *v22;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a2->f0x8_32 == 0) {
            v3 = 0;
            v4 = v1;
            v2 = 0;
        } else {
            v3 = 0;
            v2 = 0;
            for (;;) {
                v5 = a1->f0x0_64 + ((uint64_t)v3 << 3);
                v6 = *(uint32_u *)v5;
                v7 = a2->f0x0_64 + ((uint64_t)v2 << 3);
                v8 = *(uint32_u *)v7;
                if (v6 >= v8) {
                    if (__builtin_expect(!!(v6 <= v8), 0)) {
                        v9 = a3->f0x4_32;
                        v10 = (void *)a3->f0x8_64;
                        v3 = v3 + 1;
                    } else {
                        v9 = a3->f0x4_32;
                        v10 = (void *)a3->f0x8_64;
                    }
                    a3->f0x4_32 = v9 + 1;
                    *(uint64_u *)(v10 + (v9 << 3)) = *(uint64_u *)v7;
                    v2 = v2 + 1;
                } else {
                    v12 = (void *)a3->f0x8_64;
                    v11 = a3->f0x4_32;
                    a3->f0x4_32 = v11 + 1;
                    *(uint64_u *)(v12 + ((uint64_t)v11 << 3)) = *(uint64_u *)v5;
                    v3 = v3 + 1;
                }
                v13 = a1->f0x8_32;
                if (v3 >= v13) {
                    v4 = v13;
                    break;
                }
                if (v2 >= a2->f0x8_32) {
                    v4 = v13;
                    break;
                }
            }
        }
        if (v3 < v4) {
            v14 = v3;
            do {
                v16 = (void *)a1->f0x0_64;
                v17 = (void *)a3->f0x8_64;
                v15 = a3->f0x4_32;
                a3->f0x4_32 = v15 + 1;
                v18 = v14 + 1;
                *(uint64_u *)(v17 + ((uint64_t)v15 << 3)) = *(uint64_u *)(v16 + (v14 << 3));
                v14 = v18;
            } while (v14 < a1->f0x8_32);
        }
    }
    if (v2 < a2->f0x8_32) {
        v19 = v2;
        do {
            v21 = (void *)a2->f0x0_64;
            v22 = (void *)a3->f0x8_64;
            v20 = a3->f0x4_32;
            a3->f0x4_32 = v20 + 1;
            v23 = v19 + 1;
            *(uint64_u *)(v22 + ((uint64_t)v20 << 3)) = *(uint64_u *)(v21 + (v19 << 3));
            v19 = v23;
        } while (v19 < a2->f0x8_32);
    }
    return;
}
