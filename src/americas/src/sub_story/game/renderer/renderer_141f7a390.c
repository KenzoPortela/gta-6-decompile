#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a390.h"
#include "americas/src/sub_story/game/streaming/streaming_1400fde50.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_141a1a230.h"

void sub_141f7a390(struct s_141f7a390_0 *a1, uint64_t a2)
{
    struct s_141f7a390_32 *v1;

    v1 = (struct s_141f7a390_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v1 = (struct s_141f7a390_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 56);
        a1->f0x28_64 = (uint64_t)v1;
    }
    v1->f0x10_64 = (uint64_t)sub_141962500;
    v1->f0x18_64 = (uint64_t)sub_1400fde50;
    v1->f0x20_64 = (uint64_t)sub_141a1a230;
    v1->f0x28_64 = a2;
    return;
}
