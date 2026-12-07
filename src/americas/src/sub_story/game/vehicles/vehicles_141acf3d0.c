#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf3d0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b132b0.h"

int8_t sub_141acf3d0(struct s_141acf3d0_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_141b132b0(&local_18);
    v1 = local_18;
    return (a1->f0x88_64 == v1) & (v1 != -1);
}
