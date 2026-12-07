#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/task/ai_143bdb090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1407b76c0(struct s_1407b76c0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 1) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            v3 = sub_143bdb090(a1->f0x10_32, 1);
            if (v3 != 0) {
                local_38 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)a2 = local_28;
                return v2;
            }
        }
        v2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v2;
}
