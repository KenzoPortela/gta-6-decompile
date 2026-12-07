#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423dc340.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

int32_t class_1466dfc30::vf29(void *a2, int32_t a3)
{
    uint32_t v1;
    uint8_t local_48[48];

    if (a3 < 3) {
        v1 = 0;
    } else {
        this->vt->vf20(this, local_48);
        *(uint128_t *)a2 = *(uint128_t *)local_48;
        *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)&local_48[16];
        *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)&local_48[32];
        v1 = 3;
    }
    return v1;
}
