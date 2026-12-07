#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dafb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457dafb0(struct s_1457dafb0_0 *a1)
{
    void *v1;

    sub_1400056a0(a1);
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
