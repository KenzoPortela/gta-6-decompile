#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b7ec60(struct s_142b7ec60_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint32_t v2, v5, v7, v8;
    uint64_t v4, v6, v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 3;
        do {
            if (*(uint32_u *)v3 == (uint32_t)a2) {
                v5 = *(uint32_u *)&g_14abbef44;
                *(uint32_u *)(v3 + 4) = v5;
                return;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v5 = *(uint32_u *)&g_14abbef44;
    if (v2 != a1->f0x0_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0x8_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v7;
        v6 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x4_32 = v6 + 1;
    if (v1 == NULL) {
        return;
    }
    v3 = v1 + ((uint64_t)(uint32_t)v6 << 3);
    *(uint32_u *)v3 = a2;
    *(uint32_u *)(v3 + 4) = v5;
    return;
}
