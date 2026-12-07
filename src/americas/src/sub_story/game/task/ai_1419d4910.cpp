#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4910.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"

int8_t class_146196cb0::vf17()
{
    struct s_1419d4910_32 *v1;
    uint64_t v2;

    v1 = (struct s_1419d4910_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_64 != 0) {
            return 1;
        }
    }
    v2 = this->vt->vf23(this);
    return (uint8_t)v2 ^ 1;
}
