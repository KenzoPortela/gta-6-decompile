#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eddc50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144eddc50(struct s_144eddc50_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v6;
    struct s_144eddc50_32 *v3;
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
    v5 = v2;
    do {
        v3 = *(ptr_u *)(v4 + (v5 << 3) - 8);
        v6 = v3->f0x90_32;
        if ((*(uint32_u *)(a2 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1 && v3->f0x54_32 != 6) {
            sub_144d9dab0(v1);
            return (uint64_t)v3;
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    v3 = NULL;
    sub_144d9dab0(v1);
    return (uint64_t)v3;
}
