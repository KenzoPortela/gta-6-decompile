#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425159f0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"

void sub_1425159f0(struct s_1425159f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7;
    uint8_t local_508[40];
    uint8_t local_4e0[1224];

    sub_140682e10(local_508);
    if (*(uint8_t *)(*(uint64_u *)local_508 + 30) != 3) {
        memcpy(a1, local_508, 1264);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_508;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_508[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy((void *)a1 + 40, local_4e0, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_4e0[1024];
        v4 = *(v256_u *)&local_4e0[1056];
        v5 = *(v256_u *)&local_4e0[1088];
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)&local_4e0[1101];
        *(v256_u *)((void *)a1 + 1128) = v5;
        *(v256_u *)((void *)a1 + 1096) = v4;
        *(v256_u *)((void *)a1 + 1064) = v3;
        v6 = *(v256_u *)&local_4e0[1144];
        v7 = *(v256_u *)&local_4e0[1192];
        *(v256_u *)((void *)a1 + 1216) = *(v256_u *)&local_4e0[1176];
        *(v256_u *)((void *)a1 + 1184) = v6;
        *(v256_u *)((void *)a1 + 1232) = v7;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    return;
}
