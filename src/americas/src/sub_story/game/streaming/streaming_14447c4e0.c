#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14447c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_14447c4e0(void *a1, uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    struct s_140312470_1 *v2;
    uint32_t v3, v4;
    struct s_14447c4e0_33 *v5;
    uint16_t v6;
    void *v7;
    uint64_t v8, v9, v10;
    uint8_t local_30[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_140312470_1 *)sub_14133bbd0(local_30);
    if (v2 == NULL) {
        return;
    }
    sub_140312470(local_30, v2, 0, 0);
    v3 = *(uint32_u *)local_30;
    if (((v3 == 0) | a3) != 0) {
        v4 = a2;
        sub_143332580(v2, v3, v4);
        return;
    }
    v5 = (struct s_14447c4e0_33 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v3);
    if (v5 == NULL) {
        v4 = 0;
        sub_143332580(v2, v3, v4);
        return;
    }
    v6 = v5->f0x38_16;
    if (v6 == 0) {
        v4 = 0;
        sub_143332580(v2, v3, v4);
        return;
    }
    v7 = (void *)v5->f0x30_64;
    v8 = 0;
    for (;;) {
        if (*(uint32_u *)(v7 + (v8 << 3)) == 0x3bc4ac93) break;
        v8 = v8 + 1;
        if (v6 == v8) {
            v9 = 0;
            while (*(uint32_u *)(v7 + (v9 << 3)) != 0xe266a00f) {
                v9 = v9 + 1;
                if (v6 == v9) {
                    v4 = 0;
                    sub_143332580(v2, v3, v4);
                    return;
                }
            }
            v4 = 0xa34b1939;
            sub_143332580(v2, v3, v4);
            return;
        }
    }
    v10 = 0;
    while (*(uint32_u *)(v7 + (v10 << 3)) != 0x58d7d69f) {
        v10 = v10 + 1;
        if (v6 == v10) {
            v4 = 0x543652ce;
            sub_143332580(v2, v3, v4);
            return;
        }
    }
    v4 = 0x3bdf3c;
    sub_143332580(v2, v3, v4);
    return;
}
