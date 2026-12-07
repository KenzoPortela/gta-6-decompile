#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144464420.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_143cd5010.h"
#include "americas/src/sub_story/game/animation/animation_14447c450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144464420(struct s_144464420_0 *a1)
{
    struct s_144464420_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc9df3fbd9f04c379;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144464420_32 *)a1->f0x0_64;
    sub_14447c450(v1->f0x0_32, v1->f0x8_64, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
