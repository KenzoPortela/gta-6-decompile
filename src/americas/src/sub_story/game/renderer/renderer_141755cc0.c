#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141755cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"

void sub_141755cc0(struct s_141755cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_141755cc0_32 *v3;
    uint32_t v5;
    struct s_141755cc0_33 *v8;
    void *v9, *v10, *v11;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141755cc0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = sub_141755d40(v3->f0x9c_32);
            v5 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v6 = (uint64_t)(a2 >> 5) << 2;
            v7 = v4 + v6 + 4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v5;
            v8 = (struct s_141755cc0_33 *)sub_141155000(v3);
            if (v8 != NULL) {
                v9 = (void *)v8 + v6;
                v10 = v9 + 0x302c;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5;
                v11 = v9 + 3720;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v5;
                v8->f0x3078_8 = v8->f0x3078_8 | 1;
            }
        }
    }
    return;
}
