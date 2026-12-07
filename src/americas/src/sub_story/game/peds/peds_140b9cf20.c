#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

int8_t sub_140b9cf20(uint32_t a1)
{
    struct s_140b9cf20_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b9cf20_32 *)sub_144f91750(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x5b_8 & 0x20) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
