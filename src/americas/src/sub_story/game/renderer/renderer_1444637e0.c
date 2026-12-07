#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444637e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c10090.h"
#include "americas/src/sub_story/game/audio/audio_14447cd30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444637e0(struct s_1444637e0_0 *a1)
{
    struct s_1444637e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x27ae1a7df77ac763;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444637e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x0_32;
    v6 = v1->f0x8_32;
    local_20 = v1->f0x28_32;
    local_28 = v3;
    sub_14447cd30(v5, v6, v2 != 0, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
