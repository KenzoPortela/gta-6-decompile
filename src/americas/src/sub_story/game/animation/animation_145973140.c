#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973140.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_141c86d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"

void sub_145973140(struct s_145973140_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141c86d10(a1->f0xb8_32, a1->f0xc0_64, a2);
    if (__builtin_expect(!!((uint32_t)v1 != -1), 0)) {
        sub_1422a6420((void *)a1 + 184, (uint32_t)v1); return;
    }
    return;
}
