#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141741f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_141742050.h"

int8_t sub_141741f80(struct s_141742050_0 *a1, struct s_141742050_1 *a2)
{
    struct s_141741f80_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_141741fd0_0 *v6;

    v1 = (struct s_141741f80_32 *)sub_141742050(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 << 5;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5 + 16);
        if (v6 != NULL) {
            v7 = sub_141741fd0(v6);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
        v5 = v5 + 32;
    } while (v4 != v5);
    return 0;
}

int8_t sub_141741fd0(struct s_141741fd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    struct s_141741fd0_32 *v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xa2b562e8)   == 0) {
        return 0;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b8;
        if ((uint8_t)sub_140d929e0(v5) == 0) goto continue_b8;
        v6 = (void *)v5->f0x10_64;
        if (v6 != NULL) {
            v7 = VCALL(v6, 1)(v6, 0xa92fb10d);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}
