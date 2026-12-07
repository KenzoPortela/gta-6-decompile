#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444660a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_144465b40.h"
#include "americas/src/sub_story/game/system/system_144478720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444660a0(struct s_1444660a0_0 *a1)
{
    struct s_1444660a0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_18[7];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5dc95a285df53d4d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444660a0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0xb_32;
    *(uint32_u *)&local_18[3] = v3;
    *(uint32_u *)local_18 = v2;
    ((void (*)(FD_ANYARGS))sub_144478720)(v1->f0x0_32, local_18, (uint8_t)v3);
    return sub_144d9dab0(&g_14aad44e0);
}
