#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397ab0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144397ab0_16 *sub_144397ab0(void)
{
    struct s_144397ab0_16 *v1;

    v1 = (struct s_144397ab0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x20_64 = 0;
        *(uint128_t *)((void *)v1 + 16) = 0;
    }
    return v1;
}
