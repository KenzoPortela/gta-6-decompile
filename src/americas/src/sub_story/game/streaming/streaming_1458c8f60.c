#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458c8f60.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ef0.h"

void sub_1458c8f60(struct s_1458c8f60_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 64;
    sub_144e9b640(v1);
    if (a1->f0x60_32 == 8) {
        sub_144e9b630(v1); return;
    }
    v2 = a1->f0x58_32;
    a1->f0x58_32 = v2 + 1;
    if (v2 == 7) {
        a1->f0x58_32 = 0;
    }
    *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x58_32 << 3)) = *(uint64_u *)a2;
    a1->f0x60_32 = a1->f0x60_32 + 1;
    sub_144e9b630(v1);
    sub_145546ef0((void *)a1 + 104); return;
}
