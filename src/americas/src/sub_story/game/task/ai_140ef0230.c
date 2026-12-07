#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef0230.h"
#include "americas/src/sub_story/game/network/network_140104070.h"

uint64_t sub_140ef0230(void *a1, uint32_t a2, uint32_t a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1, a3 * a2, 0);
}
