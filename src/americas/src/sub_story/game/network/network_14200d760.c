#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"

int32_t sub_14200d760(void)
{
    struct s_1402eb370_0 *v1;
    uint32_t v2;
    struct s_14200d760_32 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14200d760_32 *)sub_1402eb370(v1, 0);
        if (v3 != NULL) {
            v2 = v3->f0xb224_32;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
