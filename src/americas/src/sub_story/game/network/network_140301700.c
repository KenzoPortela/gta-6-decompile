#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301700.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

int32_t sub_140301700(uint8_t a1)
{
    struct s_140301700_32 *v1;
    uint32_t v2, v4, v5, v7, v10;
    uint64_t v3;
    void *v6, *v8, *v9;

    sub_144fab4b0(0x80000);
    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint32_t)((uint64_t)a1 * 3) << 4;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v4 & 0xffffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v8 = v6 + v7 * v1->f0x8_32;
        if ((*(uint8_t *)&g_1471287f9 != 1 || *(uint8_t *)(v8 + 65) == 1) && (*(uint8_t *)(v8 + 3141) != 1 || (*(uint32_u *)(v8 + 660) == 0 && *(uint32_u *)(v8 + 708) == 0 && *(uint32_u *)(v8 + 756) == 0 && *(uint32_u *)(v8 + 804) == 0 && *(uint32_u *)(v8 + 852) == 0 && *(uint32_u *)(v8 + 900) == 0 && *(uint32_u *)(v8 + 948) == 0 && *(uint32_u *)(v8 + 996) == 0 && *(uint32_u *)(v8 + 1044) == 0 && *(uint32_u *)(v8 + 1092) == 0))) {
            v9 = v8 + v3;
            sub_142201fa0(v8, v9 + 656, v9 + 80);
            v5 = v1->f0xc_32;
        }
    continue_b3:
        v10 = v4 + 1;
        v4 = v10;
    } while (v4 < v5);
    return v5;
}
