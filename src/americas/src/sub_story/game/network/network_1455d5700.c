#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68ee0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

uint64_t sub_1455d5700(void *a1, struct s_1455d5700_1 *a2)
{
    struct s_1455d5700_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    void *v6;

    if (a2 == NULL) {
        return sub_144a68ee0(a1);
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a2->f0x4_32;
    if (v3 == a2->f0x0_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1455350b0)(a2, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
        v5 = a2->f0x4_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v2;
    return v2;
}
