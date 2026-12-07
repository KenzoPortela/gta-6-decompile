#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c7f770.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

void sub_144c7f770(void *a1, struct s_144c7f770_1 *a2)
{
    struct s_144c7f770_33 *v1;
    struct s_145416470_1 *v2;
    struct s_142ee6830_2 *v3;
    uint8_t local_14[4];

    if (a2->f0xc_32 == 5) {
        v1 = *(ptr_u *)a1;
        v2 = (struct s_145416470_1 *)sub_142ebde10(*(uint64_u *)(a2->f0x0_64 + 16), a2->f0x8_32, a1 + 8);
        v3 = (struct s_142ee6830_2 *)sub_145416470(v1->f0x10_64, v2);
        if (v3 != NULL) {
            sub_142ee6830(local_14, *(uint64_u *)a1, v3, 0xd14be095);
        }
    }
    return;
}
