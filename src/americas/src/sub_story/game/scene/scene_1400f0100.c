#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1400f0100(struct s_1400f0100_0 *a1, uint32_t a2, struct s_1400f0100_2 *a3)
{
    uint32_t v1, v5, v9, v12, v13;
    void *v2, *v3, *v4, *v6, *v11, *v14;
    struct s_1400f0100_32 *v7;
    struct s_1400f0100_33 *v8;
    uint64_t v10;

    v1 = a1->f0x14c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x150_64;
    v3 = (void *)a3 + 16;
    v4 = v2;
    v5 = v1;
    v6 = v2;
    do {
        v7 = *(ptr_u *)v2;
        v8 = *(ptr_u *)(v2 + 8);
        if (v8 == NULL) {
            v8 = (struct s_1400f0100_33 *)(v7->f0x10_64 + 8);
        }
        if (*(uint32_u *)(*(uint64_u *)(v7->f0x8_64 + 48) + (uint64_t)v8->f0x4_32 * 24) != a2) goto continue_b15;
        v9 = a3->f0x4_32;
        if (v9 != a3->f0x0_32) {
            v10 = v9;
            v11 = (void *)a3->f0x8_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            if (v12 < 65) {
                v13 = v9;
                v11 = v3;
            } else {
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a3->f0x4_32;
            }
            if (v13 != 0) {
                memcpy(v11, a3->f0x8_64, (uint64_t)v13 << 3);
            }
            v14 = (void *)a3->f0x8_64;
            if (((v14 == NULL) | (v3 == v14)) == 0) {
                sub_144d9c130(v14);
            }
            a3->f0x8_64 = (uint64_t)v11;
            a3->f0x0_32 = v12;
            v10 = a3->f0x4_32;
        }
        a3->f0x4_32 = v10 + 1;
        *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v4;
        v5 = a1->f0x14c_32;
        v6 = (void *)a1->f0x150_64;
    continue_b15:
        v2 = v2 + 32;
        v4 = v4 + 32;
    } while ((uint64_t)v2 != ((uint64_t)v5 << 5) + (uint64_t)v6);
    return;
}
