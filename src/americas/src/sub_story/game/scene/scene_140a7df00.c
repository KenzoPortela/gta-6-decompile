#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7df00.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"

void sub_140a7df00(struct s_140a7df00_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9;
    uint8_t v2, v10;
    struct s_140a7df00_32 *v8;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        v2 = 1;
        do {
            v3 = v1 << 3;
            if (*(uint64_u *)(a1->f0x60_64 + v3) == 0) {
                v4 = v1 << 2;
                v5 = sub_1412a9840(*(uint32_u *)(a1->f0x50_64 + v4));
                if ((uint32_t)v5 != 0) {
                    v6 = sub_144e665b0(&g_14ab73a30, *(uint32_u *)(a1->f0x50_64 + v4), (uint32_t)v5, 0, 0);
                    *(uint64_u *)(a1->f0x60_64 + v3) = v6;
                    if ((uint32_t)v5 == 0x96c6e8ee && *(uint64_u *)(a1->f0x60_64 + v3) == 0) {
                        v7 = sub_144e665b0(&g_14ab73a30, *(uint32_u *)(a1->f0x50_64 + v4), 0xe7a8cdf1, 0, 0);
                        *(uint64_u *)(a1->f0x60_64 + v3) = v7;
                    }
                }
            }
            v8 = *(ptr_u *)(a1->f0x60_64 + v3);
            if (v8 == NULL) {
                v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            } else {
                v9 = sub_1452b2e40(v8->f0x10_64, v8->f0x1c_32);
            }
            v10 = v2 & (uint8_t)v9;
            v1 = v1 + 1;
            v2 = v10;
        } while (v1 < a1->f0x4c_32);
        a1->f0x40_8 = v10;
        if (v10 == 0) {
            return;
        }
    } else {
        a1->f0x40_8 = 1;
    }
    a1->f0x41_8 = 0;
    return;
}
