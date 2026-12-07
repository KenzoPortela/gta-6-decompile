#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d59ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/animation/animation_1458db580.h"

uint64_t sub_144d59ae0(uint64_t a1, uint64_t a2, struct s_144d59ae0_2 *a3, uint64_t a4)
{
    struct s_144d59ae0_32 *v1;
    uint128_t v2;
    struct s_144d59ae0_33 *v3;
    struct s_144d59ae0_34 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144d59ae0_32 *)a3->f0x10_64;
    local_40 = a2;
    local_38 = a4;
    local_30 = 0xfff8000000000000;
    v2 = v1->f0x40_64;
    local_28 = *(uint128_u *)((void *)v1 + 72);
    sub_1458db640(v2, &local_28, &local_30);
    v3 = (struct s_144d59ae0_33 *)local_40;
    if (v3->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144d59ae0_34 *)local_38;
    v5 = local_30;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}
