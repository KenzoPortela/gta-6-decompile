#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c460.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int32_t sub_143c2c460(struct s_143c2c460_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    struct s_143c2c460_32 *v4;
    void *v5;
    uint128_t v6, v7;
    uint32_t v8;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140350210_0 *)sub_1407ba630(local_78);
    }
    v4 = (struct s_143c2c460_32 *)sub_144f1f810(a2);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141beebd0(v3, a3) != 0) {
        sub_1403501b0(v3, &local_88, 0);
        v5 = (void *)v4->f0x18_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint128_t *)((void *)v4 + 144);
        v7 = local_88;
        local_48 = *(uint128_t *)((void *)v4 + 160);
        local_38 = v6;
        local_58 = v7;
        local_68 = v7;
        if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) != 0) {
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_88, &local_58, &local_68);
            return v8;
        }
    }
    return 0;
}
