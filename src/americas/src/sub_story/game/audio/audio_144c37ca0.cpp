#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c37ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/audio/audio_144c37bd0.h"
#include "americas/src/sub_story/game/audio/audio_144c382b0.h"
#include "americas/src/sub_story/game/audio/audio_144c38340.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14670a060::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c37d50(this, a2); return;
    }
    return;
}

void class_14670a060::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c37cc0(this, a2); return;
    }
    return;
}

void sub_144c37cc0(struct class_14670a060 *a1, uint64_t a2)
{
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[32];

    if (a2 != 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_144c37d20;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_38);
        sub_140242550(local_28);
    }
    return;
}

uint64_t sub_144c37d20(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)a1 + 152);
    v2 = sub_1412fff20(v1, 0);
    *(uint32_u *)v1 = 0xffffffff;
    return v2;
}

void sub_144c37d50(struct class_14670a060 *a1, uint64_t a2)
{
    struct s_144c37d50_33 *v1;
    uint32_t v2, v3, v5;
    struct s_144c37d50_35 *v4;
    v256_t v6, v7;
    uint8_t local_e0[8];
    uint8_t local_d8[64];
    uint8_t local_98[88];
    uint8_t local_38[32];

    if (a2 == 0) {
        return;
    }
    sub_144c37e70(((struct s_140462760_32 *)(a1->f0x8_64)), ((struct class_1463cda20 *)(a1->f0x48_64)), local_d8, a2);
    v1 = (struct s_144c37d50_33 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint32_u *)(a1->f0x8_64 + 132);
        v3 = -(int32_t)((v2 & 4) != 0) | v1->f0x88_32;
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_98 = v2;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = v1->f0x84_32;
        v3 = -(int32_t)((v5 & 4) != 0) | v1->f0x88_32;
        *(uint32_u *)local_98 = v5;
    }
    v6 = *(v256_u *)local_d8;
    v7 = *(v256_u *)&local_d8[32];
    *(ptr_u *)local_38 = local_98;
    *(ptr_u *)&local_38[8] = (void *)sub_144c382b0;
    *(uint32_u *)&local_98[4] = v3;
    *(ptr_u *)&local_38[16] = (void *)sub_144c38340;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(v256_u *)&local_98[16] = v6;
    *(v256_u *)&local_98[48] = v7;
    *(ptr_u *)&local_98[80] = a1;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_e0);
    sub_140242550(local_38);
    return;
}

void sub_144c37e70(struct s_144c37e70_0 *a1, struct s_145100c20_0 *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67;
    uint64_t v31;
    uint128_t local_f8;
    uint64_t local_e0;
    uint8_t local_d8[48];

    v1 = *(uint128_t *)&a1->f0x40_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = a1->f0x68_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v7 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 4);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v15 = v_fadd32x4(v14, v9);
    v16 = v_fsub32x4(v14, v9);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)));
    v22 = a1->f0x40_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a1->f0x54_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v5) & v_fcmp_olt32x4(v25, v5), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v6));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v21);
    v33 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v21);
    sub_145100c20(a2, &local_e0);
    sub_140382200(((void *)(a4)), local_d8, local_e0);
    v35 = *(uint128_t *)&local_d8[32];
    v36 = *(uint128_t *)local_d8;
    v37 = *(uint128_t *)&local_d8[16];
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v33), v35);
    v41 = v_fmul32x4(v34, v35);
    v42 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v39));
    v44 = v_fadd32x4(v43, v43);
    v45 = *(uint32_u *)&local_d8[12];
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    local_f8 = v37;
    v47 = *(uint32_u *)local_d8;
    v48 = *(uint32_u *)&local_d8[4];
    v49 = *(uint32_u *)&local_d8[8];
    v50 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v44, v_fadd32x4(v40, v37)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v39))), local_f8, 0, 1, 2, 7);
    v51 = v_fround_rtz32x4(v_fmul32x4(v29, v50));
    v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
    v54 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_shuffle32x4(v54, v27, 0, 5, 2, 7);
    v56 = v_shuffle32x4(v54, v27, 4, 1, 2, 7);
    v57 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v27, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v46, v27))));
    v58 = v_fadd32x4(v57, v57);
    v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
    v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
    v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v64 = v_fmuladd32x4(v61, v58, v_fmul32x4(v62, v59));
    v65 = v_fmuladd32x4(v_fneg32x4(v59), v63, v_fmul32x4(v60, v58));
    v66 = v_fmuladd32x4(v_fneg32x4(v63), v61, v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v64, 0, 5, 2, 3), 4, 5, 2, 3), v41);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3), v41);
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3), v41);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a3)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v53);
    return;
}
