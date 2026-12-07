#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

uint64_t sub_142d35050(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140504440(a1, a2, 0x3f524157);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x3f524157)   != 0) {
            return VCALL(v1, 11)(v1);
        }
    }
    return 0;
}
