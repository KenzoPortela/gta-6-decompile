#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"

uint64_t sub_1415183e0(struct s_1415183f0_0 *a1)
{
    return sub_1415183f0(a1);
}

uint64_t sub_1415183f0(struct s_1415183f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v1 = sub_1415183f0(v1);
    }
    a1->f0x20_32 = a1->f0x20_32 - 1;
    return v1;
}
