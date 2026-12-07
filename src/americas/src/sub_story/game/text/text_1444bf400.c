#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444bf400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/script/script_1444f5130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bf400(struct s_1444bf400_0 *a1)
{
    struct s_1444bf400_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x85c1827bf34dd7a0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bf400_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x10_64;
    v4 = (void *)v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 32);
    sub_1444f5130(v4, v5, v3, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    return sub_144d9dab0(&g_14aad44e0);
}
