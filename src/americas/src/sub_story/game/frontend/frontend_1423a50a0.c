#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a50a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a51b0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"

int32_t sub_1423a50a0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    struct s_1450559f0_0 *v3;
    struct s_145055a10_1 *v4;
    void *v7;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[6];
    uint8_t local_70[24];
    uint8_t local_58[32];

    local_88 = 0;
    local_8c = 0;
    *(ptr_u *)local_70 = a1 - 96;
    *(ptr_u *)&local_70[8] = &local_8c;
    *(ptr_u *)&local_70[16] = &local_88;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_1423a51b0;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1422176a0(local_58, 0, ((uint64_t)local_70 & 0xffffffffffffff00) | 1);
    v1 = local_88;
    if (v1 == 0) {
        v2 = v1;
    } else {
        *(uint32_u *)local_78 = 9;
        local_84 = v1;
        *(uint16_u *)&local_78[4] = 1;
        v3 = *(ptr_u *)(a1 - 32);
        v4 = *(ptr_u *)(a1 - 24);
        sub_145055e20(v3, v4, local_80);
        v5 = sub_1450559f0(v3, v4);
        v6 = sub_145055a10(v3, v4);
        v7 = a1 - 16;
        sub_140592930(*(uint64_u *)v7, v6, (uint32_t)v5, local_80, &local_84, 4, 11, local_78);
        v2 = sub_1423a3420(*(uint64_u *)v7);
    }
    return v2;
}
