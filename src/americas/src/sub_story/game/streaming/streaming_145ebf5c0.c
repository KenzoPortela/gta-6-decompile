#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebf5c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ebf5c0(struct s_145ebf5c0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 24;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
