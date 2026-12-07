#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa75a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int32_t sub_144aa75a0(struct s_144aa75a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_144aa75a0_32 *v3;
    uint32_t v4, v5;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = 0x3fffff;
    sub_1400bf810(a2, &local_2c, 0);
    if ((~local_2c & 0x3fffff) == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa75a0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = local_2c & 0x3fffff;
            v5 = *(uint32_u *)(v3->f0x20_64 + 92) & 0x3fffff;
            return v5 != 0x3fffff ? (uint32_t)((v4 == v5) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff);
        }
    }
    return 0;
}
