#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3a000.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"

void sub_141c3a000(struct s_141c3a000_0 *a1)
{
    struct s_141c3a000_0 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    v256_t v6, v7, v8;
    uint8_t local_5c8[40];
    uint8_t local_5a0[1133];
    uint8_t local_128[272];

    sub_14086ba80(local_5c8);
    if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
        v1 = a1;
        v2 = (uint64_t)local_5c8;
        v3 = 1456;
    } else {
        *(v256_u *)a1 = *(v256_u *)local_5c8;
        a1->f0x20_64 = 256;
        v4 = *(uint32_u *)&local_5c8[36];
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                a1->f0x20_32 = v4;
            }
            memcpy((void *)a1 + 40, local_5a0, v5);
            a1->f0x24_32 = v4;
        }
        v6 = *(v256_u *)&local_5a0[1024];
        v7 = *(v256_u *)&local_5a0[1056];
        v8 = *(v256_u *)&local_5a0[1088];
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)&local_5a0[1101];
        *(v256_u *)((void *)a1 + 1128) = v8;
        *(v256_u *)((void *)a1 + 1096) = v7;
        *(v256_u *)((void *)a1 + 1064) = v6;
        v1 = (void *)a1 + 1184;
        v2 = (uint64_t)local_128;
        v3 = 272;
    }
    memcpy(v1, v2, v3);
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    return;
}
