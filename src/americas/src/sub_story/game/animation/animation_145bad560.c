#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bad560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/animation/animation_141db6730.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int32_t sub_145bad560(struct s_145bad560_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_141adaaf0(local_20);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 != 0) {
        v3 = sub_1407ba630(local_30);
        if (v3 != 0) {
            sub_141db6730(sub_14546c500(), local_30, v3);
            v4 = *(uint32_u *)local_30;
            sub_141adabc0(local_20);
            return v4;
        }
    }
    v4 = 0;
    sub_141adabc0(local_20);
    return v4;
}
