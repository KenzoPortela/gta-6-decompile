#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"

struct s_1456a37c0_0 *sub_1456a37c0(struct s_1456a37c0_0 *a1, struct s_1456a37c0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a2->f0x0_64;
    if (v1 != v2) {
        a2->f0x0_64 = 0;
        a1->f0x0_64 = (uint64_t)v2;
        sub_144dd5ae0(v1);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    v3 = (a1->f0x14_32 & 0xffff8000) | (a2->f0x14_32 & 0x7fff);
    a1->f0x14_32 = v3;
    a1->f0x14_32 = (v3 & 0xc0007fff) | (a2->f0x14_32 & 0x3fff8000);
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x14_32 = a2->f0x14_32 & 0xc0000000;
    return a1;
}
