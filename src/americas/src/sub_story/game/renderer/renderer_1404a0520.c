#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0520.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

uint64_t sub_1404a0520(void)
{
    struct s_1404a0520_32 *v1;

    v1 = (struct s_1404a0520_32 *)sub_14511b7d0(*(uint32_u *)&g_14a1e8a6c);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 191);
}
