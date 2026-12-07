#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c15b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c246e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c15b10(struct s_143c15b10_0 *a1)
{
    struct s_143c15b10_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5aabb75840d3e886;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15b10_32 *)a1->f0x0_64;
    sub_143c246e0(v1->f0x0_32, v1->f0x8_64, v1->f0x18_64, v1->f0x20_64, v1->f0x28_32, v1->f0x30_32 != 0, v1->f0x38_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
