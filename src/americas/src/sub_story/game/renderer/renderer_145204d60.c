#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145204d60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t sub_145204d60(struct s_145204d60_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v6, v7;
    bool v2;
    uint128_t v4;
    void *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = sub_14034bc70(a2, a4);
    v2 = v1 == 0;
    if (!v2) {
        if (a3 != 0) {
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = v1;
            *(uint64_u *)&local_68[24] = a3;
            v3 = (uint64_t)local_68;
            v4 = 0;
            goto L_b3;
        }
    }
    if (v2) {
        return 0;
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = v1;
    *(uint64_u *)&local_68[24] = a3 != 0 ? a3 : a2;
    v3 = (uint64_t)local_68;
    v4 = 0;
L_b3:
    *(uint32_u *)(v3 + 32) = 0;
    *(uint8_t *)(v3 + 36) = 0;
    local_78 = v4;
    v5 = (void *)((uint64_t)(a1->f0x0_32 & 0xfff) * 56 + 0x149c3e1d8);
    v6 = sub_1450e2130(a1);
    local_88 = v4;
    v7 = sub_145204e60(v6, v5, 1, 2, v3, 8, 0, &local_78, __unset(stack_48), __unset(stack_50));
    return v7;
}
