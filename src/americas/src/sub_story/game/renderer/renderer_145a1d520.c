#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d520.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_141ccc3c0.h"

uint64_t sub_145a1d520(void *a1)
{
    struct s_145a1d520_32 *v1;
    uint64_t v2, v3, v4, v5, v10;
    v256_t v6, v7, v8;
    void *v9;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 104);
    v7 = *(v256_u *)((void *)v1 + 72);
    v8 = *(v256_u *)((void *)v1 + 40);
    v9 = (void *)v1->f0x20_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v10 = v1->f0x8_64;
    *(v256_u *)local_48 = v6;
    *(v256_u *)local_68 = v7;
    *(v256_u *)local_88 = v8;
    return sub_141ccc3c0(v3 + 8, v10, &local_18, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80));
}
