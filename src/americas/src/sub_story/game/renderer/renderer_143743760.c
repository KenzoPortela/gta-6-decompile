#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143743760(struct s_143743760_0 *a1, struct s_1400b8fb0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = (v1 & 0xfffffffb) + ((uint64_t)a3 << 2);
    if (v1 != v2) {
        a1->f0x24_32 = v2;
        sub_1400b8fb0(a1, a2);
        sub_1450b6bd0(a1); return;
    }
    return;
}
