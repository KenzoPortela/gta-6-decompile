#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7d20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6a20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"

uint64_t sub_142ad7d20(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_142ad7d20_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(ptr_u *)a1;
    v2 = a3;
    if (a4 == 0) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), &local_30);
        v3 = v1->f0x28_64 + (v2 << 3);
        sub_1413c69d0(*(uint32_u *)v3, *(uint32_u *)(v3 + 4), local_30);
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), &local_2c);
        v4 = v1->f0x28_64 + (v2 << 3);
        sub_1413c6ad0(*(uint32_u *)v4, *(uint32_u *)(v4 + 4), local_2c);
    }
    return sub_1413c6a20(*(uint64_u *)a2, *(uint64_u *)(v1->f0x28_64 + (v2 << 3)), a4);
}
