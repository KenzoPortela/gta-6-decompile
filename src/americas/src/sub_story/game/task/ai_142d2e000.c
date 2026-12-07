#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e000.h"

uint64_t sub_142d2e000(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1)   == 0) {
        return 0;
    }
    return VCALL(a1, 29)(a1, a4, v1);
}
