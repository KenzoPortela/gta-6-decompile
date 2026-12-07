#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141af2a90(struct s_141af2a90_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x24_8 == 0) {
        v1 = a1->f0x10_64;
        if (v1 == 0) {
            return;
        }
        sub_144d9c130(v1);
        v2 = (void *)a1 + 16;
    } else {
        sub_1406b9940((void *)a1 + 4);
        v2 = (void *)a1 + 16;
    }
    *(uint64_u *)v2 = 0;
    return;
}
