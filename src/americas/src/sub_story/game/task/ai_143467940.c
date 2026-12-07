#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/camera/camera_142039fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143467940(struct s_143467940_0 *a1)
{
    uint32_t v1, v4, v6, v10;
    uint64_t v2;
    struct s_143467940_32 *v3;
    struct s_1413bf040_0 *v5;
    void *v7, *v11;
    float v8, v19;
    uint16_t v9, v22;
    uint128_t v12, v13, v14, v15, v16, v17, v18;
    bool v20, v21;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a1->f0x1f1_8 < 0) {
        return;
    }
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    v5 = (struct s_1413bf040_0 *)a1->f0x10_64;
    v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (v5 == NULL || v7 == NULL) {
        return;
    }
    v8 = a1->f0x394_f32;
    if (*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
        v9 = a1->f0x208_16;
        if (((uint8_t)v9 & 8) == 0) {
            a1->f0x208_16 = (uint32_t)v9 | 8;
        }
        sub_1413bf040(v5); return;
    }
    v10 = a1->f0x280_32;
    v11 = (void *)a1 + 832;
    local_78 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_78, local_88);
    sub_14139d240(a1, &local_68);
    v12 = *(uint128_t *)(v7 + 64);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, v_fsub32x4(*(uint128_t *)local_88, local_68)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    sub_1413beec0(v7, local_88, v11, 0);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > *(float_u *)local_88)) {
        if (!(a1->f0x398_f32 > *(float_u *)&g_14a9510fc)) {
            return;
        }
        if (v10 != a1->f0x3ac_8) {
            return;
        }
    } else {
        v20 = 0.0f > v19;
        v21 = v10 == 1;
        if (((v19 > 0.0f) & (v10 == 0)) == 0) {
            if ((v20 & v21) == 0) {
                return;
            }
        }
    }
    v22 = a1->f0x208_16;
    if (((uint8_t)v22 & 8) == 0) {
        a1->f0x208_16 = v22 | 8;
    }
    sub_1413bf040(a1->f0x10_64);
    return;
}
