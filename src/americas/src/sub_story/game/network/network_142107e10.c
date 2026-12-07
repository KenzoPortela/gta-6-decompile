#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142107e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146660100__vf74(uint64_t a1, struct s_142107e10_1 *a2)
{
    uint8_t v1;
    struct s_142107e10_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142107e10_32 *)sub_144fa1860(a2->f0x9c_32);
        v1 = (v2->f0xe48_8 & 0x20) == 0;
    }
    return v1;
}
