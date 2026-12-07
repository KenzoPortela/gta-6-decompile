#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"

void sub_145a6ef50(uint32_t a1, void *a2)
{
    struct s_145a6ef80_0 *v1;
    uint64_t local_10;

    v1 = (struct s_145a6ef80_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        local_10 = *(uint64_u *)a2;
        sub_145a6ef80(v1, &local_10);
    }
    return;
}

void sub_145a6ef80(struct s_145a6ef80_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint64_t local_30;

    if (a1->f0x88c_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x890_64 + v1);
        local_30 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(v3, &local_30) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x88c_32) {
            return;
        }
        v1 = v1 + 12;
    }
    v4 = (void *)a1 + 2184;
    v5 = (v2 << 2) + (v2 << 3);
    sub_14139b230(a1->f0x890_64 + v5);
    sub_145a6f020(v4, v5 + a1->f0x890_64); return;
}

void sub_145a6f020(struct s_145a6f020_0 *a1, struct s_141a0c9a0_0 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v1 + v2 * 12;
    if (v3 != a2) {
        sub_141a0c9a0(a2, v3);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    sub_14139b230(v1 + v2 * 12);
    return;
}
