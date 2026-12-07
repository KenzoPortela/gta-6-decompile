#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_141fea650(struct class_146399310 *a1)
{
    struct s_141fea650_32 *v1;
    struct s_141fea650_33 *v2;
    struct s_141fea650_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_141fea650_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   != 0) {
        return 0;
    }
    v2 = (struct s_141fea650_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141fea650_34 *)sub_144efb2c0(v2->f0x158_32);
    if (v3 != NULL) {
        v4 = v3->f0x184_32;
        if (v4 != a1->f0xace8_32) {
            v5 = sub_140083270(v3->f0x18c_32);
            if ((uint8_t)v5 != 0) {
                a1->f0xace8_32 = v4;
                return 1;
            }
        }
    }
    return 0;
}
