#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c840.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c8b0.h"

void sub_14583c840(struct s_14583c840_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_31;

    sub_141848cd0(a1, &local_31);
    v1 = local_31;
    if (v1 == 1) {
        v2 = a1->f0x20_64;
        sub_14583c8b0((void *)a1 + 24, a1->f0x30_64, a3);
        v3 = a3 - v2;
        if (a3 > v2) {
            memset((v2 << 2) + a1->f0x18_64, 0, v3 << 2);
        }
    }
    *(uint8_t *)a2 = v1;
    return;
}
