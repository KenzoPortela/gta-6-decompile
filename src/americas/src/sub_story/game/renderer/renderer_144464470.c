#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144464470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_14447c440.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144464470(struct s_144464470_0 *a1)
{
    struct s_144464470_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7dd4b79896e5e480;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144464470_32 *)a1->f0x0_64;
    sub_14447c440(v1->f0x0_32, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
