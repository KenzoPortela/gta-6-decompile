#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a9d950.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_14479ea30.h"

void sub_144a9d950(struct s_144a9d950_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9d950_32 *v3;
    struct s_14479ea30_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9d950_32 *)sub_140d35050(local_18);
    if (v3 != NULL && (v3->f0xe8_32 & 0x380000) == 0x180000) {
        v4 = (struct s_14479ea30_0 *)sub_140aa52a0(v3->f0x9c_32, 0x1324c9da);
        if (v4 != NULL) {
            sub_14479ea30(v4, a2); return;
        }
    }
    return;
}
