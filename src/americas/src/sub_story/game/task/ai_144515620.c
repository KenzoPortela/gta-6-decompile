#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t sub_144515620(struct s_14504fd40_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144515620_32 *v3;

    v1 = sub_14504fd40(a1);
    if (v1 != 0) {
        v2 = a2;
        v3 = *(ptr_u *)(v1 + (v2 << 3) + 112);
        if (v3 != NULL) {
            return sub_140005970((v2 & 0xffffffffffffff00) | v3->f0xa9_8);
        }
    }
    return 0;
}
