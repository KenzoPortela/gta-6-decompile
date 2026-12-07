#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7370.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1440d5f40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_14506e070.h"
#include "americas/src/sub_story/game/peds/peds_14506e0a0.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14506d5f0(struct s_14506d5f0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v2;
    uint32_t v3, v54;
    uint64_t v4, v55;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69;
    struct s_14506d5f0_35 *v56;
    uint8_t v70;
    uint8_t local_168[48];
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_144e67180(*(uint32_u *)v2) != 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xb0_8 != 1) {
        return v3;
    }
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
    *(uint8_t *)v4 = 1;
    v5 = *(uint128_t *)(((char *)(v1)) + 96);
    v6 = *(uint128_t *)(((char *)(v1)) + 80);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5), u128(0x3f800000, 0x0));
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v8, v_fmul32x4(v7, v14));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v14));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v23, v_fmul32x4(v24, v24));
            v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        } else {
            v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v8, v_fmul32x4(v7, 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
        }
    } else {
        v32 = rsqrtps(v19);
        v33 = v_fmul32x4(v19, v_fmul32x4(v32, v32));
        v26 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    }
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v14, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v15));
    v35 = v_shuffle32x4(v13, v_shuffle32x4(v26, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_shuffle32x4(v_shuffle32x4(v26, v34, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v43 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v44 = v_shuffle32x4(v_shuffle32x4(v34, v13, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v45 = (uint32_t)v26;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v44, v37);
    v48 = v_fsub32x4(v44, v37);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v52 = (uint32_t)v49;
    v53 = (uint32_t)v_fcmp_olt32x4(0, v39);
    *(uint128_t *)local_e8 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v43) & v_fcmp_olt32x4(v46, v43), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    *(uint128_t *)&local_e8[32] = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_e8[16] = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144faf320(a1, local_168);
    v54 = *(uint32_u *)&g_14abbef44;
    local_f8 = *(uint128_t *)&local_e8[16];
    sub_14506dc60(((struct s_14000b5b0_32 *)(a1)), &local_f8, v54);
    sub_14506dc30(((struct s_140085df0_32 *)(a1)), local_e8);
    sub_14506dc10(a1->f0x8_64, a1->f0xb5_8, local_138, ((struct s_140006c10_32 *)(local_168)));
    v55 = *(uint64_u *)(*(uint64_u *)v1 + 368);
    if (__builtin_expect(!!(v55 != (uint64_t)class_1461f7650__vf46), 0)) {
        if (v55 != (uint64_t)class_1462f7170__vf46) {
            ((fn_t)v55)(v1, local_138, 1, 0, 0);
        } else {
            class_1462f7170__vf46((struct class_1462f7170 *)v1, ((struct s_140118050_0 *)(local_138)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0);
        }
    } else {
        class_1461f7650__vf46((struct class_1461f7650 *)v1, ((struct s_140118050_0 *)(local_138)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0);
    }
    v56 = (struct s_14506d5f0_35 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v56 != NULL && v56->f0x10_32 == 0) {
        v57 = *(uint128_t *)local_168;
        v58 = *(uint32_u *)&local_168[12];
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint128_t *)&local_168[16];
        v61 = v_fadd32x4(v57, v57);
        v62 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v63 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v66 = v_fmuladd32x4(v63, v61, v_fmul32x4(v64, v59));
        v67 = v_fmuladd32x4(v_fneg32x4(v59), v65, v_fmul32x4(v62, v61));
        v68 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_138 = v_shuffle32x4(v67, v_shuffle32x4(v68, v66, 0, 5, 2, 3), 4, 5, 2, 3);
        v69 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_168[32]);
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3), v69, 0, 1, 2, 4);
        *(uint128_t *)&local_138[32] = v_shuffle32x4(v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v69, 0, 1, 2, 6);
        *(uint128_t *)&local_138[48] = v60;
        sub_14506e3e0(v56, local_138);
    }
    v70 = *(uint8_t *)(((char *)(v1)) + 48);
    if (__builtin_expect(!!(v70 != 2), 0)) {
        if (v70 == 3) {
            sub_1401a5ec0(((struct s_140007210_32 *)(sub_144e59150(*(uint32_u *)v2))));
        }
    } else {
        sub_14506dcc0(((struct s_140007210_32 *)(sub_144db6340(*(uint32_u *)v2))));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v4 = 0;
    return v3;
}

void sub_14506dc10(uint64_t a1, uint8_t a2, void *a3, struct s_14506dd20_1 *a4)
{
    sub_14506dd20(a3, a4, ((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0)), a2 & 1); return;
}

void sub_14506dc30(struct s_14506dc30_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v1;
    a1->f0x1c4_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_14506dc60(struct s_14506dc60_0 *a1, void *a2, uint32_t a3)
{
    uint128_t local_28;

    if (a1->f0x4c_32 != a3) {
        sub_14506dca0(a1, a3);
        local_28 = *(uint128_t *)a2;
        sub_14506dcb0(a1, &local_28);
    }
    return;
}

void sub_14506dca0(struct s_14506dca0_0 *a1, uint32_t a2)
{
    a1->f0x4c_32 = a2;
    return;
}

void sub_14506dcb0(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 320) = *(uint128_t *)a2;
    return;
}

void sub_14506dcc0(struct s_14506dcc0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = *(uint128_t *)local_28;
    sub_1401dfc40(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14a9ec940)), ((char *)((void *)a1)) + 1788, v1, *(uint32_u *)&local_28[4], (uint32_t)(v1 >> 64), 0);
    return;
}

void sub_14506dd20(void *a1, struct s_14506dd20_1 *a2, struct s_14506dd20_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17;
    void *v15, *v16;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)a2)) + 32));
    v13 = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v12, 0, 1, 2, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3), v12, 0, 1, 2, 6);
    v15 = ((char *)(a1)) + 16;
    *(uint128_t *)v15 = v13;
    v16 = ((char *)(a1)) + 32;
    *(uint128_t *)v16 = v14;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if (a4 == 0 || a3->f0x30_8 != 4) {
        v17 = v_shuffle32x4(v14, *(uint128_u *)(((char *)((void *)a3)) + 96), 0, 1, 2, 7);
        *(uint128_t *)v15 = v_shuffle32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 80), 0, 1, 2, 7);
        *(uint128_t *)v16 = v17;
    }
    return;
}

uint64_t class_1461f7650__vf46(struct class_1461f7650 *self, struct s_1401a5f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    v256_t v2;
    uint32_t v3, v5;
    struct s_14506de90_0 *v4;
    struct s_14506dec0_0 *v6;
    uint8_t local_68[80];

    v1 = a5;
    *(uint8_t *)local_68 = a3;
    *(uint8_t *)&local_68[1] = a4;
    *(uint8_t *)&local_68[2] = v1;
    v2 = *(v256_u *)(((char *)((void *)self)) + 96);
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)self)) + 64);
    *(v256_u *)&local_68[48] = v2;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)self))->vf46(a2, a3, a4, v1);
    v3 = self->f0x9c_32;
    v4 = (struct s_14506de90_0 *)sub_144db7a10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_14506de90(v4, ((struct s_140132610_33 *)(local_68)));
        v5 = self->f0x9c_32;
    }
    v6 = (struct s_14506dec0_0 *)sub_14515d910(v5);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v6 = (struct s_14506dec0_0 *)sub_14506dec0(v6, ((struct s_140132610_33 *)(local_68)));
    }
    return (uint64_t)v6;
}

void sub_14506de90(struct s_14506de90_0 *a1, struct s_14506de90_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x2_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        a1->f0x229_8 = a1->f0x229_8 | 2;
        a1->f0x48e_8 = 1;
    }
    sub_1401a5af0(a1->f0x8_64, ((char *)((void *)a2)) + 16, v1); return;
}

uint64_t sub_14506dec0(struct s_14506dec0_0 *a1, struct s_14506dec0_1 *a2)
{
    int64_t v1;
    uint64_t v2, v9, v14;
    struct s_14506dec0_32 *v3;
    v256_t v4, v10;
    uint128_t v5, v6, v11, v12;
    uint32_t v7;
    struct s_14506e070_0 *v8;
    int32_t v13;
    uint8_t local_78[64];

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            v2 = a1->f0x8_64 & 0xfffffffffffffff0;
            v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x98_64 + (v1 << 3))));
            v4 = *(v256_u *)(v2 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)(v2 + 80);
            *(v256_u *)local_78 = v4;
            v5 = *(uint128_t *)(v2 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            sub_14506e0a0(v3, local_78);
            if (a2->f0x2_8 == 1) {
                sub_14518ec10(((struct s_140399380_35 *)(v3->f0x1188_64)), v3->f0x11a8_16, 0.0);
            }
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_14506e070_0 *)sub_144f2e340(((void *)(a1->f0x68_64)), v7);
            v9 = a1->f0x8_64 & 0xfffffffffffffff0;
            v10 = *(v256_u *)(v9 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)(v9 + 80);
            *(v256_u *)local_78 = v10;
            v11 = *(uint128_t *)(v9 + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            sub_14506e070(v8, local_78);
            v13 = v7 + 1;
            v7 = v13;
        } while ((int32_t)v7 < (int32_t)a1->f0x64_32);
    }
    if (__builtin_expect(!!(a1->f0x181_8 == 0), 0)) {
        a1->f0x180_8 = 0;
        if (a2->f0x2_8 == 1) {
            sub_1401a7390(a1, 0);
            sub_1401a7370(a1->f0x94_32, ((void *)(a1->f0x98_64)));
        }
    }
    if (a2->f0x2_8 == 0) {
        v14 = sub_144efcdd0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if ((uint8_t)v14 == 0) {
            a1->f0x181_8 = 0;
            return v14;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14506e270)(a1,   &v14);
    a1->f0x181_8 = 0;
    return v14;
}
