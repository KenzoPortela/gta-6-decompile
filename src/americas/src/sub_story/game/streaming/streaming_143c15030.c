#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c15030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c25980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c15030(struct s_143c15030_0 *a1)
{
    struct s_143c15030_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc0cdb7461436d3e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15030_32 *)a1->f0x0_64;
    sub_143c25980(v1->f0x0_32, v1->f0x8_8);
    return sub_144d9dab0(&g_14aad44e0);
}
