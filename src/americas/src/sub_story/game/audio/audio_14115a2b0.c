#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_14115a4b0.h"
#include "americas/src/sub_story/game/audio/audio_14380b160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_14115a2b0(struct s_14115a2b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20;
    struct s_14115a2b0_33 *v2;
    struct s_14115a2b0_34 *v3;
    void *v6, *v15;
    uint128_t v12, v16, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_14115a2b0_36 *v22;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    if (v2->f0x170_64 == 0) {
        return;
    }
    if ((v2->f0x1a_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_14528e7f0(v1) != 0) {
        return;
    }
    v3 = (struct s_14115a2b0_34 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v6 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        goto break_b12;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b12:
    v21 = *(uint128_t *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 32);
    v22 = (struct s_14115a2b0_36 *)sub_145048680(v1);
    if (v22 == NULL || (v22->f0x10_8 & 1) == 0) {
        if (a2 == NULL) {
            if (a1->f0xfa_8 == 7) {
                v21 = u128(0x3dcccccd, 0x0);
            } else {
                v21 = u128(0xbdcccccd, 0x0);
            }
        }
    } else {
        sub_14380b160(&local_48, a1);
        v23 = *(uint128_t *)((void *)a1 + 112);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), local_48);
        v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    }
    local_58 = v21;
    sub_14115a4b0(v2, &local_58);
    return;
}
