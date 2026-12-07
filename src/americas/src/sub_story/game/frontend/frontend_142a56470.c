#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56470.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"

uint64_t sub_142a56470(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v8;
    struct s_14127ac00_0 *v3;
    uint16_t v6;
    uint32_t v7;
    uint64_t local_68;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    local_68 = VCALL(a2, 10)(a2);
    v1 = VCALL(a2, 11)(a2);
    v2 = VCALL(a2, 12)(a2);
    VCALL(a2, 13)(a2, local_48);
    v3 = (struct s_14127ac00_0 *)VCALL(a1, 10)(a1);
    v4 = VCALL(a1, 11)(a1);
    v5 = VCALL(a1, 12)(a1);
    VCALL(a1, 13)(a1, local_50);
    v6 = *(uint16_u *)&local_48[4];
    v7 = *(uint32_u *)local_50;
    *(uint32_u *)local_58 = *(uint32_u *)local_48;
    v8 = local_68;
    *(uint32_u *)local_60 = v7;
    *(uint16_u *)&local_58[4] = v6;
    *(uint16_u *)&local_60[4] = *(uint16_u *)&local_50[4];
    return sub_140592930(v3, v4, (uint32_t)v5, local_60, v8, v1, (uint8_t)v2, local_58);
}
