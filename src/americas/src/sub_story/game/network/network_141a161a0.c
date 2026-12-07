#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a161a0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606a20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_141a161a0(struct class_14634d550 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    sub_144ecf9d0(a1);
    local_11 = 0;
    v1 = sub_141a161f0(a1, &local_11);
    sub_14546c910(a1, (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_144ecf9b0(); return;
}

uint64_t sub_141a161f0(struct class_14634d550 *a1, void *a2)
{
    *(uint8_t *)a2 = 1;
    return ((uint64_t)(uint8_t)sub_141606a20(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x118_64) << 1) + 2;
}
