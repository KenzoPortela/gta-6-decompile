#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b70d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b70d40(struct s_140b70d40_0 *a1)
{
    void *v1;

    sub_141492ec0(a1);
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
