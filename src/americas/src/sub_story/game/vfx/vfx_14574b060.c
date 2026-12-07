#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b060.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/network/network_142306740.h"

void sub_14574b060(struct s_14574b060_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_142306740_0 *v2;

    v1 = *(uint64_u *)a2;
    VCALL(v1, 6)(v1);
    VCALL(v1, 4)(v1, 0);
    v2 = (void *)a1 + 56;
    if ((((uint64_t)a1 + 1848 <= v1) | ((uint64_t)v2 > v1)) != 0) {
        v2 = (void *)a1 + 1888;
        if ((((uint64_t)a1 + 3680 <= v1) | ((uint64_t)v2 > v1)) != 0) {
            sub_140093420(a1->f0x18_64, a2); return;
        }
    }
    sub_142306740(v2, v1); return;
}
