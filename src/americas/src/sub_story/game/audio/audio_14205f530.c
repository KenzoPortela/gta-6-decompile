#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_14205f530(struct s_14205f530_0 *a1)
{
    struct s_14205f530_0 *v1, *v5;
    uint8_t v2;
    uint32_t v3, v7;
    struct s_14205f530_32 *v4;
    bool v6;
    int32_t v8;

    v1 = a1;
    v2 = 0;
    v3 = 3;
    for (;;) {
        v4 = (struct s_14205f530_32 *)sub_144dc3fe0(v1->f0x9c_32);
        if (v4 == NULL) break;
        v5 = (struct s_14205f530_0 *)v4->f0x40_64;
        v6 = v5 != NULL;
        v7 = v5 == NULL ? 1 : (uint32_t)v2;
        v1 = v6 ? v5 : v1;
        if (((uint8_t)v7 & 1) != 0) {
            v2 = v7;
            break;
        }
        v8 = v3 - v6;
        if (v8 <= -1) {
            v2 = v7;
            break;
        }
        v2 = v7;
        v3 = v8;
    }
    return (void *)((v2 & 1) == 0 ? 0 : (v1 == a1 ? 0 : (uint64_t)v1));
}
