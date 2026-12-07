#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb890.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a220.h"
#include "americas/src/sub_story/game/audio/audio_1458fb060.h"

void sub_1444fb890(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_1444fb890_32 *v2;
    uint32_t v3;
    uint64_t local_18;

    if (a1 == 3) {
        if (*(uint8_t *)&g_149e24bc3 != 0) {
            v1 = (void *)&g_149e24bc3;
            goto L_b13;
        }
        v1 = (void *)&g_149e24bc3;
    } else if (a1 == 1) {
        if (*(uint8_t *)&g_149e24bc2 != 0) {
            v1 = (void *)&g_149e24bc2;
            goto L_b13;
        }
        v1 = (void *)&g_149e24bc2;
    } else {
        if (a1 != 0) goto L_b9;
        if (*(uint8_t *)&g_149e24bc1 != 0) {
            v1 = (void *)&g_149e24bc1;
            goto L_b13;
        }
        v1 = (void *)&g_149e24bc1;
    }
    if ((uint8_t)a2 != 0) {
    L_b13:
        *(uint8_t *)v1 = a2;
        sub_1458fb060(a1, 0, a2, a3);
    }
L_b9:
    v2 = (struct s_1444fb890_32 *)sub_1418af640(*(uint64_u *)&g_14ab56e38, a1);
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x10_64 + 8);
        local_18 = v3;
        if (v3 != 0) {
            sub_14263a220((uint8_t)a2, &local_18);
        }
    }
    return;
}
