#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c15610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144c1d980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c15610(struct s_144c15610_0 *a1)
{
    struct s_144c15610_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc0451b94f722c6be;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c15610_32 *)a1->f0x0_64;
    sub_144c1d980((uint8_t)v1->f0x0_32, (uint8_t)v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
