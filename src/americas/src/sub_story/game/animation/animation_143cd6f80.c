#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143cd6f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_143cd6e50.h"
#include "americas/src/sub_story/game/system/system_143cddf90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd6f80(struct s_143cd6f80_0 *a1)
{
    struct s_143cd6f80_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x63a4c87d28a78abd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6f80_32 *)a1->f0x0_64;
    sub_143cddf90(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_8);
    return sub_144d9dab0(&g_14aad44e0);
}
