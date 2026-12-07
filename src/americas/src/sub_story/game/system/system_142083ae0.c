#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142083ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"

int8_t sub_142083ae0(struct s_142083ae0_0 *a1)
{
    uint64_t v1, v2;
    struct s_142083ae0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142083ae0_32 *)sub_1407ba630(local_10);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            return sub_14502f040(v3, 0);
        }
        return (v3->f0xb1_8 & 4) >> 2;
    }
    return 0;
}
