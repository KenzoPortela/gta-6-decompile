#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdc6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406d2aa0.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"

void sub_143cdc6b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if (a1 == a2) {
        return;
    }
    sub_1406d2aa0(&g_149e25450, local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    v2 = v1 & 0xf;
    v3 = v1 >> 4;
    if (*(uint8_t *)&local_30[16] == 0) {
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v3 * 144 + (uint64_t)v4 + (v2 << 3);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint32_u *)(v5 + 20) = 0;
    }
    *(uint32_u *)(v4 + v3 * 144 + (v2 << 3) + 20) = a2;
    return;
}
