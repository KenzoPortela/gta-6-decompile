#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"

int8_t sub_142d9c240(struct s_140d6b8e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140d6b8e0(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 14) & 2) != 0 || (*(uint8_t *)(v1 + 11) & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}
