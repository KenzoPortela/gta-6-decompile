#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_141351a50.h"
#include "americas/src/sub_story/game/script/script_14154dcd0.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141bbcf60(struct s_1424d02e0_0 *a1, struct s_14196add0_1 *a2)
{
    struct s_141351ab0_0 *v1;

    sub_140004b40(&g_14a9e7c50);
    v1 = (struct s_141351ab0_0 *)sub_14154dcd0(a1, a2);
    if (v1 != NULL) {
        sub_141bbcfd0(v1, a2);
        if ((uint8_t)sub_141bbd0d0(v1) != 0) {
            sub_1424d02e0(a1, v1);
        }
    }
    return sub_144d9dab0(&g_14a9e7c50);
}
