#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d675c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/text/text_143d675b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_143d675c0(struct s_144f3ea40_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143d675c0_32 *v2;

    v1 = a3;
    v2 = (struct s_143d675c0_32 *)sub_143d675b0(a1, a2);
    if (v2 != NULL) {
        v1 = (v1 & 0xffffffffffffff00) | ((v2->f0xc0_8 & 2) >> 1);
    }
    return v1;
}
