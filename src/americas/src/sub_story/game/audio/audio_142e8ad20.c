#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e8ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_141310a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"

void sub_142e8ad20(struct s_142e8ad20_0 *a1)
{
    uint32_t v1, v2, v15, v18, v19;
    void *v3, *v5, *v12;
    uint128_t v4, v7, v20, v21, v22, v24;
    uint64_t v6, v11, v13, v16;
    struct s_142e8ad20_32 *v8;
    struct s_142e8ad20_33 *v9;
    int32_t v10, v14;
    struct s_142e8ad20_34 *v17;
    struct s_144ea6fe0_0 *v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_32;
    v2 = v1 < 64 ? v1 : 64;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return;
    }
    local_d8 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_d8, &local_78);
    v4 = local_78;
    v5 = (void *)a1 + 16;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        if (v8 == NULL) goto continue_b16;
        v9 = (struct s_142e8ad20_33 *)sub_144da10f0(v8->f0x9c_32);
        v10 = v9->f0x1a4_32;
        if (v10 < 1) {
            v11 = 0;
        } else {
            v12 = (void *)v9 + 424;
            v13 = v10;
            for (;;) {
                v14 = *(uint32_u *)(v12 + 4);
                if (((uint32_t)v14 & 0x7fffffff) == 0x6f175677) break;
                if (v13 == 1) {
                    v11 = 0;
                    goto L_b14;
                }
                v12 = v12 + 16;
                v13 = v13 - 1;
            }
            if (v14 < 0) {
                v11 = 0;
            } else {
                v15 = *(uint32_u *)(v12 + 8);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) {
                    v11 = 0;
                } else {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) {
                        v11 = 0;
                    } else {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        v19 = v17->f0x30_32;
                        v11 = (((v15 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                    }
                }
            }
        }
    L_b14:
        if (v11 == (uint64_t)v3) {
            local_e8 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_e8, local_b8);
            v20 = *(uint128_t *)local_b8;
            v4 = v_fmin_x86_32x4(v4, v20);
            v7 = v_fmax_x86_32x4(v7, v20);
        }
    continue_b16:
        v6 = v6 + 1;
    } while (v6 != v2);
    v21 = v_fadd32x4(v4, u128(0xc0800000c0a00000, 0xc0800000c0800000));
    v22 = v_fadd32x4(v7, u128(0x4080000040a00000, 0x4080000040800000));
    v23 = (struct s_144ea6fe0_0 *)a1->f0x0_64;
    v24 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    local_88 = v_fsub32x4(v22, v21);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v_fadd32x4(v21, v22));
    sub_144ea6fe0(v23, &local_c8, local_b8, &local_88);
    sub_141416e80();
    return;
}
