#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449628c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_141944bb0.h"

void sub_1449628c0(struct s_1449628c0_0 *a1, float a2)
{
    a1->f0x2c_32 = as_u32(a2);
    a1->f0x30_32 = (uint32_t)sub_1407f4f10(a1);
    return;
}

struct s_1449628e0_16 *sub_1449628e0(void *a1)
{
    struct s_1449628e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449628e0_16 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449628e0_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449628e0_16 *)local_8;
        }
    }
    sub_1449628c0(v3->f0x10_64, v1->f0x8_32);
    return v3;
}
