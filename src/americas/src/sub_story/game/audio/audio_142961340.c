#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142961340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142961340_16 *sub_142961340(void)
{
    struct s_142961340_16 *v1;

    v1 = (struct s_142961340_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14055fef0(v1);
        v1->f0xc_32 = 0;
    }
    return v1;
}
