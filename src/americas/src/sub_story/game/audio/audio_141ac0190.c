#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ac0190.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ac0190(struct s_141ac0190_0 *a1)
{
    uint32_t v1, v2, v4, v15;
    struct s_14290fdd0_0 *v3, *v5, *v7, *v8, *v17;
    uint64_t v6, v9, v10, v13, v14, v16, v18, v19, v22;
    void *v11, *v12, *v20, *v21;

    v1 = a1->f0x4_32;
    if (v1 <= 3) {
        if (a1->f0x0_32 > 3) {
            v2 = v1;
            v3 = (struct s_14290fdd0_0 *)a1->f0x8_64;
        } else {
            v3 = (struct s_14290fdd0_0 *)sub_144d9c140(8, 64);
            v4 = a1->f0x4_32;
            if (v4 != 0) {
                v5 = (struct s_14290fdd0_0 *)a1->f0x8_64;
                v6 = (uint64_t)v4 << 4;
                v7 = v3;
                v8 = v5;
                v9 = v6;
                do {
                    if (v7 != NULL) {
                        *(uint128_u *)v7 = 0;
                        sub_14290fdd0(v7, v8);
                    }
                    v7 = (void *)v7 + 16;
                    v8 = (void *)v8 + 16;
                    v9 = v9 - 16;
                } while (v9 != 0);
                v10 = 0;
                do {
                    v11 = (void *)v5 + v10;
                    *(uint32_u *)(v11 + 4) = 0;
                    v12 = v11 + 8;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    *(uint32_u *)v11 = 0;
                    *(uint64_u *)v12 = 0;
                    v10 = v10 + 16;
                } while (v6 != v10);
            }
            v14 = a1->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 4;
            v15 = a1->f0x4_32;
            if (v15 == 4) {
                a1->f0x4_32 = 4;
                return;
            }
            v2 = v15;
        }
        v16 = (uint64_t)v2 << 4;
        for (;;) {
            if (v3 != NULL) {
                *(uint128_u *)((void *)v3 + v16) = 0;
            }
            if (v16 == 48) {
                a1->f0x4_32 = 4;
                return;
            }
            v16 = v16 + 16;
        }
    }
    if (v1 == 4) {
        a1->f0x4_32 = 4;
        return;
    }
    v17 = (struct s_14290fdd0_0 *)a1->f0x8_64;
    v18 = ((uint64_t)v1 << 4) - 64;
    v19 = 0;
    do {
        v20 = (void *)v17 + v19;
        *(uint32_u *)(v20 + 68) = 0;
        v21 = v20 + 72;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(uint32_u *)(v20 + 64) = 0;
        *(uint64_u *)v21 = 0;
        v19 = v19 + 16;
    } while (v18 != v19);
    a1->f0x4_32 = 4;
    return;
}
