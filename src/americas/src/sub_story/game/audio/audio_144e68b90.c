#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

void *sub_144e68b90(struct s_144e68b90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    void *v1;
    uint32_t local_14;

    if (a1->f0x60_16 > a3) {
        v1 = (void *)(a1->f0x58_64 + (uint64_t)a3 * 248);
        if ((uint8_t)sub_144e68bf0(a1->f0xd6_8, a2, v1, &local_14, a4, a5) != 0) {
            return (void *)(local_14 + *(uint64_u *)(v1 + 16));
        }
    }
    return NULL;
}

int8_t sub_144e68bf0(uint8_t a1, uint32_t a2, struct s_144e7e2e0_1 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = a5;
    local_24 = 0xffffffff;
    if ((uint8_t)sub_144e7e2e0(a2, a3, v1, &local_24) != 0) {
        v2 = local_24;
        *(uint32_u *)a4 = v2;
        v3 = 1;
    } else {
        if (a6 == 0) {
            v4 = sub_144e7e340(a1, a2, a3, a4);
            v3 = 1;
            if ((uint8_t)v4 != 0) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}
