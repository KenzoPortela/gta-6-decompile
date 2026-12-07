#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3f60.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1444f3f60(struct s_1444f3f60_0 *a1, struct s_1444f3f60_1 *a2)
{
    struct s_1444f3f60_32 *v1;
    void *v2, *v5;
    uint128_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1444f3f60_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 28);
    if (v1 == NULL) {
        return 0;
    }
    if ((int8_t)v1->f0x8_8 > -1) {
        return 0;
    }
    local_68 = *(uint128_t *)a1->f0x8_64;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)((void *)a2 + 144);
        v4 = local_68;
        local_38 = *(uint128_t *)((void *)a2 + 160);
        local_28 = v3;
        local_48 = v4;
        local_58 = v4;
        if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_68, &local_48, &local_58)   != 0) {
                v5 = (void *)a1->f0x0_64;
                *(uint8_t *)v5 = 1;
                return 1;
            }
        }
    }
    return 0;
}
