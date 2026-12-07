#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144a84430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144aaf690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a84430(struct s_144a84430_0 *a1)
{
    struct s_144a84430_32 *v1;
    void *v2;
    struct s_144ab0790_2 *v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe0fd900737c79f8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a84430_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    v3 = (struct s_144ab0790_2 *)v1->f0x18_64;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144ab0790(&local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
