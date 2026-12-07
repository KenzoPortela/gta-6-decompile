#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9930.h"
#include "americas/src/sub_story/game/stats/stats_145ea6300.h"

int32_t sub_1455a9930(struct s_1455a9930_0 *a1)
{
    uint64_t rbx;
    void *v1, *v6;
    float v2, v7;
    uint64_t v3, v8;
    uint128_t v4, v5, v9, v10;

    if ((a1->f0x20_8 & 1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
        return rbx;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x14_f32;
    v3 = *(uint64_u *)(v1 + 40);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145ea6300), 0)) {
        v4 = ((fn_t)v3)(a1);
    } else {
        v5 = VTCALL(v1, 4)(a1, v3);
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) + a1->f0x2c_f32), 0, 32);
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (v2 > as_f32((uint32_t)v4)) {
        return rbx;
    }
    if (!(a1->f0x18_f32 >= 0.0f)) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
        return rbx;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = a1->f0x14_f32;
    v8 = *(uint64_u *)(v6 + 40);
    if (__builtin_expect(!!(v8 != (uint64_t)sub_145ea6300), 0)) {
        v9 = ((fn_t)v8)(a1, v8);
    } else {
        v10 = VTCALL(v6, 4)(a1, v8);
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) + a1->f0x2c_f32), 0, 32);
    }
    if (v7 >= as_f32((uint32_t)v9)) {
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
    return rbx;
}
