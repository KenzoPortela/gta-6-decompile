#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void sub_145e8b700(struct s_145e8b700_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_145e8b700_32 *v3;
    struct s_140967b90_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e8b700_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (1.0f >= as_f32((uint32_t)a2)) {
            v4 = (struct s_140967b90_0 *)sub_144ec8c40(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140967b90(v4, a2, 0, 0, 1, 0);
            }
        }
    }
    return;
}
