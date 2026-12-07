#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void *sub_142d2f2f0(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0xb470c8b0);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0xb470c8b0)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}
