#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad7350.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

uint64_t sub_142ad7350(void *a1, uint64_t a2)
{
    uint64_t rax;
    struct s_142ad7350_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_144f92060(a2, &local_68);
        v3 = (void *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = *(uint128_t *)((void *)v1 + 144);
            v5 = local_68;
            local_38 = *(uint128_t *)((void *)v1 + 160);
            local_28 = v4;
            local_48 = v5;
            local_58 = v5;
            if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
                v2 = VCALL(v3, 8)(v3, &local_68, &local_48, &local_58);
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
