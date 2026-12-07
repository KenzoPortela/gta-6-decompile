#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int32_t sub_143c2e270(struct s_143c2e270_0 *a1)
{
    uint64_t v1, v2;
    struct s_14522cfc0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14522cfc0_0 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return sub_141b3cd50(v3);
        }
    }
    return 0;
}
