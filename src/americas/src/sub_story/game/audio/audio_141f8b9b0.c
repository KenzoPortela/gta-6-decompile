#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b9b0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_141f8b9b0(struct s_141f8b9b0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t v2;
    uint32_t local_1c;

    sub_1451d2260(a2, &local_1c, 4);
    v1 = (void *)sub_144d9c140(16, local_1c);
    a1->f0x10_64 = (uint64_t)v1;
    v2 = local_1c;
    a1->f0x18_32 = v2;
    sub_1451d2260(a2, v1, v2);
    return;
}
