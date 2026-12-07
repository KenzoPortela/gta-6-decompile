#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_1455a4fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400c4e00(void *a1)
{
    uint8_t v1, v11;
    void *v2, *v3, *v6, *v8, *v9, *v10, *v21, *v23, *v33;
    struct s_1400c4e00_35 *v4, *v17;
    uint64_t v5, v7, v12, v13, v14, v16, v20, v22, v27, v28, v29, v30, v31, v32;
    uint32_t v15, v18;
    uint128_t v19, v24, v25, v26;
    uint8_t local_368[32];
    uint8_t local_348[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = a1 + (uint64_t)v1 * 480;
    if (*(uint8_t *)(v2 + 3639) != 0) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
    if (v3 == NULL) {
        if ((*(uint8_t *)(v2 + 3638) & 4) != 0) {
            return;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3, a1)   == 0) {
        return;
    }
    if ((*(uint64_u *)&g_14a942c30 | *(uint64_u *)&g_14a942c20) != 0) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942c20;
        ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    v4 = *(ptr_u *)a1;
    if (v4->f0x54_8 == 0) {
        if (v4->f0x40_16 != 0) {
            v5 = 0;
            v6 = a1 + 8;
            do {
                v7 = v5 << 3;
                if (*(uint32_u *)(*(uint64_u *)(v4->f0x38_64 + v7) + 12) != 0) goto continue_b14;
                v8 = (void *)sub_144ed1510(*(uint32_u *)v6);
                if (v8 == NULL) goto continue_b14;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, 0)   != 0) {
                    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 56) + v7);
                    VCALL(v9, 9)(v9, a1, v6);
                }
            continue_b14:
                v4 = *(ptr_u *)a1;
                v5 = v5 + 1;
                v6 = v6 + 12;
            } while (v5 < v4->f0x40_16);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v12 = *(uint64_u *)v10 + 4756;
            v13 = *(uint8_t *)v12;
            if (*(uint8_t *)(g_14a942f20 + v13) == 0) {
                if (v11 != 0) {
                    v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
                } else {
                    sub_1455db994();
                    v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
                }
            } else if (v11 != 0) {
                v14 = ((uint32_t)v13 << 4) + (uint64_t)g_14a942f30;
            } else {
                sub_1455db994();
                v15 = *(uint8_t *)v12;
                v14 = (v15 << 4) + (uint64_t)g_14a942f30;
            }
        } else {
            v16 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
            if (*(uint8_t *)(g_14a942f20 + v16) != 0) {
                v14 = ((uint32_t)v16 << 4) + (uint64_t)g_14a942f30;
            } else {
                v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
            }
        }
        v17 = *(ptr_u *)a1;
        if (v17->f0x40_16 == 0) {
            v18 = 0;
        } else {
            v19 = *(uint128_t *)v14;
            v20 = 0;
            v21 = a1 + 8;
            v18 = 0;
            do {
                v22 = v20 << 3;
                if (*(uint32_u *)(*(uint64_u *)(v17->f0x38_64 + v22) + 12) != 0) goto continue_b29;
                v23 = (void *)sub_144ed1510(*(uint32_u *)v21);
                if (v23 == NULL) goto continue_b29;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, 0)   != 0) {
                    v24 = v_fsub32x4(v19, *(uint128_u *)(sub_144ed1510(*(uint32_u *)v21) + ((uint32_t)v1 << 7) + 688));
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = (uint64_t)local_368 + (int64_t)(int32_t)v18 * 24;
                    *(uint32_u *)(v27 + 32) = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    *(ptr_u *)(v27 + 40) = v21;
                    *(uint64_u *)(v27 + 48) = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 56) + v22);
                    v18 = v18 + 1;
                }
            continue_b29:
                v17 = *(ptr_u *)a1;
                v20 = v20 + 1;
                v21 = v21 + 12;
            } while (v20 < v17->f0x40_16);
        }
        v28 = (int32_t)v18;
        sub_1455a4fb0(local_348, local_368 + v28 * 24 + 32, v28);
        if ((int32_t)v18 >= 1) {
            v29 = v18;
            v30 = (v29 << 3) + (v29 << 4);
            v31 = 0;
            do {
                v32 = (uint64_t)local_368 + v31;
                v33 = *(ptr_u *)(v32 + 48);
                VCALL(v33, 9)(v33, a1, *(uint64_u *)(v32 + 40));
                v31 = v31 + 24;
            } while (v30 != v31);
        }
    }
    if ((*(uint64_u *)&g_14a942c70 | *(uint64_u *)&g_14a942c60) != 0) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942c60;
        ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    return;
}
