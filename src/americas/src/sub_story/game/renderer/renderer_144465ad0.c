#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144465ad0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_144465a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1444795e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144465ad0(struct s_144465ad0_0 *a1)
{
    struct s_144465ad0_32 *v1;
    v256_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_48[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbae974aef471004c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465ad0_32 *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_64;
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)local_48 = v2;
    v5 = sub_1444795e0(local_48, v4, v3);
    *(uint64_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
