#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14495ae50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void sub_14495ae50(struct s_14495ae50_0 *a1, float a2)
{
    a1->f0xd0_f32 = f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    return;
}

void *sub_14495ae70(void *a1)
{
    struct s_14495ae70_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_14495ae50(v3 + 8, v1->f0x8_32);
    return a1;
}
