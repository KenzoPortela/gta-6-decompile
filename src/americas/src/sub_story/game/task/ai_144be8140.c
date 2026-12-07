#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_144be8140(struct s_144fe0120_0 *a1, struct s_144fe0120_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        v1 = sub_144fe0120(a1, a2, a3, a4, 1, 1);
    }
    return v1;
}
