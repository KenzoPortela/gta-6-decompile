#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dc80.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"

void sub_145b6dc80(struct class_146660100 *a1)
{
    uint64_t v1;

    v1 = sub_145b6dcc0(a1);
    if ((uint32_t)v1 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_141a71850(a1, (uint32_t)v1); return;
}
