#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f531f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

uint64_t sub_142f531f0(struct s_142f531f0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    uint32_t v3;
    struct s_14117c1a0_0 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0xb273_8 = a1->f0xb273_8 & 0xf7;
    v1 = sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == 0) {
        return v1;
    }
    if (a3 == 0) {
        v2 = sub_144fd53c0();
        v3 = a1->f0xb154_32;
        if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v2) <= 0x240c83ff) {
            v4 = sub_144fd53c0();
            v5 = sub_144dc06d0(v3, (uint32_t)v4);
            if ((uint32_t)v5 < 0xea60) {
                return v5;
            }
        }
        v6 = sub_1451ad1b0(a1);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
    } else {
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, &local_38);
        *(uint128_t *)a2 = local_38;
        v7 = sub_1451ad1b0(a1);
        if ((uint8_t)v7 != 0) {
            return v7;
        }
        a1->f0xb154_32 = (uint32_t)sub_144fd53c0();
    }
    a1->f0xb174_32 = (uint32_t)sub_144fd53c0();
    local_48 = *(uint128_t *)a2;
    sub_140f50c00(a1, &local_48);
    v8 = (struct s_14117c1a0_0 *)VCALL(a1, 48)(a1);
    if (v8 == NULL) {
        v1 = (uint64_t)v8;
    } else {
        v1 = sub_14117c1a0(v8, v1);
        if (v1 != 0) {
            local_58 = *(uint128_t *)a2;
            v1 = VCALL(v1, 4)(v1, &local_58);
        }
    }
    return v1;
}
