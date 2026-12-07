#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b48040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_140b48040(struct s_140b48040_0 *a1)
{
    struct s_140b48040_32 *v1, *v2;

    v1 = (struct s_140b48040_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = v1;
    } else if (v1->f0x154_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b48040_32 *)sub_140329f40(a1, 0x119f1244);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
