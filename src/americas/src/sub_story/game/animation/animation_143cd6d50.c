#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143cd6d50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cde210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd6d50(struct s_143cd6d50_0 *a1)
{
    struct s_143cd6d50_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe7b4fe10adc1e3b8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6d50_32 *)a1->f0x0_64;
    sub_143cde210(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
