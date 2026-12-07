#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cd38f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143c18770.h"
#include "americas/src/sub_story/game/system/system_143cdee60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd38f0(struct s_143cd38f0_0 *a1)
{
    struct s_143cd38f0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf9d89f596fc8a650;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd38f0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143ce15f0)(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32 != 0, v1->f0x30_32, v1->f0x38_32);
    return sub_144d9dab0(&g_14aad44e0);
}
