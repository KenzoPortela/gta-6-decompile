#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452203a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_1403731d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"

void sub_1452203a0(struct s_1452203a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1452203a0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;
    struct s_1452203a0_33 *v5;

    v1 = (struct s_1452203a0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)a3;
    v4 = 0;
    while (*(uint32_u *)((void *)a1 + (v4 << 2) + 120) != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    v5 = (struct s_1452203a0_33 *)sub_1403731d0(a1->f0x48_64, v1->f0x6c_16, v4);
    v5->f0x0_64 = 0;
    v5->f0x8_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)v5 + 16) = 0;
    *(uint128_t *)((void *)v5 + 32) = v3;
    return;
}
