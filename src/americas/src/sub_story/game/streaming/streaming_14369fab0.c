#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_1464e74b0__vf63(uint64_t a1, struct s_14369fab0_1 *a2)
{
    struct s_14369fab0_32 *v1;

    v1 = (struct s_14369fab0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_14369fab0_32 *)v1->f0x10c8_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 5200) = 1;
        }
    }
    return (uint64_t)v1;
}
