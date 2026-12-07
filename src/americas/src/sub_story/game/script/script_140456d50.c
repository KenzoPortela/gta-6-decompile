#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int8_t sub_140456d50(struct s_145213ad0_0 *a1)
{
    struct s_140456d50_32 *v1;
    struct s_140456d50_36 *v2;
    struct s_140456d50_35 *v3;
    uint64_t v4;
    struct s_140456d50_34 *v5;

    v1 = (struct s_140456d50_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v2 = *(ptr_u *)&g_14ab56d88;
        v3 = (struct s_140456d50_35 *)sub_140456de0(v2->f0x10_64, v2->f0x18_16, v1);
    } else {
        v4 = sub_140456e10(v1, 0x378ad10c);
        v5 = *(ptr_u *)&g_14ab56d88;
        v3 = (struct s_140456d50_35 *)sub_140456de0(v5->f0x10_64, v5->f0x18_16, v1);
        if ((uint8_t)v4 == 0) {
            return 1;
        }
    }
    if (v3 != NULL && (v3->f0x28_8 & 3) != 0) {
        return 1;
    }
    return 0;
}
