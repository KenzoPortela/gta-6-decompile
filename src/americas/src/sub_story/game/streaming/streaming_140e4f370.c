#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"

void *sub_140e4f370(uint32_t a1, uint64_t a2)
{
    struct s_140e4f370_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 == v4) {
        v6 = (void *)v1->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v2 * v1->f0x8_32;
            if ((uint8_t)a2 != 0) {
                return v7;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7, a2, v1, v5)   == 0) {
                return v7;
            }
        }
    }
    return NULL;
}
