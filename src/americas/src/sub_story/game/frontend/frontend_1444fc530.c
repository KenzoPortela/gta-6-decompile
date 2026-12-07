#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fc530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_144465a60.h"
#include "americas/src/sub_story/game/text/text_14451bda0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fc530(struct s_1444fc530_0 *a1)
{
    struct s_1444fc530_32 *v1;
    v256_t v2;
    uint8_t local_58[12];
    uint8_t local_48[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x68f80e1c8592cdc2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fc530_32 *)a1->f0x0_64;
    *(uint32_u *)&local_58[8] = v1->f0x38_32;
    *(uint64_u *)local_58 = v1->f0x30_64;
    v2 = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)local_48 = *(v256_u *)v1;
    *(v256_u *)&local_48[16] = v2;
    sub_14451c9b0(local_48, local_58);
    return sub_144d9dab0(&g_14aad44e0);
}
