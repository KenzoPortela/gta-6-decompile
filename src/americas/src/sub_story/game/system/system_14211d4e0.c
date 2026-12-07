#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14211d4e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"

void sub_14211d4e0(struct s_14211d4e0_0 *a1, struct s_14211d4e0_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    a1->f0x0_32 = 0xfffcffff;
    if (a2 == NULL) {
        local_38 = *(uint128_t *)a3;
        sub_144dece80(a1, &local_38, 1);
    } else {
        v1 = a2->f0xa0_32;
        a1->f0x0_32 = v1;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
            local_48 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_48, local_28);
            sub_144dece80(&local_4c, local_28, 1);
            a1->f0x0_32 = local_4c;
        }
    }
    return;
}
