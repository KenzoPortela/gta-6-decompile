#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142056db0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142056db0_16 *sub_142056db0(void)
{
    struct s_142056db0_16 *v1;

    v1 = (struct s_142056db0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_140c182c0(v1);
        v1->f0x40_64 = 0;
    }
    return v1;
}
