#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a91220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a91220(struct s_144a91220_0 *a1)
{
    struct s_144a91220_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x22975c2f98fc759a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a91220_32 *)a1->f0x0_64;
    sub_144aa0250(v1->f0x0_32, v1->f0x8_8);
    return sub_144d9dab0(&g_14aad44e0);
}
