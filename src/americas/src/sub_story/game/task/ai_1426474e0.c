#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426474e0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1426474e0_16 *sub_1426474e0(void)
{
    struct s_1426474e0_16 *v1;

    v1 = (struct s_1426474e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 257;
    }
    return v1;
}
