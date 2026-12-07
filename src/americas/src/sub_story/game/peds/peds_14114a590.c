#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int32_t sub_14114a590(struct s_140daac10_0 *a1, void *a2, struct s_14114a5a0_2 *a3, uint8_t a4)
{
    return sub_14114a5a0(a1, a2, a3, a4);
}

int32_t sub_14114a5a0(struct s_140daac10_0 *a1, void *a2, struct s_14114a5a0_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2;
    void *v3, *v4;
    uint32_t v5;
    uint8_t local_59;
    uint8_t local_58[52];

    local_59 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_58[8] = a3->f0x8_64;
    *(uint64_u *)&local_58[13] = v1;
    *(ptr_u *)local_58 = (void *)&g_1466e4b30;
    v2 = *(uint128_u *)((void *)a3 + 36);
    *(uint128_u *)&local_58[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint128_u *)&local_58[36] = v2;
    v3 = (void *)sub_142ec1630(a1, &local_59, local_58);
    if (v3 == NULL) {
        v4 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v3) == 0) {
        VCALL(v3, 3)(v3, 1);
        v4 = (void *)&g_14ab3cd80;
    } else {
        v4 = v3 + 8;
    }
    v5 = *(uint32_u *)v4;
    *(uint32_u *)a2 = v5;
    return v5;
}
