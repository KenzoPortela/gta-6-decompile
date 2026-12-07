#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145764a10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"

int32_t class_14640dfd0::vf167(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    if ((*(uint8_t *)(((char *)(sub_1416082c0(this))) + 1216) & 4) == 0) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_145764a50(&local_18);
    }
    return v1;
}

int32_t sub_145764a50(void *a1)
{
    uint8_t local_48[21];

    sub_1402c1010(((struct s_1400095e0_35 *)(local_48)));
    *(uint128_t *)local_48 = *(uint128_t *)a1;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&local_48[20] | 3;
    return sub_1402c1040(((struct s_1402c1040_0 *)(local_48)));
}
