#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141bc3460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8fa0.h"

void sub_141bc3460(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_141bc3460_32 *v1, *v2;
    uint32_t v3;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = *(ptr_u *)&g_149e24970;
    sub_14193d060(local_58);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_58)   != 0 ? v1 : NULL;
    local_80 = *(uint32_u *)a3;
    v3 = *(uint32_u *)a2;
    *(ptr_u *)local_58 = &local_80;
    *(ptr_u *)&local_58[8] = &local_7c;
    local_7c = a4;
    *(ptr_u *)&local_58[16] = a1;
    *(uint32_u *)a1 = 0;
    *(ptr_u *)&local_58[24] = v2;
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)&local_78[8] = (void *)sub_1444f8fa0;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_141a2c290(v2, v3, local_78);
    return;
}
