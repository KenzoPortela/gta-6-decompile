#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcfc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t sub_141fcfc20(uint64_t a1, uint64_t a2, struct s_141fcfc20_2 *a3)
{
    uint64_t rsi;
    uint8_t v1, v3;
    uint64_t v2;
    uint32_t v4;
    struct s_141fcfc20_33 *v5;
    struct s_141fcfc20_34 *v6;

    v1 = a3->f0x96_8 & 0x40;
    v2 = (uint32_t)((rsi & 0xffffffffffffff00) | v1);
    v3 = v1 >> 6;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    v5 = (struct s_141fcfc20_33 *)sub_140c82270(*(uint64_u *)(a3->f0x40_64 + 24));
    if (v5 != NULL) {
        v6 = (struct s_141fcfc20_34 *)sub_144fbbe70(v5->f0x9c_32);
        if (v6 != NULL && v3 == (v6->f0x96_8 & 0x40) >> 6) {
            v4 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return v4;
}
