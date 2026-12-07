#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad440.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"

struct s_1425ad440_0 *sub_1425ad440(struct s_1425ad440_0 *a1, struct s_1425a21f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_8 = a1->f0x10_8 & 0x80;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    sub_1425a21f0(a1, a2);
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_140e4aba0(*(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return a1;
}
