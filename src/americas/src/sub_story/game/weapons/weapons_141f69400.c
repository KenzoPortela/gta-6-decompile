#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141f69400(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v7, v10;
    struct s_141f69400_32 *v2;
    uint8_t v3, v4, v6;
    struct s_141f69400_33 *v5;
    struct s_141f69400_34 *v8;
    bool v9;

    v1 = *(uint32_u *)&g_14a943768;
    v2 = *(ptr_u *)&g_14ab760c8;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0) {
            v3 = v2->f0xfa_8;
            if (v3 > 6 || !(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
                v4 = 0;
                goto L_b2;
            }
            v5 = *(ptr_u *)&g_147455738;
            *(uint32_u *)&g_147455744 = v1;
            if ((void *)v5 == v2) {
                v4 = 1;
                goto L_b3;
            }
            sub_14546b690(&g_147455738, v2);
            v4 = 1;
            goto L_b2;
        }
    }
    v4 = 0;
L_b2:
    v5 = *(ptr_u *)&g_147455738;
L_b3:
    if (v5 == NULL) {
        v6 = 0;
        *(uint8_t *)&g_147455740 = v6;
        return;
    }
    v7 = v5->f0x9c_32;
    v8 = (struct s_141f69400_34 *)sub_144fe39f0(v7);
    if (v8 != NULL) {
        if (sub_1451a56d0(v8->f0x78_64) != 0) {
            v9 = v5 == NULL;
            v10 = *(uint32_u *)(sub_1451a56d0(*(uint64_u *)(sub_144fe39f0(v7) + 120)) + 208) & 0x7ff;
            if ((v4 | v9 | (v10 != 538)) == 0) {
                v6 = v1 - *(uint32_u *)&g_147455744 < 0x4e21;
                *(uint8_t *)&g_147455740 = v6;
                return;
            }
        }
    }
    v6 = 0;
    *(uint8_t *)&g_147455740 = v6;
    return;
}
