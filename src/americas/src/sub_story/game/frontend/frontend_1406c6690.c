#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"

uint64_t sub_1406c6690(struct s_1406c6690_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1406c6690_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = *(ptr_u *)&g_1485642e8;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        v5 = ((fn_t)v3)(v4, local_10, 1, 1);
    } else {
        *(uint16_u *)&local_8[4] = v1->f0x16_16;
        *(uint32_u *)local_8 = v1->f0x12_32;
        v5 = ((fn_t)v3)(v2, v4, local_8, 1, 1);
    }
    return v5;
}
