#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eedb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

void *sub_1401eedb0(struct s_145097680_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_145097680(a1, 9);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 156);
        local_28 = *(uint128_u *)(v1 + 8);
        if ((uint8_t)sub_140533930(v2, &local_28) == 0) {
            return v1;
        }
    }
    v1 = (void *)sub_145097680(a1, 10);
    if (v1 != NULL) {
        v3 = *(uint32_u *)(*(uint64_u *)v1 + 156);
        local_38 = *(uint128_u *)(v1 + 8);
        if ((uint8_t)sub_140533930(v3, &local_38) == 0) {
            return v1;
        }
    }
    v1 = (void *)sub_145097680(a1, 7);
    if (v1 != NULL) {
        v4 = *(uint32_u *)(*(uint64_u *)v1 + 156);
        local_48 = *(uint128_u *)(v1 + 8);
        if ((uint8_t)sub_140533930(v4, &local_48) == 0) {
            return v1;
        }
    }
    v1 = (void *)sub_145097680(a1, 8);
    if (v1 != NULL) {
        v5 = *(uint32_u *)(*(uint64_u *)v1 + 156);
        local_58 = *(uint128_u *)(v1 + 8);
        if ((uint8_t)sub_140533930(v5, &local_58) == 0) {
            return v1;
        }
    }
    return NULL;
}
