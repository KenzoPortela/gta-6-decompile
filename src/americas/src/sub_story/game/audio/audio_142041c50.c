#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041c50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142041c50(struct s_142041c50_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (__builtin_expect(!!(a2 < 33), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x8_64 + 4;
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 4);
                *(uint32_u *)(v7 + 4) = *(uint32_u *)v8;
                *(uint8_t *)(v7 + 8) = *(uint8_t *)(v8 + 4);
            }
            v6 = v6 + 12;
        } while (v4 != v6);
    }
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
