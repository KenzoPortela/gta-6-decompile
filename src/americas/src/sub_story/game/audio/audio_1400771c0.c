#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1400771c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1400771c0_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    if (a2 > 6) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0: case 6:
        v2 = *(ptr_u *)&g_149275070;
        break;
    case 1:
        v2 = *(ptr_u *)&g_149275078;
        break;
    case 2:
        v2 = *(ptr_u *)&g_149275080;
        break;
    case 3: case 4: case 5:
        v2 = *(ptr_u *)&g_149275068;
        break;
    default:
        __unreachable();
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v1 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v5;
}
