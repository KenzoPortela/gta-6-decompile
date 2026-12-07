#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f34860.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void sub_142f34860(struct s_142f34860_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5, *v7;
    v256_t v6;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 6) + a1->f0x0_64;
    if (v2 == (uint64_t)a3) {
        v3 = v1;
    } else {
        v4 = a3;
        v5 = a2;
        do {
            v6 = *(v256_u *)v4;
            v7 = v4 + 64;
            *(v256_u *)(v5 + 32) = *(v256_u *)(v4 + 32);
            *(v256_u *)v5 = v6;
            v4 = v7;
            v5 = v5 + 64;
        } while ((uint64_t)v4 != v2);
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 6);
    return;
}
