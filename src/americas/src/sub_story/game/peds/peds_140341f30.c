#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140341f30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f8a70.h"

struct s_140341f30_16 *sub_140341f30(struct s_144da24a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140341f30_16 *v2;

    v1 = sub_144da2350(sub_1451f8a70(a3));
    v2 = (struct s_140341f30_16 *)sub_144da24a0(a1, a2);
    v2->f0xc_32 = v1;
    return v2;
}
