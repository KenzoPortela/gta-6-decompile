#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecc100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_140ecc120.h"

int8_t sub_140ecc100(struct s_1402eb370_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_140ecc120(a1, &local_18, a3, a4);
}
