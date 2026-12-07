#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void *sub_145042100(struct s_145042100_0 *a1)
{
    struct s_145042100_32 *v1;
    struct s_140189280_0 *v2;
    void *v3;
    uint8_t local_20[16];

    sub_144f92f10(local_20, a1);
    v1 = (struct s_145042100_32 *)sub_145042180(local_20);
    if (v1 == NULL) {
        v2 = (struct s_140189280_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_140189280(v2);
            if (v3 != NULL) {
                sub_1450422a0(local_20);
                return v3;
            }
        }
        v3 = NULL;
    } else {
        v3 = (void *)sub_144f92f40(v1->f0xc_32, v1->f0x10_64, v1->f0x1c_32);
    }
    sub_1450422a0(local_20);
    return v3;
}
