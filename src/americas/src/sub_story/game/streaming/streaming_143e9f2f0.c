#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f2f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

int8_t sub_143e9f2f0(uint32_t a1, struct s_143e9f2f0_1 *a2, void *a3)
{
    struct s_143e9f2f0_32 *v1;
    uint16_t v2;
    uint32_t v3, v7;
    void *v4, *v5;
    uint64_t v6, v8;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_143e9f2f0_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x30_64;
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + (v6 << 3));
        v8 = 0;
        do {
            if (v7 == *(uint32_u *)(v5 + (v8 << 2))) {
                *(uint32_u *)a3 = v8;
                return 1;
            }
            v8 = v8 + 1;
        } while (v3 != v8);
        v6 = v6 + 1;
    } while (v6 != v2);
    return 0;
}
