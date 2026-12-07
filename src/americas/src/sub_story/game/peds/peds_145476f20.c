#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_145476f20(struct s_145476f20_0 *a1, struct s_145476f20_1 *a2)
{
    uint32_t v1, v2, v6, v7, v8;
    void *v3, *v4, *v5, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint64_t v10;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 > 1) | (v1 == 0)) == 0) {
        if (a1->f0x0_32 < v1) {
            v3 = (void *)a1->f0x8_64;
            v4 = (void *)a1 + 16;
            if (v4 != v3 && v3 != NULL) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = 1;
            if (v1 < 2) {
                v5 = v4;
            } else {
                v5 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
                a1->f0x8_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x8_64 = (uint64_t)v4;
                    v5 = v4;
                }
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v7 = 0;
                v8 = a2->f0x0_32;
                goto L_b1;
            }
            v9 = (void *)a2->f0x8_64;
            v10 = (uint64_t)v6 * 5;
        } else {
            v9 = (void *)a2->f0x8_64;
            v10 = (uint64_t)v1 * 5;
            v5 = (void *)a1->f0x8_64;
        }
        v11 = v9 + (v10 << 2);
        do {
            if (v5 != NULL) {
                v12 = v5 + 4;
                v13 = v9 + 4;
                *(uint32_u *)v5 = *(uint32_u *)v9;
                sub_145105bb0(v12);
                v14 = v5 + 8;
                *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xfffffff0) | (*(uint32_u *)(v9 + 8) & 0xf);
                sub_145105bc0(v12, v13);
                *(uint32_u *)(v5 + 16) = *(uint32_u *)(v9 + 16);
            }
            v9 = v9 + 20;
            v5 = v5 + 20;
        } while (v9 != v11);
        v7 = a2->f0x4_32;
        v8 = a2->f0x0_32;
    } else {
        v8 = v2;
        v7 = v1;
    }
L_b1:
    a1->f0x0_32 = v8;
    v15 = (void *)a1 + 16;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v7;
    a2->f0x4_32 = 0;
    v16 = (void *)a1->f0x8_64;
    if (v15 != v16 && v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = (uint64_t)v15;
    v17 = (void *)a2 + 16;
    v18 = (void *)a2->f0x8_64;
    if (v17 != v18) {
        a1->f0x8_64 = (uint64_t)v18;
        a2->f0x8_64 = (uint64_t)v17;
    }
    a2->f0x0_32 = 1;
    return;
}
