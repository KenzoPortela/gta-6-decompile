#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69020.h"

int8_t sub_141d83870(struct s_141d83870_0 *a1, struct s_140dcee40_0 *a2, struct s_141d83870_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_141d83870_32 *v5;
    uint8_t v6;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 1;
    v2 = a1->f0x550_32;
    if (((v2 == 0) | (v2 == a4)) != 0) {
        return 0;
    }
    v3 = a1->f0x1e0_64;
    if ((uint8_t)sub_140300400(a3, 0) == 0) {
        v4 = (uint32_t)sub_145b69020(a2, a4, a3, sub_140fcd130(v3));
        if (v4 != 0) {
            if (v4 != 2) {
                return 0;
            }
            v5 = (struct s_141d83870_32 *)sub_140dcee40(a2, a1->f0x2d8_32);
            if (v5 == NULL) {
                return 0;
            }
            v6 = 1;
            if ((v5->f0x6_8 & 0x20) == 0) {
                return 0;
            }
            return v6;
        }
    }
    if ((a3->f0x3a_8 & 0x18) != 0) {
        *(uint8_t *)v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x77b14c55)   != 0 && (a3->f0x278_8 & 8) == 0) {
        v7 = sub_140d8aa30(a1, 0);
        return (uint8_t)v7 ^ 1;
    }
    return 0;
}
