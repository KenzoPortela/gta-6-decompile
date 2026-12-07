#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eddc50.h"

uint64_t sub_144eddd10(struct s_144eddd10_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v4;
    uint32_t v2, v6, v7;
    struct s_144eddd10_32 *v3;
    uint64_t v5;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return (uint64_t)v3;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = 0;
    v6 = a2;
    do {
        v3 = *(ptr_u *)(v4 + (v5 << 3));
        v7 = v3->f0x90_32;
        if ((*(uint32_u *)(a3 + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1 && v3->f0x54_32 != 6) {
            if (v6 == 0) {
                sub_144d9dab0(v1);
                return (uint64_t)v3;
            }
            v6 = 0;
        }
        v5 = v5 + 1;
    } while (v2 != v5);
    v3 = NULL;
    sub_144d9dab0(v1);
    return (uint64_t)v3;
}
