#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aeba00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3cc0.h"

void sub_140aeba00(struct class_1462b0490 *a1, struct s_140aeba00_1 *a2, struct s_140aeba00_2 *a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v3, *v6, *v9, *v14, *v17, *v18;
    uint32_t v4, v8, v12, v15, v16, v19;
    uint8_t v5;
    uint64_t v7, v10, v11, v13;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0xa0c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a3 + 16;
    v3 = (void *)a1 + 8;
    v4 = 0;
    v5 = a4;
    do {
        v6 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)v4 << 1) + 2316) << 4) + 8);
        if (v6 == NULL) goto continue_b21;
        v7 = sub_1455b3cc0(v6, 2);
        v8 = a2->f0x4_32;
        if (v8 == 0) goto continue_b21;
        v9 = (void *)a2->f0x8_64;
        v10 = (uint64_t)v8 << 2;
        v11 = 0;
        while (*(uint32_u *)(v9 + v11) != (uint32_t)v7) {
            v11 = v11 + 4;
            if (v10 == v11) goto continue_b21;
        }
        v12 = a3->f0x4_32;
        if (v12 != a3->f0x0_32) {
            v13 = v12;
            v14 = (void *)a3->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            if (v15 < 9) {
                v16 = v12;
                v14 = v2;
            } else {
                v14 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
                v16 = a3->f0x4_32;
            }
            if (v16 != 0) {
                v17 = (void *)a3->f0x8_64;
                if (v16 == 8) {
                    *(uint128_u *)v14 = *(uint128_u *)v17;
                } else {
                    memcpy(v14, v17, (uint64_t)v16 << 1);
                }
            }
            v18 = (void *)a3->f0x8_64;
            if (((v18 == NULL) | (v2 == v18)) == 0) {
                sub_144d9c130(v18);
            }
            a3->f0x8_64 = (uint64_t)v14;
            a3->f0x0_32 = v15;
            v13 = a3->f0x4_32;
            v5 = a4;
        }
        a3->f0x4_32 = v13 + 1;
        *(uint16_u *)(v14 + ((uint64_t)(uint32_t)v13 << 1)) = v4;
        if (v5 != 0) break;
    continue_b21:
        v19 = v4 + 1;
        v4 = v19;
    } while (v1 > (uint16_t)v4);
    return;
}
