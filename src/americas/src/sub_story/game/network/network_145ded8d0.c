#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded8d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_145ded8d0(void *a1, uint64_t a2)
{
    struct s_144dd3550_0 *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a2, &local_24);
    v2 = sub_144dd3550(v1, local_24, 171);
    *(uint64_u *)a1 = v2;
    return v2 != 0;
}
