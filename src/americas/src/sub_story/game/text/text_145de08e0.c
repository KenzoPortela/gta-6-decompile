#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de08e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"

int8_t sub_145de08e0(uint32_t a1, void *a2)
{
    struct s_145de08e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145de08e0_32 *)sub_14045e6d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xa8_8;
    }
    return v2;
}
