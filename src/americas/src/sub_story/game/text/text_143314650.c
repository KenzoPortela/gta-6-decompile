#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143314650.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int32_t sub_143314650(struct s_143314650_0 *a1, struct s_143314650_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if ((~v1 & 0x1ffff) != 0) {
        a1->f0x50_32 = v1;
    }
    return v1;
}
