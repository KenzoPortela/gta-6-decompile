#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141742050.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/audio/audio_140be7100.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"

void *sub_141742050(struct s_141742050_0 *a1, struct s_141742050_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint32_t local_11c;
    uint8_t local_118[258];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xa2b562e8)   == 0) {
        v1 = NULL;
    } else {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(uint16_u *)&local_118[72] = 0;
        local_11c = 0;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        v2 = (void *)a1->f0x58_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            VCALL(v2, 1)(v2, &local_11c, local_118);
            v3 = local_11c;
        }
        v1 = (void *)sub_140be73c0(a2->f0xac_32, a2->f0xb0_64, v3);
    }
    return v1;
}
