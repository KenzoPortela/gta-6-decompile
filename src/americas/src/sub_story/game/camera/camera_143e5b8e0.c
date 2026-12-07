#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b8e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void sub_143e5b8e0(uint32_t a1, struct s_143e5b8e0_1 *a2, struct s_143e5b8e0_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == 0) {
        *(uint128_u *)a3 = 0;
        return;
    }
    v1 = a1;
    while (a2->f0x0_32 != a4) {
        if (v1 == 1) {
            *(uint128_u *)a3 = 0;
            return;
        }
        a2 = (void *)a2 + 40;
        v1 = v1 - 1;
    }
    v2 = a2->f0xc_32;
    a3->f0x0_64 = a2->f0x10_64;
    a3->f0x8_32 = v2;
    return;
}
