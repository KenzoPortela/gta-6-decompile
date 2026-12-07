#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_140ca3af0(struct s_140ca3af0_0 *a1)
{
    uint32_t local_14;

    sub_140ca3b20(a1, &local_14);
    a1->f0x12c4_32 = local_14;
    return;
}

void sub_140ca3b20(struct s_140ca3b20_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140ca3b20_32 *v2;
    void *v3;

    v1 = sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_140ca3b20_32 *)sub_144eb37f0(v1 + 64);
        if (v2 != NULL) {
            if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
                v3 = (void *)&g_1492dd3f0;
                *(uint32_u *)a2 = *(uint32_u *)v3;
                return;
            }
        }
    }
    v3 = (void *)a1 + 4800;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}
