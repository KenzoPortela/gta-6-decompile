#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"

int32_t sub_143c2d580(struct s_14350e550_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)(a3 ^ 1) << 24;
    return sub_14350e550(a1, a2, a4 == 0 ? v1 : v1 + 0x20000000);
}
