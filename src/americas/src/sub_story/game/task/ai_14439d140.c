#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439d140.h"
#include "americas/src/sub_story/game/animation/animation_143158db0.h"

void *sub_14439d140(uint32_t a1, uint8_t a2)
{
    void *v1;

    if ((a2 & 1) != 0) {
        v1 = (void *)sub_143158db0(a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return NULL;
}
