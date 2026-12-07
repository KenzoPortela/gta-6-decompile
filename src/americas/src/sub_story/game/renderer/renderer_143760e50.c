#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143760e50_16 *sub_143760e50(void)
{
    struct s_143760e50_16 *v1;

    v1 = (struct s_143760e50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_140c182c0(v1);
        v1->f0x40_64 = 0;
    }
    return v1;
}
