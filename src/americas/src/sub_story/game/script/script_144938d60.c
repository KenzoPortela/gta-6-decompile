#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144938d60.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"

void sub_144938d60(struct s_144938d60_0 *a1, struct s_144938d60_1 *a2, struct s_144938d60_2 *a3)
{
    struct s_144938d60_32 *v1, *v2;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = a2->f0x2c_32;
    v1 = (struct s_144938d60_32 *)a3->f0x8_64;
    sub_140005d30(a3->f0x0_64, v1->f0x0_64, v1->f0x30_32, 0xc68a48f6, 0x8c50eb72, &local_24);
    a1->f0xa0_32 = local_24;
    local_28 = a2->f0x30_32;
    v2 = (struct s_144938d60_32 *)a3->f0x8_64;
    sub_140005d30(a3->f0x0_64, v2->f0x0_64, v2->f0x30_32, 0xc68a48f6, 0xfb46d926, &local_28);
    a1->f0xa4_32 = local_28;
    return;
}
