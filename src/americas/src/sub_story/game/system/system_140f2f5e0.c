#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2f5e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_140f2f5e0(struct s_140f2f5e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x67f8_f32 >= 3.0f) {
        v1 = 1;
    } else {
        v2 = sub_145311e80((void *)a1 + 32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
