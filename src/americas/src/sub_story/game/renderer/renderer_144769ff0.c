#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144769ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144769ff0(struct s_144769ff0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 501) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 5) + (v2 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, a1->f0x10_64, ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6));
    }
    v4 = (void *)a1->f0x10_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v4)) == 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
