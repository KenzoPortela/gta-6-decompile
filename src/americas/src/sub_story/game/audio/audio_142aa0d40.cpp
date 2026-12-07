#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_142aa0c00.h"
#include "americas/src/sub_story/game/audio/audio_1440f1d80.h"
#include "americas/src/sub_story/game/audio/audio_1440f1dc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int8_t class_14631f5e0::vf8(uint64_t a2)
{
    struct s_142aa0d40_32 *v1;
    uint8_t v2;
    struct s_142aa0d40_34 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((struct s_142aa0d40_34 *)(*(ptr_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4208)));
        v4 = *(uint32_u *)(v3->f0x8_64 + 156);
        v5 = sub_1440f1d80(v4, (a2 & 0xffffffffffffff00) | v3->f0xf0_8);
        v6 = sub_1440f1dc0(v4);
        v2 = ((uint8_t)v6 | (uint8_t)v5) & (sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0);
    }
    return v2;
}
