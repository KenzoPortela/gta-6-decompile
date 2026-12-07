#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"

void sub_143c25010(struct s_143c25010_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_140d0f070_0 *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140d0f070_0 *)sub_1407ba630(local_38);
        if (v3 != NULL) {
            local_28 = *(uint128_t *)a3;
            sub_142ff34b0(v3, a2, &local_28);
        }
    }
    return;
}
