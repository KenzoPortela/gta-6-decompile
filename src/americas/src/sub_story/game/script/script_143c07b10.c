#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c07b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c34a60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c07b10(struct s_143c07b10_0 *a1)
{
    struct s_143c07b10_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9f47b86cd5a28148;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c07b10_32 *)a1->f0x0_64;
    sub_143c34a60(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32, v1->f0x38_32, v1->f0x40_32, v1->f0x48_32, v1->f0x50_32, v1->f0x58_32, v1->f0x60_32, v1->f0x68_32, v1->f0x70_32);
    return sub_144d9dab0(&g_14aad44e0);
}
