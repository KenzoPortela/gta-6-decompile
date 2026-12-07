#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400f8800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"

void sub_1400f8800(struct s_1400f8800_0 *a1, struct s_1400f8800_1 *a2)
{
    struct s_1453446d0_1 *v1;

    v1 = (struct s_1453446d0_1 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_140004b40(&g_14875e4d0);
        sub_1400f8850(a1->f0x38_64, v1);
        sub_144d9dab0(&g_14875e4d0);
        a2->f0x18_64 = 0;
    }
    return;
}
