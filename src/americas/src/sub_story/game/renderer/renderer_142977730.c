#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142977730.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"

int32_t sub_142977730(struct s_142977730_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v6;
    uint64_t v2, v8, v11;
    uint128_t v3, v4, v9, v10;
    void *v5, *v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)a2;
        v5 = (void *)a1->f0x18_64;
        v6 = v1 - 1;
        v7 = v5;
        v8 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v9 = *(uint128_t *)v7;
            v10 = *(uint128_t *)(v5 + ((uint64_t)v6 << 4));
            local_88 = v3;
            local_78 = v4;
            local_98 = v10;
            local_a8 = v9;
            if ((uint8_t)sub_1451815d0(&local_78, &local_88, &local_98, &local_a8) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v11 = v8 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v11 < v1);
            v6 = v8;
            v7 = v7 + 16;
            v8 = v11;
        } while (v1 != v8);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
