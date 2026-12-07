#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463ddfb0::vf17()
{
    void *v1, *v2;
    uint64_t v3, v7;
    uint8_t v4, v5;
    uint32_t v6, v8;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 1968;
    memcpy(v1, ((char *)((void *)this)) + 32, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
    memcpy(((char *)((void *)this)) + 3808, v1, 1840);
    memcpy(((char *)((void *)this)) + 5648, v1, 1840);
    memcpy(((char *)((void *)this)) + 7488, v1, 1840);
    memcpy(((char *)((void *)this)) + 9328, v1, 1840);
    sub_140cdff30(local_48);
    v2 = ((char *)((void *)this)) + 0x9930;
    *(uint128_t *)v2 = *(uint128_t *)local_48;
    sub_144da3570(((struct class_14670d520 *)(local_48)));
    v3 = sub_144da3550(*(uint64_u *)&local_48[8]);
    v4 = (this->f0x9940_8 & 0xfc) | (uint8_t)v3;
    v5 = ((*(uint8_t *)&g_1475311d0 >> 3) & 2) | v4;
    this->f0x9940_8 = v5;
    this->f0x9940_8 = (v5 & 0xfb) | ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140cdff20)(v4)   << 2);
    v6 = *(uint32_u *)&g_1475311d4;
    v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
    *(ptr_u *)local_48 = (void *)&g_147532958;
    v8 = *(uint32_u *)&g_147532c78;
    *(uint32_u *)&local_48[8] = v8;
    local_38 = *(uint128_t *)v2;
    sub_140cdfff0(v1, ((struct s_140006c10_32 *)(&local_38)), ((struct s_140cdfff0_2 *)(((char *)((void *)this)) + 0x2ba0)), 0, (uint8_t)v7, ((uint64_t)(local_48)));
    this->f0x9920_8 = v7;
    return;
}

int8_t sub_140cdff20(void)
{
    return (*(uint8_t *)&g_1475311d0 & 0x40) >> 6;
}

void sub_140cdff30(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint128_t *)a1 = *(uint128_t *)(g_1476587b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476587b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_140cdfff0(void *a1, struct s_140cdfff0_1 *a2, struct s_140cdfff0_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_140cdfff0_32 *v1;
    int32_t v2, v10, v52;
    uint128_t v3, v6, v7, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51;
    void *v4, *v5, *v8, *v11, *v13, *v18, *v53;
    int64_t v9;
    struct s_140cdfff0_33 *v12;
    uint8_t v38;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;

    a3->f0x6d70_32 = 0;
    v1 = (struct s_140cdfff0_32 *)a6;
    local_d9 = a4;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v2 < 1) {
        return;
    }
    v3 = *(uint128_t *)(((char *)(a1)) + 1024);
    v4 = ((char *)((void *)a3)) + 16;
    v5 = ((char *)(a1)) + 1472;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3);
    v8 = (void *)v1->f0x0_64;
    v9 = 0;
    v10 = v2;
    do {
        v11 = ((char *)(v8)) + (v9 << 3);
        v12 = ((struct s_140cdfff0_33 *)(*(ptr_u *)v11));
        if ((*(uint8_t *)(v12->f0x50_64 + 244) & 1) != 0) goto continue_b12;
        if ((uint8_t)sub_1404dc2e0(v12->f0x8_32) == 0) goto continue_b12;
        v13 = *(ptr_u *)v11;
        v14 = *(uint128_t *)(((char *)(v13)) + 16);
        v15 = *(uint128_t *)(((char *)(v13)) + 32);
        v16 = *(uint128_t *)(((char *)(v13)) + 48);
        v17 = *(uint128_t *)(((char *)(v13)) + 64);
        local_d8 = v_fmax_x86_32x4(v_fmax_x86_32x4(v14, v15), v_fmax_x86_32x4(v16, v17));
        local_c8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v14, v15), v_fmin_x86_32x4(v16, v17));
        if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_d8)), v5) == 0) goto continue_b12;
        v18 = *(ptr_u *)v11;
        v19 = *(uint128_t *)a2;
        v20 = a2->f0xc_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint128_t *)(((char *)(v18)) + 16);
        v23 = *(uint128_t *)(((char *)(v18)) + 32);
        v24 = *(uint128_t *)(((char *)(v18)) + 48);
        v25 = *(uint128_t *)(((char *)(v18)) + 64);
        v26 = v_fsub32x4(v22, v7);
        v27 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fsub32x4(v23, v7);
        v30 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fsub32x4(v24, v7);
        v33 = v_fsub32x4(v25, v7);
        v34 = v_shuffle32x4(v_fmul32x4(v19, v24), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v19, v25), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v21), 0) != 0) | (v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v21), 0) != 0) | ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v21), 0) != 0) | (v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v21), 0) != 0))) & local_d9;
        if (v38 != 0) {
            v39 = v_fsub32x4(v29, v26);
            v40 = v_fsub32x4(v32, v26);
            v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v26), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = (uint128_t)as_u32(1.0000001e-6f / (0.001f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & 0x7fffffff)));
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            if (__builtin_expect(!!(a5 != 0), 0)) {
                v50 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v51 = v_fmul32x4(v50, v46);
            v26 = v_fadd32x4(v26, v51);
            v29 = v_fadd32x4(v29, v51);
            v32 = v_fadd32x4(v32, v51);
            v33 = v_fadd32x4(v33, v51);
        }
        v52 = a3->f0x6d70_32;
        if (v52 <= 349) {
            a3->f0x6d70_32 = v52 + 1;
            v53 = ((char *)(v4)) + (int64_t)v52 * 80;
            *(uint128_t *)v53 = v26;
            *(uint128_t *)(((char *)(v53)) + 16) = v29;
            *(uint128_t *)(((char *)(v53)) + 32) = v32;
            *(uint128_t *)(((char *)(v53)) + 48) = v33;
            *(uint8_t *)(((char *)(v53)) + 64) = v38;
            v10 = v1->f0x8_32;
            v8 = (void *)v1->f0x0_64;
        }
    continue_b12:
        v9 = v9 + 1;
    } while (v9 < v10);
    return;
}
