#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe88d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t class_1463ac7a0__vf4(uint64_t a1, struct s_141fe88d0_1 *a2)
{
    void *v1;
    struct s_141fe88d0_32 *v2;
    struct s_141fe88d0_33 *v3;
    uint64_t v4;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = (struct s_141fe88d0_33 *)v2->f0x128_64;
        if (v3 != NULL) {
            v4 = sub_140006170(v3->f0x94_32);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
