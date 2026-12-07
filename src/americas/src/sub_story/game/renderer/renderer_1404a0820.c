#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"

void sub_1404a0820(struct s_1404a0820_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a1->f0x16c_32 & 0x3fffff) != 0), 0)) {
        a1->f0x190_32 = a1->f0x190_32 - 1;
    }
    a1->f0x16c_32 = a2;
    if ((~a2 & 0x3fffff) != 0) {
        a1->f0x190_32 = a1->f0x190_32 + 1;
    }
    if (__builtin_expect(!!(a1->f0x114_32 == 0), 1)) {
        v1 = *(uint32_u *)&g_14a21b750 + 1;
        *(uint32_u *)&g_14a21b750 = v1;
        a1->f0x114_32 = v1;
    }
    return;
}
