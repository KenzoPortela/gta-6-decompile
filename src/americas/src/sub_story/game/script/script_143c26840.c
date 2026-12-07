#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_14594ee50.h"

void sub_143c26840(void *a1, uint8_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_143c26860(&local_18, a2);
    return;
}

void sub_143c26860(struct s_143c26860_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_143c26860_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26860_32 *)sub_1407ba630(local_18);
    if (v3 == NULL || (uint8_t)(v3->f0x30_8 - 2) >= 3) {
        return;
    }
    if (a2 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = 5;
    }
    sub_14594ee50(v3, v4, 0); return;
}
