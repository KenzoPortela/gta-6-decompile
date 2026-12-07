#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

int32_t class_1463ae850::vf2(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    struct s_142ef0980_32 *v4;
    uint8_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = this->f0x8_64;
        local_48 = local_28;
        v4 = (struct s_142ef0980_32 *)sub_1455293a0(v3, &local_48);
        if (v4 == NULL) {
            v5 = (uint8_t)(uint64_t)v4;
        } else {
            v6 = sub_141425530(v4->f0xfc_32, ((void *)(v4->f0x100_64)), this->f0x10_32);
            v5 = (uint32_t)v6 != -1;
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4 != NULL) & v5);
    }
    return v2;
}
