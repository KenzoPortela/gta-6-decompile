#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c17c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c21d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c17c70(struct s_143c17c70_0 *a1)
{
    struct s_143c17c70_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbb7010a275bff591;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c17c70_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v2 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_143c21d70(&local_38, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
