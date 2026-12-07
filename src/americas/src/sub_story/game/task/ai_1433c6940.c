#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c6940.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_1433c6940(struct s_1433c6940_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_40[48];

    v1 = sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)&local_40[8] = 0;
    *(uint8_t *)&local_40[12] = 0;
    *(uint16_u *)&local_40[13] = 257;
    *(uint64_u *)local_40 = 0x300000000;
    *(uint32_u *)&local_40[15] = 0;
    *(uint16_u *)&local_40[19] = 0;
    *(uint128_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[40] = 0;
    v2 = sub_140a4ab00(v1 + 16, a2 + 32, 0, local_40);
    if ((uint8_t)v2 != 0) {
        a1->f0xb70_8 = a1->f0xb70_8 | 2;
    }
    return v2;
}
