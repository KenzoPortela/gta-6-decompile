#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c2fcf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144c2fcf0(struct s_144c2fcf0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v12;
    void *v3, *v6, *v9, *v10, *v11, *v13, *v14;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = (void *)a1 + 16;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = v3 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    v11 = *(ptr_u *)v10;
                    *(uint64_u *)v10 = 0;
                    *(ptr_u *)v9 = v11;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v6 + v12);
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1);
                }
                v12 = v12 + 8;
            } while (v7 != v12);
        }
        v14 = (void *)a1->f0x8_64;
        if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a2;
    }
    return;
}
