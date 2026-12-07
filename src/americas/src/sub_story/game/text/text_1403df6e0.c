#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403df6e0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/audio/audio_141874de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

int8_t sub_1403df6e0(struct s_1403df6f0_0 *a1)
{
    return sub_1403df6f0(a1);
}

int8_t sub_1403df6f0(struct s_1403df6f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    v2 = VCALL(v1, 16)(v1, &g_148fe6450);
    if ((uint8_t)v2 != 0) {
        VCALL(a1, 15)(a1, &local_28);
        local_38 = local_28;
        sub_145335670(&local_38, &local_40);
        v3 = sub_1418750d0(local_40);
        v2 = (v3 & 0xffffffffffffff00) | 3;
        if (v3 != 0) {
            return v2;
        }
    }
    return (v2 & 0xffffffffffffff00) | 2;
}
