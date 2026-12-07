#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14320a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14320a0d0(struct s_14320a0d0_0 *a1)
{
    struct s_14320a0d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14320a0d0_32 *)a1->f0xed0_64;
    }
    return;
}

void sub_14320a100(struct s_14320a100_0 *a1)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_c = 0;
        if (__builtin_expect(!!((uint8_t)sub_14027f120(v2, 0x1f3210c75, &local_c) != 0), 1)) {
            return;
        }
    }
    sub_14320a0d0(a1); return;
}
