#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/audio/audio_142aa1d20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

int8_t class_14631f310::vf8()
{
    struct s_1451dc740_0 *v1;
    struct s_141bdf310_0 *v2;
    struct s_142aa1ed0_32 *v3;
    uint64_t v4;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(this->f0x8_64))) == 0) {
                v2 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                sub_141bdf310(v2);
            }
        }
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v3->f0x9c_32))) + 4208) + 88) != 0) {
            return 0;
        }
    }
    v4 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)))));
    return v4 == 0;
}
