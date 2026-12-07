#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void *sub_141a486c0(struct s_141a48750_0 *a1, struct s_141a48750_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144dd3550_0 *v3;
    uint32_t local_44;

    v1 = a5;
    v2 = sub_144e66270(a3);
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(a3, &local_44);
    return (void *)sub_141a48750(a1, a2, sub_144dd3550(v3, local_44, 42), (uint32_t)v2, a4, v1);
}
