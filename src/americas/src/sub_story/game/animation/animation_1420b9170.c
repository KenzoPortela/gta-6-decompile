#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b9170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

int8_t sub_1420b9170(struct s_1406ffbb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a5;
    if (a2 != NULL) {
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v2);
        *(uint32_u *)a3 = v2;
        *(uint32_u *)a4 = v2;
        *(uint128_t *)v1 = *(uint128_t *)(a2 + 0x30560);
    }
    return a2 != NULL;
}
