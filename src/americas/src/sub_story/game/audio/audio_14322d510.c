#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d510.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14322d510(uint32_t a1, void *a2, struct s_14322d510_2 *a3)
{
    uint64_t v1, v2, v3, v5, v9;
    uint32_t v4, v7, v8;
    void *v6;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2 + 8);
        if (v3 == 0) goto continue_b11;
        v4 = a3->f0x4_32;
        if (v4 != a3->f0x0_32) {
            v5 = v4;
            v6 = (void *)a3->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                memcpy(v6, a3->f0x8_64, (uint64_t)v8 << 3);
            }
            v9 = a3->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a3->f0x8_64 = (uint64_t)v6;
            a3->f0x0_32 = v7;
            v5 = a3->f0x4_32;
        }
        a3->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b11:
        v2 = v2 + 16;
    } while (v1 != v2);
    return;
}
