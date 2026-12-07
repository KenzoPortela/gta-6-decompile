#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b7150.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1424b7150(uint32_t a1)
{
    struct s_140d34ae0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140d34ae0_0 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = sub_140d34ae0(v1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
