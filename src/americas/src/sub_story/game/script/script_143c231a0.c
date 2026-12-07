#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c231a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11dd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143c231a0(void *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_88;
    uint8_t local_78[56];

    if (a1 != NULL) {
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[28] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0;
        *(uint64_u *)&local_78[44] = 0xbf800000bf800000;
        local_88 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_88, local_78);
        *(ptr_u *)&local_78[16] = a1;
        *(uint32_u *)&local_78[24] = a3;
        *(uint32_u *)&local_78[36] = a2;
        *(uint32_u *)&local_78[52] = a4;
        sub_143a11dd0(local_78);
    }
    return;
}
