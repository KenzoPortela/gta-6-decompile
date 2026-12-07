#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d22c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1443d22c0(struct s_1443d22c0_0 *a1)
{
    uint32_t v1, v2, v4, v13;
    void *v3, *v5, *v7, *v8, *v11, *v15, *v17, *v20;
    uint64_t v6, v9, v10, v12, v14, v16, v18, v19;

    v1 = a1->f0x4_32;
    if (v1 <= 15) {
        if (a1->f0x0_32 > 15) {
            v2 = v1;
            v3 = (void *)a1->f0x8_64;
        } else {
            v3 = (void *)sub_144d9c140(2, 64);
            v4 = a1->f0x4_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x8_64;
                v6 = (uint64_t)v4 << 2;
                v7 = v3;
                v8 = v5;
                v9 = v6;
                do {
                    if (v7 != NULL) {
                        sub_140c40d20(v7, v8);
                        sub_140c40d20(v7 + 2, v8 + 2);
                    }
                    v7 = v7 + 4;
                    v8 = v8 + 4;
                    v9 = v9 - 4;
                } while (v9 != 0);
                v10 = 0;
                do {
                    v11 = v5 + v10;
                    sub_144ddb0c0(*(uint16_u *)(v11 + 2));
                    sub_144ddb0c0(*(uint16_u *)v11);
                    v10 = v10 + 4;
                } while (v6 != v10);
            }
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 16;
            v13 = a1->f0x4_32;
            if (v13 == 16) {
                a1->f0x4_32 = 16;
                return;
            }
            v2 = v13;
        }
        v14 = (uint64_t)v2 << 2;
        v15 = v3 + v14;
        v16 = 64 - v14;
        for (;;) {
            if (v3 != NULL) {
                sub_144ddb0d0(v15);
                sub_144ddb0d0(v15 + 2);
            }
            if (v16 == 4) {
                a1->f0x4_32 = 16;
                return;
            }
            v15 = v15 + 4;
            v16 = v16 - 4;
        }
    }
    if (v1 != 16) {
        v17 = (void *)a1->f0x8_64;
        v18 = ((uint64_t)v1 << 2) - 64;
        v19 = 0;
        do {
            v20 = v17 + v19;
            sub_144ddb0c0(*(uint16_u *)(v20 + 66));
            sub_144ddb0c0(*(uint16_u *)(v20 + 64));
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    a1->f0x4_32 = 16;
    return;
}
