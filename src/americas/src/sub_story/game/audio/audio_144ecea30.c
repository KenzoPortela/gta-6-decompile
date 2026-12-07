#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ecea30.h"
#include "americas/src/sub_story/game/control/control_14006ff90.h"
#include "americas/src/sub_story/game/audio/audio_14006ffe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"

void sub_144ecea30(struct s_144ecea30_0 *a1)
{
    uint32_t v1, v7, v12, v13, v14, v16, v17, v18, v19, v24;
    uint64_t v2, v9, v15, v21, v22, v23;
    uint16_t v3, v6, v11;
    void *v4, *v5, *v8, *v10;
    bool v20;

    v1 = *(uint32_u *)&g_14aa31c40;
    if (v1 == a1->f0x3008_32) {
        return;
    }
    v2 = *(uint16_u *)&g_149af4f30;
    v3 = 24;
    do {
        v4 = (void *)a1 + ((uint64_t)(uint16_t)v2 << 1);
        if (*(uint16_u *)(v4 + 9224) == 0 && *(uint16_u *)(v4 + 7688) == 0) {
            v5 = v4 + 0x2a08;
            v6 = *(uint16_u *)v5 + 1;
            *(uint16_u *)v5 = v6;
            if (v6 >= 3) {
                sub_14006ff90(a1, v2);
                v2 = *(uint16_u *)&g_149af4f30;
            }
        } else {
            *(uint16_u *)(v4 + 0x2a08) = 0;
        }
        v7 = (uint32_t)v2 + 1;
        *(uint16_u *)&g_149af4f30 = v7;
        v2 = v7;
        v3 = v3 - 1;
    } while (v3 != 0);
    if ((uint16_t)v7 == 768) {
        *(uint16_u *)&g_149af4f30 = 0;
    }
    v8 = (void *)a1 + 0x3030;
    v9 = 0;
    do {
        v10 = v8 + v9 * 1128;
        if (*(uint8_t *)(v10 + 1120) != 1) goto continue_b12;
        if ((uint32_t)sub_144ecebc0(v10) != 0) goto continue_b12;
        v11 = *(uint16_u *)(v10 + 1118);
        sub_14006ffe0(v10);
        v12 = a1->f0x3010_32;
        if (a1->f0x3018_32 - a1->f0x3014_32 >= v12) goto continue_b12;
        v13 = v12;
        do {
            v14 = v13 - 1;
            v15 = a1->f0x3018_32;
            for (;;) {
                v16 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)((uint32_t)v15 & v14) << 2));
                if (v16 != (uint32_t)v15) {
                    v17 = a1->f0x3018_32;
                    if (v16 < (uint32_t)v15) break;
                    v15 = v17;
                } else {
                    v18 = v15 + 1;
                    v19 = atomic_cas32((uint64_t)&a1->f0x3018_32, (uint32_t)v15, v18);
                    v20 = (uint32_t)v15 == v19;
                    v21 = v20 ? v15 : (uint64_t)v19;
                    if ((uint32_t)v15 == v19) {
                        v22 = (uint32_t)v21 & v14;
                        *(uint16_u *)(a1->f0x3028_64 + (v22 << 1)) = v11;
                        v23 = a1->f0x3020_64 + (v22 << 2);
                        (void)(atomic_xchg32(v23, v18));
                        goto continue_b12;
                    }
                    v15 = v21;
                }
            }
            v24 = a1->f0x3010_32;
            v13 = v24;
        } while (v17 - a1->f0x3014_32 < v13);
    continue_b12:
        v9 = v9 + 1;
    } while (v9 != 205);
    a1->f0x3008_32 = v1;
    return;
}

int32_t sub_144ecebc0(struct s_144ecebc0_0 *a1)
{
    return a1->f0x454_32;
}
