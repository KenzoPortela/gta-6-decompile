#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141100.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t sub_1411cc800(struct s_1411cc800_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    uint8_t v2;
    struct s_1411cc800_33 *v4;

    if ((uint8_t)sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x6ce_8 != 1) {
        return v1;
    }
    v2 = a1->f0x6cc_8;
    if (a1->f0x16c_32 > v2) {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 368);
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    if (v4->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1411cc890() != 0) {
        return v1;
    }
    return 0;
}

int32_t sub_1411cc890(void)
{
    struct s_1411cc890_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = (struct s_1411cc890_32 *)sub_140d9b440(sub_145073c10());
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x1b84_8;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
