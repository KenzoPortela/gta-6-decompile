#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cbbe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546fa0.h"

void sub_1458cbbe0(struct s_1458cbbe0_0 *a1, struct s_145546fa0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_141700ee0(a1);
    sub_145546fa0((void *)a1 + 16, a2);
    v1 = a1->f0x20_32;
    if ((uint8_t)sub_1417b3b40(v1) != 0) {
        v2 = sub_144dd0bd0(v1);
        if (v2 != 0) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)a1 = local_28;
        }
    }
    return;
}
