#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d60ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

void sub_142d60ee0(struct s_142846180_1 *a1, struct s_14079e350_0 *a2)
{
    struct s_142845e80_0 *v1;

    v1 = (struct s_142845e80_0 *)sub_14161fd90();
    if (v1 == NULL) {
        sub_14079e350(a2, "Ped"); return;
    }
    sub_142846170(v1, a1, a2, 0); return;
}
