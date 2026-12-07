#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f6ab70(struct s_141f6ab70_0 *a1)
{
    void *v1;

    sub_1406ac4a0(a1);
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
