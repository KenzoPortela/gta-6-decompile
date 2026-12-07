#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1403c7d20(void *a1, struct s_1403c7d20_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v5;
    struct s_1403c7d20_32 *v6;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = a1 + (uint64_t)a4 * 24;
    v3 = v2 + 44;
    v4 = *(uint32_u *)v3;
    if (v4 <= v1) {
        if (v4 + *(uint32_u *)(v2 + 48) >= v1) {
            if (*(int32_u *)(v2 + 40) > (int32_t)a3) {
                if (a2 == NULL) {
                    return;
                }
                sub_14055dec0(a2->f0x28_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 48); return;
            }
        }
    }
    v5 = v2 + 32;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = v1;
    } else {
        sub_14055dec0(v6->f0x28_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
        a3 = (uint32_t)a3;
        v7 = *(uint32_u *)&g_14abbef44;
    }
    *(ptr_u *)v5 = a2;
    *(uint32_u *)(v2 + 40) = a3;
    *(uint32_u *)(v2 + 48) = 1;
    *(uint32_u *)v3 = v7;
    return;
}
