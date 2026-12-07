#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437a0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_1437437a0(struct s_1437437a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = (v1 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if (v1 != v2) {
        a1->f0x24_32 = v2;
        sub_1450b6bd0(a1); return;
    }
    return;
}
