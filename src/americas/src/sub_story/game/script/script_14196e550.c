#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"

int32_t sub_14196e550(void *a1)
{
    struct s_14196e550_32 *v1;
    uint64_t v2;
    struct s_14196e550_33 *v3;
    uint32_t v4;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_14196e550_32 *)sub_14196e5b0(&local_18);
    if (v1 != NULL) {
        v2 = v1->f0x188_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_149e576c8;
            v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
            return ror32((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4, 24);
        }
    }
    return 0;
}
