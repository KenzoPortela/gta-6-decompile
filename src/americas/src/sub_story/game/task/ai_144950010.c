#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144950010.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144950010_16 *sub_144950010(void)
{
    struct s_144950010_16 *v1;

    v1 = (struct s_144950010_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        v1->f0x30_64 = (uint64_t)&g_14669b8d0;
        sub_141623d50((void *)v1 + 64, 0);
        v1->f0x30_64 = (uint64_t)&g_14669d580;
    }
    return v1;
}
