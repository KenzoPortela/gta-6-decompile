#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142107850.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe7c0.h"
#include "americas/src/sub_story/game/audio/audio_14199f1e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_142107850(struct class_146655fc0 *a1)
{
    struct s_142107850_33 *v1;
    struct class_14633ab10 *v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_142107850_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1->f0x1f40_32 == 0) {
        sub_14199f1e0(v1);
    }
    v2 = (struct class_14633ab10 *)a1->f0x288_64;
    if (v2 == NULL) {
        if (a1->f0x298_64 == 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    } else if (v2->f0x24_8 == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_1416fe8c0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x5de_8) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
        sub_14546c910(a1, 3);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_140eccea0(a1, 0) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
