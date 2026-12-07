#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad7260.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

uint64_t sub_142ad7260(void *a1, void *a2)
{
    struct s_142ad7260_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        local_28 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_28, &local_78);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)((void *)v1 + 144);
            v4 = local_78;
            local_48 = *(uint128_t *)((void *)v1 + 160);
            local_38 = v3;
            local_58 = v4;
            local_68 = v4;
            if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) != 0) {
                v5 = VCALL(v2, 8)(v2, &local_78, &local_58, &local_68);
                return v5;
            }
        }
    }
    return 0;
}
