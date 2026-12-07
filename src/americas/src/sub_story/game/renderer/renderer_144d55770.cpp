#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d55770.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d55670.h"

void class_146747f10::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    double v1, v2;
    uint64_t v3, v4;
    uint8_t local_39;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    if (a2 == 0) {
        return;
    }
    sub_140d3f3e0(a3, local_38, &local_30);
    if (*(uint8_t *)local_38 != 1) {
        return;
    }
    v1 = as_f64(local_30);
    if (v1 != 0.0) {
        this->f0x50_f64 = v1;
    }
    if (a2 == 1) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_38, &local_30);
    if (*(uint8_t *)local_38 != 1) {
        return;
    }
    v2 = as_f64(local_30);
    if (__builtin_expect(!!(v2 != 0.0), 0)) {
        this->f0x48_f64 = v2;
    }
    if (a2 < 3) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), &local_39, local_38);
    if (local_39 != 1) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), &local_39, &local_28);
    if (local_39 == 1) {
        v3 = *(uint64_u *)local_38;
        if ((((~v3 & 0x7ff0000000000000) == 0) & (v3 << 12 != 0)) == 0) {
            v4 = local_28;
            if ((((~v4 & 0x7ff0000000000000) == 0) & ((v4 & 0xfffffffffffff) != 0)) == 0) {
                this->f0x40_64 = v_fconvert64to32x2(v_shuffle64x2((uint128_t)v3, (uint128_t)v4, 0, 2));
            }
        }
    }
    return;
}
