#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e4040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1443e3fe0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t class_1465ff8d0::vf4()
{
    uint64_t rsi;
    struct s_1443e4040_32 *v1;
    struct s_1443e4040_33 *v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_1443e4040_32 *)sub_144f1f810(this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443e4040_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 30);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x48_64;
            v4 = (rsi & 0xffffffffffffff00) | 1;
            if (v3 == NULL) {
                return v4;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, &g_14ab5cdc0)   != 0) {
                return v4;
            }
        }
    }
    return 0;
}
