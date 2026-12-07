#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96170.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a96170(struct s_142a96170_0 *a1, uint16_t a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_142a96170_0 *v2;
    uint16_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 << 6) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0xa_16;
        if (v3 == 0) goto continue_b7;
        v4 = v2->f0x0_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 5;
        v6 = 0;
        do {
            sub_142a95d30(v4 + v6);
            v6 = v6 + 40;
        } while (v5 != v6);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b7:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
