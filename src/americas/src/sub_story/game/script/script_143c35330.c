#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35330.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"

void sub_143c35330(void *a1, uint128_t a2)
{
    struct s_143c35330_32 *v1;
    float v2;
    int64_t v3;

    v1 = (struct s_143c35330_32 *)sub_141ab1580(*(uint64_u *)a1);
    if (v1 != NULL) {
        v1->f0xc10_64 = 0;
        v2 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x42700000, as_u32(f32_min_x86(60.0f, as_f32((uint32_t)a2)) * 1000.0f), 0, 32)));
        v3 = f32_to_i64_trunc(v2);
        v1->f0x0_64 = (f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3;
        v1->f0x4b_8 = 1;
    }
    *(uint64_u *)a1 = 0;
    return;
}
