#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3c0.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"

int32_t class_146522510::sub_145c1db70()
{
    struct class_146522510 *self = this;
    uint8_t v1, v2;
    struct s_145c1db70_32 *v3, *v4;
    float v5, v7;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v8;
    uint8_t local_38[12];

    v1 = self->f0x264_8;
    v2 = v1;
    if (v1 == 1) {
        v3 = (struct s_145c1db70_32 *)self->f0x10_64;
        if (as_f32((uint32_t)sub_140faa580(((struct class_1462e6510 *)(v3)))) >= 0.2f) {
            if ((uint8_t)sub_1452effe0(v3->f0x9c_32, 1) != 0) {
                return 0;
            }
            v2 = self->f0x264_8;
        }
    }
    if ((v2 & 1) != 0) {
        v4 = (struct s_145c1db70_32 *)self->f0x10_64;
    } else {
        v5 = self->f0x15c_f32;
        v4 = (struct s_145c1db70_32 *)self->f0x10_64;
        ((int8_t (*)(FD_ANYARGS))sub_1415ca3c0)(v4, self->f0x950_64,   &v6);
        if (as_f32((uint32_t)v6) > v5) {
            return 0;
        }
    }
    sub_140d61370(local_38, v4);
    v7 = *(float_u *)&local_38[8];
    v8 = ((uint64_t)(sub_1450fb340(self->f0x140_32)));
    if (v8 != 0) {
        v9 = self->f0x60_32;
        v10 = *(uint128_t *)(v8 + 112);
        v11 = self->f0x64_32;
        v12 = self->f0x68_32;
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v8 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v8 + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v8 + 64), v10)));
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    } else {
        v20 = *(uint128_t *)&self->f0x60_32;
    }
    if (!(*(float_u *)(self->f0x950_64 + 184) > as_f32((uint32_t)((uint128_t)as_u32(v7 - as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0;
    }
    if ((uint8_t)self->sub_145c1dd30() == 0) {
        return 0;
    }
    return self->sub_145c1de50();
}

int32_t class_146522510::sub_145c1dd30()
{
    uint64_t rdi;
    struct s_141083330_1 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141083330_1 *)this->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((this->f0x4e4_8 & 0x10) == 0) {
        return v2;
    }
    if (*(uint8_t *)(this->f0x950_64 + 252) != 1) {
        return v2;
    }
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), local_58);
    if ((uint8_t)sub_1420c6540(v1) != 0) {
        sub_141083330(&local_38, ((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
        v4 = local_38;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f)) {
            return v2;
        }
        v7 = (uint64_t)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(*(float_u *)(this->f0x950_64 + 256) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
            return v2;
        }
    }
    return 0;
}

int8_t class_146522510::sub_145c1de50()
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16;
    struct s_145c1de50_32 *v7;
    uint8_t v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];

    local_a8 = *(uint128_t *)(this->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v1 = (uint64_t)v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), local_98);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    this->sub_1415c4f50(local_88);
    v6 = *(uint64_u *)&local_88[16];
    v7 = (struct s_145c1de50_32 *)this->f0x950_64;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), v_fmul32x4(v6, v1));
    v11 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= v7->f0xb4_f32)) {
        v13 = 0;
    } else {
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(this->f0x10_64,   &v14);
        v15 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v13 = !(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) | (v7->f0xbc_8 ^ 1);
    }
    return v13;
}
