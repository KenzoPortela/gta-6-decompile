#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bda030.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

uint32_t sub_143bda030(struct s_143bda030_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1fc_32 - 5;
    if (v1 <= 1) {
        a1->f0x208_8 = a1->f0x208_8 & 0xfe;
    }
    return v1;
}
