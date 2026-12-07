#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_142751180.h"

void sub_143c26380(struct s_143c26380_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_143c26380_32 *v3;
    struct s_143c26380_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26380_32 *)sub_1407ba630(local_28);
    if (v3 != NULL) {
        v4 = (struct s_143c26380_33 *)v3->f0x38_64;
        if (v4 != NULL && v4->f0x8_64 != 0) {
            sub_142751180(v3->f0x20_64, v4, a2); return;
        }
    }
    return;
}
