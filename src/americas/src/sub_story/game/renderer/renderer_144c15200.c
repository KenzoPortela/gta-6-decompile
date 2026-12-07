#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c15200.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144c1dd40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c15200(struct s_144c15200_0 *a1)
{
    struct s_144c15200_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe3a87dd4fb9152ed;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c15200_32 *)a1->f0x0_64;
    v2 = sub_144c1dd40(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
