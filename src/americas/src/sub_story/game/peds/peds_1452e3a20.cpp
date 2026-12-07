#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"

void *class_1463fbe50::vf67(void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1452e3a20_32 *v2;
    void *v6;

    if (a2 != NULL) {
        *(uint16_u *)a2 = this->f0x110_16;
    }
    v1 = this->f0x190_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}
