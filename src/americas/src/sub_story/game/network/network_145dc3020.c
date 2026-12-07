#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68d90.h"
#include "americas/src/sub_story/game/task/ai_141e33a00.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_145dc3020(struct s_145dc3020_0 *a1, struct s_145dc3020_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v6, v9, v10;
    struct s_145dc3020_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_145dc3020_1 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 32) >> 5) & (v2 - 1)) << 5));
    if (*(uint32_u *)v3 != 0) {
        v4 = v2;
        for (;;) {
            v5 = sub_143e97d50(v3);
            v6 = v4 - 1;
            v7 = (uint32_t)v4;
            v8 = ((uint64_t)((uint32_t)v5 & v6) << 5) + v1;
            if ((uint32_t)(((((uint64_t)a2 < v8 ? v7 : 0) << 5) + (uint64_t)a2 - v8) >> 5) >= (uint32_t)(((((uint64_t)v3 >= v8 ? 0 : v7) << 5) + (uint64_t)v3 - v8) >> 5)) {
                v9 = v6;
            } else {
                a2->f0x8_32 = v3->f0x8_32;
                a2->f0x0_64 = v3->f0x0_64;
                sub_143e97de0((void *)a2 + 16, (void *)v3 + 16);
                v10 = a1->f0x0_32;
                v1 = a1->f0x8_64;
                v9 = v10 - 1;
                v4 = v10;
                a2 = v3;
            }
            v3 = (struct s_145dc3020_1 *)(v1 + ((uint64_t)(v9 & (uint32_t)(((uint64_t)v3 - v1 + 32) >> 5)) << 5));
            if (*(uint32_u *)v3 == 0) break;
        }
    }
    sub_1451e8820(a2);
    sub_145996880((void *)a2 + 16);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
