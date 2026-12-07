#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd1760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1413d9c00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd1760(struct s_143cd1760_0 *a1)
{
    struct s_143cd1760_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x96963e57b68d659a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd1760_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = (void *)v1->f0x10_64;
    v4 = v1->f0x0_32;
    v5 = v1->f0x8_32;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 32);
    sub_1413d9c70(v4, v5, v3, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    return sub_144d9dab0(&g_14aad44e0);
}
