#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"

uint64_t sub_143c31630(struct s_143c31630_0 *a1)
{
    uint64_t v1, v2;
    struct s_141924080_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141924080_0 *)sub_1407ba630(local_10);
    }
    return sub_141924080(v3);
}
