#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e42750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_142e42750(void)
{
    int32_t v1;
    uint64_t v2;
    struct s_142e42750_32 *v3;

    v1 = *(uint32_u *)g_14a4a9284;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_142e42750_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a4a9284 + (v2 << 2)));
        if (v3 == NULL) goto continue_142e427ae;
        if ((uint8_t)sub_14506c670(v3->f0x20_64, v3->f0x9c_32) != 0 && (v3->f0xe8_32 & 0x380000) != 0x180000) {
            sub_1409ea760(v3);
        }
    continue_142e427ae:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
