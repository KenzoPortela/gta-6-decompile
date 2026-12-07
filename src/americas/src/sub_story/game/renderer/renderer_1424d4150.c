#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424d4150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"

void *sub_1424d4150(struct s_1424d4150_0 *a1, struct s_1424d4150_1 *a2)
{
    uint32_t v1, v3;
    struct s_1424d4150_32 *v2;
    struct s_1424d4150_34 *v4;
    struct s_1424d4150_35 *v5;

    if (a1 == NULL) {
        if (a2 == NULL) {
            return NULL;
        }
        v1 = a2->f0x9c_32;
        v2 = (struct s_1424d4150_32 *)sub_144dc1e80(v1);
        if (v2 != NULL) {
            v3 = *(int8_t *)(sub_144eb3780(v1) + 64);
            v4 = (struct s_1424d4150_34 *)sub_14552d120(v2->f0xc4_32, v2->f0xc8_64, v3);
            if (v4 != NULL) {
                v5 = (struct s_1424d4150_35 *)sub_144e929d0(v4->f0x74_32);
                if (__builtin_expect(!!(v5 != NULL && (v5->f0x99_8 & 7) == 6), 1)) {
                    return (void *)v5;
                }
            }
        }
        v5 = NULL;
    } else {
        v5 = (struct s_1424d4150_35 *)a1->f0x20_64;
    }
    return (void *)v5;
}
