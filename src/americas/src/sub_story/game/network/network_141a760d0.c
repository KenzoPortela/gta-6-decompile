#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a760d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"

void sub_141a760d0(void *a1, uint32_t a2)
{
    sub_141a760f0(a1 + (uint64_t)a2 * 464 + 528); return;
}

void sub_141a760f0(struct s_141a760f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141a760f0_32 *v3;
    uint64_t local_28;

    v1 = a1->f0x144_32;
    if (v1 == 0) {
        a1->f0x140_64 = 6;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 328);
        if (v3 != NULL) {
            local_28 = (uint64_t)v3;
            sub_144859510(a1->f0x0_32, v3->f0x1c_32);
            sub_1408925f0(&local_28);
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    a1->f0x140_64 = 6;
    return;
}
