#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb6250.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

uint64_t sub_142cb6250(void *a1, struct s_142cb6250_1 *a2)
{
    struct s_142cb6250_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a2->f0x58_8 & 1) != 0) {
        v1 = *(ptr_u *)a1;
        sub_144f92060(a2, &local_68);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)((void *)v1 + 144);
            v4 = local_68;
            local_38 = *(uint128_t *)((void *)v1 + 160);
            local_28 = v3;
            local_48 = v4;
            local_58 = v4;
            if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
                v5 = VCALL(v2, 8)(v2, &local_68, &local_48, &local_58);
                return v5;
            }
        }
    }
    return 0;
}
