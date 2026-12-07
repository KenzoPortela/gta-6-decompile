#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14420d090.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

uint64_t sub_14420d090(struct s_14420d090_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_140081790(a1->f0x940_32);
    if (v1 == 0) {
        a1->f0x940_32 = 0;
    } else {
        a1->f0x930_64 = v1;
    }
    v2 = sub_140081790(a1->f0x944_32);
    if (v2 == 0) {
        a1->f0x944_32 = 0;
    } else {
        a1->f0x938_64 = v2;
    }
    return v2;
}
