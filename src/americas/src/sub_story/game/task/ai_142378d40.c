#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142378d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int32_t sub_142378d40(uint32_t a1)
{
    struct s_142378d40_32 *v1;
    uint32_t v2;

    v1 = (struct s_142378d40_32 *)sub_1452e3b70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xf4_32;
    }
    return v2;
}
