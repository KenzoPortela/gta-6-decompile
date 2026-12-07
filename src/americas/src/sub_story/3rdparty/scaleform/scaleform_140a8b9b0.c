#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b9b0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"

int32_t sub_140a8b9b0(uint64_t a1, struct s_141705aa0_2 *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140a8b9e0(a1 - 80, a2) != 0 ? (uint32_t)434 : 7;
    return v1;
}

int32_t sub_140a8b9e0(uint64_t a1, struct s_141705aa0_2 *a2)
{
    uint64_t v1;
    uint8_t local_49[1];
    uint8_t local_48[28];

    *(uint128_u *)&local_48[12] = 0;
    *(uint128_t *)local_48 = 0;
    v1 = sub_142cf41e0(a1, local_48, a2, 0, 0, 0);
    if (*(uint8_t *)&local_48[24] != 0 || *(uint8_t *)&local_48[25] != 0 || *(uint8_t *)&local_48[27] == 1) {
        sub_141705aa0(a1, local_48, a2, local_49, 0);
    }
    return v1;
}
