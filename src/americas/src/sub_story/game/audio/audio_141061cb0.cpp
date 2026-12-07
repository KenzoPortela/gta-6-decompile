#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14024fb40.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6b940.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

void sub_141061cb0(struct s_141061cb0_0 *a1, struct s_141061cb0_1 *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint8_t local_88[48];

    v1 = (void *)a1->f0x148_64;
    v2 = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)&a2->f0x20_32 = *(v256_u *)(((char *)(v1)) + 48);
    *(v256_u *)a2 = v2;
    VCALL(a1, 63)(a1, local_88, 0);
    v3 = *(uint128_t *)local_88;
    v4 = *(uint32_u *)&local_88[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_88[32];
    v7 = *(uint128_t *)&local_88[16];
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = a2->f0x8_32;
    v14 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v15 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = a2->f0x18_32;
    v18 = a2->f0x28_32;
    v19 = a2->f0x38_32;
    v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v22 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v23 = a2->f0x4_32;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = a2->f0x0_32;
    v26 = a2->f0x10_32;
    v27 = a2->f0x14_32;
    v28 = a2->f0x20_32;
    v29 = a2->f0x24_32;
    v30 = a2->f0x30_32;
    v31 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v7))));
    *(uint128_t *)local_88 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141061ff0(((struct s_141063aa0_0 *)(a1->f0x110_64)), local_88) != 0), 0)) {
        v32 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)&a2->f0x30_32);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), 0x3f800000);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v44 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v45 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v42, v42, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v44, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v43, 0x3f800000)));
        v46 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v44));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v52 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        *(uint128_t *)&a2->f0x20_32 = v51;
        v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v54 = v_fmuladd32x4(v_fneg32x4(v53), v44, v_fmul32x4(v52, v43));
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
        *(uint128_t *)a2 = v59;
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v53));
    }
    return;
}

int8_t sub_141061ff0(struct s_141063aa0_0 *a1, void *a2)
{
    bool v1;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        sub_141063aa0(a1, a2);
    }
    return v1;
}

void *class_1466861c0::vf63(void *a2, uint8_t a3)
{
    struct s_141062020_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53;
    uint64_t v52;
    uint8_t local_e8[64];

    v1 = (struct s_141062020_32 *)this->f0x550_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a3 == 0) {
            v2 = *(uint128_t *)&v1->f0x1e0_32;
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 496);
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 512);
            v5 = v1->f0x208_32;
            v6 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
            v7 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
            v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 4);
            v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
            v14 = v_fadd32x4(v13, v8);
            v15 = v_fsub32x4(v13, v8);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
            v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
            v19 = (uint32_t)v16;
            v20 = v1->f0x1e0_32;
            v21 = v1->f0x1f4_32;
            v22 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v25 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v11, 4, 1, 2, 3));
            v26 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v11, 0, 5, 2, 3));
            v27 = v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v11, 0, 1, 6, 3));
            v28 = v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v11, 0, 1, 2, 7));
            v29 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v30 = *(uint128_t *)(((char *)((void *)v1)) + 528);
            v31 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        } else {
            sub_141061cb0(((struct class_1466863d0 *)(v1)), ((struct s_14029a420_1 *)(local_e8)));
            v2 = *(uint128_t *)local_e8;
            v3 = *(uint128_t *)&local_e8[16];
            v4 = *(uint128_t *)&local_e8[32];
            v32 = *(uint32_u *)&local_e8[40];
            v33 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v10 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
            v40 = v_fadd32x4(v39, v35);
            v41 = v_fsub32x4(v39, v35);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v45 = (uint32_t)v42;
            v46 = *(uint32_u *)local_e8;
            v47 = *(uint32_u *)&local_e8[20];
            v22 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v25 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v37, 4, 1, 2, 3));
            v26 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v37, 0, 5, 2, 3));
            v27 = v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v37, 0, 1, 6, 3));
            v28 = v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v37, 0, 1, 2, 7));
            v29 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v30 = *(uint128_t *)&local_e8[48];
            v31 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
        v48 = (uint32_t)v_fcmp_olt32x4(0, v10);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28, v_select32x4(v_fcmp_olt32x4(v22, v24) & v_fcmp_olt32x4(v23, v24), v27, v_select32x4(v_fcmp_olt32x4(v22, v23), v26, v25)));
        v49 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2)));
        v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v51 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v29), v50, v50), v30));
        v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v53 = rsqrtps(v49);
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_fmul32x4(v_fmul32x4(v53, v53), v49), v31), v53, v53), v49);
    } else {
        ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->vf63(a2, (uint64_t)(0));
    }
    return a2;
}

void *class_146685fb0::vf63(void *a2, uint64_t x1)
{
    void *v1;

    sub_1450fcbe0(((void *)(this->f0x48_64)), a2);
    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1, a2, 0);
    }
    return a2;
}

void sub_141062430(struct s_141062430_0 *a1, void *a2, uint32_t a3)
{
    sub_141062660(a1, a2);
    VCALL(a1, 8)(a1, a2);
    sub_141062470(((struct s_14023cbc0_0 *)(a1->f0x18_64)), a2, a3); return;
}

void sub_141062470(struct s_141062470_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30;
    uint64_t v4, v25;
    void *v31;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_70;
    uint8_t local_68[32];

    if (a3 == 1) {
        sub_1450fcdd0(a1, &local_70);
        sub_14024fb40(((struct s_14023f840_38 *)(*(uint64_u *)(local_70 + 8))), local_68);
        v1 = *(uint128_t *)(((char *)(a2)) + 16);
        v2 = *(uint128_t *)&local_68[16];
        local_88 = v_sub16x8(v1, v2);
        v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_88, 0, 1, 2, 7);
        v4 = (uint64_t)local_68;
    } else {
        if (a3 != 2) {
            return;
        }
        sub_145380b90(((struct s_140dc4160_33 *)(a1->f0x9c8_64)), local_68);
        v5 = *(uint128_t *)(((char *)(a2)) + 16);
        v6 = *(uint128_t *)&local_68[16];
        local_98 = v_sub16x8(v5, v6);
        v3 = v_shuffle32x4(v_fsub32x4(v5, v6), local_98, 0, 1, 2, 7);
        v4 = (uint64_t)local_68;
    }
    v7 = *(uint128_t *)v4;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3);
    v10 = *(uint128_t *)(v4 + 32);
    v11 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v12));
    v15 = v_fadd32x4(v14, v14);
    v16 = *(uint32_u *)(v4 + 12);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v10);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    v20 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v17, v15, v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), v19);
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = *(uint32_u *)(v4 + 8);
    v23 = v_fround_rtz32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
    v24 = *(uint32_u *)(v4 + 4);
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v26 = *(uint32_u *)v4;
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
    v27 = *(uint128_t *)a2;
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v27, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v27, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle64x2(v27, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v27, v17))))));
    v31 = ((char *)(a2)) + 32;
    *(uint128_t *)v31 = v_fmul32x4(v19, *(uint128_u *)v31);
    return;
}

void sub_141062660(struct s_141062660_0 *a1, void *a2)
{
    struct s_141062660_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v36, v41, v42, v43, v44;
    uint64_t v31, v35, v45;
    void *v33;
    uint32_t v34, v38;
    int32_t v37;
    struct s_143c39fd0_0 *v39;
    uint8_t v40;
    v256_t v46;
    uint8_t local_e8[48];

    sub_1450fcdd0(((struct s_14023cbc0_0 *)(a1->f0x18_64)), local_e8);
    v1 = ((struct s_14023f840_38 *)(*(ptr_u *)(*(uint64_u *)local_e8 + 8)));
    v2 = *(uint128_t *)&v1->f0x10_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v5 = v1->f0x38_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2)));
    v23 = v1->f0x10_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v1->f0x24_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v7));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v22);
    v33 = ((char *)(a2)) + 16;
    *(uint128_t *)v33 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v22);
    v34 = a1->f0x24_32;
    if (__builtin_expect(!!(v34 > 1), 0)) {
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = v34;
        do {
            v39 = ((struct s_140014c60_34 *)(*(ptr_u *)(a1->f0x28_64 + (v35 << 3))));
            if (v39 == NULL) goto continue_b10;
            *(uint128_t *)local_e8 = 0;
            v40 = (uint8_t)sub_143c39fd0(v39, local_e8);
            if (v40 != 0) {
                v36 = v_fadd32x4(v36, *(uint128_u *)local_e8);
            }
            v37 = v37 + (uint32_t)v40;
            v38 = a1->f0x24_32;
        continue_b10:
            v35 = v35 + 1;
        } while (v35 < v38);
        if (v37 >= 1) {
            v41 = (uint128_t)as_u32((float)v37);
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = rcpps(v42);
            v36 = v_fmul32x4(v36, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
        }
        v44 = v_fround_rtz32x4(v_fmul32x4(v36, v29));
        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        *(uint128_t *)v33 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v44, u128(0xc2000000c2000000, 0xc2000000c2000000), v36), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
    } else if (v34 != 0) {
        if ((uint8_t)sub_141062f50(((struct s_141062f50_0 *)(*(uint64_u *)a1->f0x28_64)), local_e8) != 0) {
            v46 = *(v256_u *)local_e8;
            *(v256_u *)v33 = *(v256_u *)&local_e8[16];
            *(v256_u *)a2 = v46;
        }
    }
    return;
}

void class_146537340::vf8(struct s_140006c10_32 *a2)
{
    struct s_1410629d0_32 *v1;
    uint32_t v2;
    struct s_1410629d0_34 *v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89;
    void *v5, *v7;
    float v31;
    uint64_t v90;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1410629d0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x18_32;
    if (v2 == 2) {
        v3 = ((struct s_1410629d0_34 *)(*(ptr_u *)(this->f0x18_64 + 2744)));
        if (v3 != NULL) {
            v4 = *(uint128_t *)(sub_14488cd60(((struct s_14023e560_33 *)(v3->f0x8_64)), ((struct s_14023cbc0_0 *)(v3->f0x48_64))) + 432);
            v5 = ((char *)((void *)a2)) + 16;
            v6 = *(uint128_t *)v5;
            v7 = ((char *)((void *)a2)) + 32;
            v8 = *(uint128_t *)v7;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = *(uint128_t *)a2;
            v11 = v_fadd32x4(v10, v10);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v6);
            v15 = v_fadd32x4(v14, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v4)));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v21 = a2->f0xc_32;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v24 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fmul32x4(v11, v23));
            local_f8 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
            v26 = v_fmuladd32x4(v24, v11, v_fmul32x4(v13, v22));
            v27 = v_fmuladd32x4(v_fneg32x4(v20), v24, v_fneg32x4(v_fmuladd32x4(v23, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v28 = v_shuffle32x4(v26, v_shuffle32x4(v25, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            local_108 = v_fmul32x4(v28, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
            v29 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_108)), ((struct s_140005a50_0 *)(&local_f8)));
            v30 = v_fmul32x4(v28, v8);
            v31 = f32_fma(v1->f0x20_f32, -0.017453292f, as_f32((uint32_t)v29));
            v32 = v_fmul32x4(v8, v_shuffle32x4(v25, v_shuffle32x4(v27, v26, 0, 5, 2, 3), 4, 5, 2, 3));
            v33 = v_fmul32x4(v8, v_shuffle32x4(v27, v_shuffle32x4(v26, v25, 0, 5, 2, 3), 4, 5, 2, 3));
            v34 = (uint128_t)as_u32(v31 * 0.63661975f);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
            v38 = v_sitof32x4(v37);
            v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
            v43 = v37 & u128(0x100000001, 0x100000001);
            v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
            v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_fmul32x4(v46, v32);
            v49 = v_fmul32x4(v47, v32);
            v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
            v51 = v_fadd32x4(v50, v49);
            v52 = v_fsub32x4(v50, v49);
            v53 = v_fmul32x4(v46, v30);
            v54 = v_fmul32x4(v47, v30);
            v55 = v_fmul32x4(v46, v33);
            v56 = v_fmul32x4(v47, v33);
            v57 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
            v58 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
            v59 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
            v60 = v_fadd32x4(v54, v57);
            v61 = v_fadd32x4(v58, v56);
            v62 = v_shuffle32x4(v59, v_shuffle32x4(v32, v51, 2, 1, 5, 7), 2, 1, 4, 6);
            v63 = v_shuffle32x4(v_fsub32x4(v57, v54), v60, 0, 4, 1, 5);
            v64 = (uint32_t)v60;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
            v67 = v_shuffle32x4(v63, v_shuffle32x4(v30, v60, 2, 1, 5, 7), 2, 1, 4, 6);
            v68 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
            v69 = v_shuffle32x4(v_fsub32x4(v58, v56), v61, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v69, v_shuffle32x4(v33, v61, 2, 1, 5, 7), 2, 1, 4, 6);
            v71 = v_shuffle32x4(v70, v_shuffle32x4(v63, v52, 5, 1, -1, -1), 4, 5, 2, 3);
            v72 = v_shuffle32x4(v_shuffle64x2(v69, v67, 1, 3), v59, 2, 0, 5, 6);
            v73 = v_shuffle32x4(v_shuffle32x4(v62, v67, 4, 5, 2, 3), v61, 0, 4, 2, 3);
            v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
            v75 = v_shuffle32x4(v73, v73, 1, 2, 4, 4);
            v76 = v_fadd32x4(v72, v75);
            v77 = v_fsub32x4(v72, v75);
            v78 = v_fadd32x4(v74, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
            v79 = v_fmuladd32x4(v70, v70, v_fmuladd32x4(v62, v62, v_fmul32x4(v67, v67)));
            v80 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v74), v78, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v81 = rsqrtps(v80);
            v82 = rsqrtps(v79);
            v83 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v80, v_fmul32x4(v81, v81)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
            v84 = v_shuffle32x4(v76, v77, 4, 1, 2, 3);
            v85 = (uint32_t)v83;
            v86 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
            v87 = (uint32_t)v_fcmp_olt32x4(0, v78);
            *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v77, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v66) & v_fcmp_olt32x4(v65, v66), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v76, v77, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v65), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v86, v86, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v84, v84, 0, 2, 5, 4), v80, 4, 1, 2, 3)))));
            v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v14));
            v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v90 << 64) | v90, 0, 1, 2, 4);
            *(uint128_t *)v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v79);
        }
    } else if (v2 == 1) {
        sub_1450fcbe0(((void *)(this->f0x18_64)), &local_e8);
        *(uint128_t *)a2 = local_e8;
    }
    return;
}

int32_t sub_141062f50(struct s_141062f50_0 *a1, void *a2)
{
    uint64_t r14;
    struct s_141062f50_32 *v1;
    struct s_14488cd60_0 *v2, *v133;
    struct s_141062f50_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157, v159, v160;
    uint32_t v36, v39, v40, v41, v42, v44, v47, v130;
    uint64_t v37, v46, v158;
    struct s_141062f50_33 *v38;
    void *v43, *v45, *v129;
    v256_t v156;
    uint64_t local_110;
    uint8_t local_108[64];

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 32)), &local_110);
    v1 = (struct s_141062f50_32 *)local_110;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14488cd60_0 *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141063a40(v2) != 0), 0)) {
            v3 = (struct s_141062f50_35 *)sub_14488cd60(((struct s_14023e560_33 *)(v1->f0x8_64)), ((struct s_14023cbc0_0 *)(v1->f0x48_64)));
            v4 = *(uint128_t *)(((char *)((void *)v3)) + 416);
            v5 = *(uint128_t *)(((char *)((void *)v3)) + 432);
            v6 = *(uint128_t *)&v3->f0x180_32;
            v7 = *(uint128_t *)(((char *)((void *)v3)) + 400);
            v8 = v3->f0x1a8_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v4, 0, 5, 2, 3);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_shuffle32x4(v10, v10, 1, 2, 0, 0);
            v13 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5);
            v14 = v_shuffle32x4(v4, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 1, 2), v_shuffle32x4(v14, v14, 1, 2, 0, 1));
            v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 2, 0));
            v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v7, v4, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v20 = v_fadd32x4(v19, v12);
            v21 = v_fsub32x4(v19, v12);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
            v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
            v25 = (uint32_t)v22;
            v26 = v3->f0x180_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v3->f0x194_32;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (uint32_t)v_fcmp_olt32x4(0, v16);
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31));
            v33 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v9) & v_fcmp_olt32x4(v29, v9), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
            v34 = u128(0x4200000042000000, 0x4200000042000000);
            v35 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            goto L_b26;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0), 1)) {
        v36 = v1->f0x110_32;
        v37 = (uint64_t)v36 & 0x1ffff;
        if (v37 == 0x1ffff) {
            return 0;
        }
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v38 == NULL) {
            return 0;
        }
        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
        v40 = (v39 >> 17) & 0x3ff;
        if (v40 != v36 >> 22) {
            return 0;
        }
        v41 = v38->f0x30_32;
        v42 = v39 & v41;
        if (v42 != v41) {
            return 0;
        }
        v43 = (void *)v38->f0x0_64;
        if (v43 == NULL) {
            return 0;
        }
        v44 = *(uint32_u *)(a1->f0x8_64 + 24);
        v45 = ((char *)(v43)) + (uint32_t)v37 * v38->f0x8_32;
        if (__builtin_expect(!!(v44 != 0 && ((uint32_t)28 >> (*(uint32_u *)(((char *)(v45)) + 48) & 0x1f)) & 1), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v45, 81))(v45, v41, v42, v40)   == 0) {
                v46 = 0;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v45, 21)(v45))), ((struct s_14002cac0_1 *)(local_108)), v44);
                if (*(uint8_t *)local_108 == 0) {
                    v46 = (uint64_t)local_108;
                } else {
                    v47 = *(uint32_u *)&local_108[4];
                    if (v47 != -1) {
                        *(uint64_u *)local_108 = 0x3f800000;
                        *(uint64_u *)&local_108[8] = 0;
                        *(uint64_u *)&local_108[24] = 0;
                        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_108[32] = 0;
                        *(uint64_u *)&local_108[40] = 0x3f800000;
                        *(uint128_t *)&local_108[48] = 0;
                        VCALL(v45, 28)(v45, v47, local_108);
                        v48 = *(uint128_t *)&local_108[32];
                        v49 = *(uint128_t *)&local_108[16];
                        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                        v51 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                        v52 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = rsqrtps(v54);
                        v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v48), u128(0x3f800000, 0x0));
                        v57 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
                        v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                        v59 = v_fmuladd32x4(v_fneg32x4(v58), v51, v_fmul32x4(v50, v57));
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v62) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v63 = v_fmuladd32x4(u128(0x3f800000, 0x0), v58 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v57));
                            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v67 = rsqrtps(v66);
                                v68 = v_fmul32x4(v66, v_fmul32x4(v67, v67));
                                v69 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v68, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
                            } else {
                                v70 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v51, v_fmul32x4(v50, 0x3f800000));
                                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v74 = rsqrtps(v73);
                                v69 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v73), v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)), 0x3f800000);
                            }
                        } else {
                            v75 = rsqrtps(v62);
                            v76 = v_fmul32x4(v62, v_fmul32x4(v75, v75));
                            v69 = v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v76, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                        }
                        v77 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                        v78 = v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v58);
                        v79 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v80 = v_shuffle32x4(v49, v_shuffle32x4(v48, v49, 3, 0, 7, 4), 3, 3, 4, 6);
                        v81 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v46 = (uint64_t)local_108;
                        v82 = *(uint128_t *)&local_108[48];
                        goto L_b14;
                    }
                    v46 = (uint64_t)local_108;
                }
            }
        } else {
            v46 = 0;
        }
        v83 = *(uint128_t *)(((char *)(v45)) + 96);
        v84 = *(uint128_t *)(((char *)(v45)) + 80);
        v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
        v86 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v89), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v83), u128(0x3f800000, 0x0));
        v57 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v91 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v92 = v_fmuladd32x4(v_fneg32x4(v91), v86, v_fmul32x4(v85, v57));
        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v95) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v96 = v_fmuladd32x4(u128(0x3f800000, 0x0), v91 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v57));
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v99) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v100 = rsqrtps(v99);
                v101 = v_fmul32x4(v99, v_fmul32x4(v100, v100));
                v69 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v101, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
            } else {
                v102 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v86, v_fmul32x4(v85, 0x3f800000));
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = rsqrtps(v105);
                v69 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v105), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102), 0x3f800000);
            }
        } else {
            v107 = rsqrtps(v95);
            v108 = v_fmul32x4(v95, v_fmul32x4(v107, v107));
            v69 = v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(v108, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107));
        }
        v77 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v78 = v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v91);
        v79 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v80 = v_shuffle32x4(v84, v_shuffle32x4(v83, v84, 3, 0, 7, 4), 3, 3, 4, 6);
        v81 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v82 = *(uint128_t *)(((char *)(v45)) + 112);
    L_b14:
        v109 = v_fmuladd32x4(v_fneg32x4(v77), v57, v78);
        v110 = v_shuffle32x4(v56, v_shuffle32x4(v69, v109, 0, 5, 2, 3), 4, 5, 2, 3);
        v111 = v_shuffle32x4(v_shuffle32x4(v69, v109, 4, 5, 2, 3), v56, 0, 5, 2, 3);
        v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 4);
        v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
        v114 = v_fadd32x4(v113, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
        v115 = v_fadd32x4(v79, v_shuffle32x4(v_fsub32x4(v110, v113), v114, 0, 1, 2, 7));
        v116 = rsqrtps(v115);
        v117 = v_shuffle32x4(v109, v109, 1, 1, 5, 5);
        v118 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
        v119 = v_shuffle32x4(v_shuffle32x4(v109, v56, 4, 5, 2, 3), v69, 2, 0, 5, 4);
        v120 = (uint32_t)v69;
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = v_fadd32x4(v119, v112);
        v123 = v_fsub32x4(v119, v112);
        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), v_fmul32x4(v_fmul32x4(v116, v116), v115), v81), v116, v116), v81);
        v125 = v_shuffle32x4(v122, v123, 4, 1, 2, 3);
        v126 = v_shuffle32x4(v122, v123, 0, 5, 2, 3);
        v127 = (uint32_t)v124;
        v128 = (uint32_t)v_fcmp_olt32x4(0, v114);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_shuffle32x4(v123, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v117, v118) & v_fcmp_olt32x4(v121, v118), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v122, v123, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v121, v117), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 4), v115, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)(a2)) + 16) = v82;
        v129 = ((char *)(a2)) + 32;
        *(uint128_t *)v129 = v_fadd32x4(v79, v80);
        v130 = (v46 & 0xffffffffffffff00) | 1;
        v131 = *(uint128_t *)(((char *)(v45)) + 80);
        v132 = v_shuffle32x4(v131, v_shuffle32x4(v131, *(uint128_u *)(((char *)(v45)) + 96), 3, 0, 7, 4), 3, 3, 6, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v132, u128(0x3f7ff9723f7ff972, 0x3f7ff9723f7ff972)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v132, u128(0x3f8003473f800347, 0x3f8003473f800347)))) & 7) != 0) {
            *(uint64_u *)v129 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v129)) + 8) = 0x3f8000003f800000;
        }
        return v130;
    }
    v133 = (struct s_14488cd60_0 *)v1->f0x8_64;
    if (__builtin_expect(!!(v133 != NULL), 0)) {
        if ((uint8_t)sub_143c3a030(v133) != 0) {
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_108 = 0x3f800000;
            *(uint32_u *)&local_108[20] = 0x3f800000;
            *(uint32_u *)&local_108[40] = 0x3f800000;
            sub_141061cb0(((struct class_1466863d0 *)(v1)), ((struct s_14029a420_1 *)(local_108)));
            v6 = *(uint128_t *)local_108;
            v7 = *(uint128_t *)&local_108[16];
            v4 = *(uint128_t *)&local_108[32];
            v134 = *(uint32_u *)&local_108[40];
            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            v13 = *(uint128_t *)&local_108[48];
            v136 = v_shuffle32x4(v4, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v137 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v4, 0, 5, 2, 3);
            v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 4);
            v139 = v_fadd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 6), v_shuffle32x4(v136, v136, 1, 2, 4, 5));
            v140 = v_fadd32x4(v139, v_shuffle32x4(v136, v136, 0, 1, 6, 4));
            v141 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v136, v139), v140, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v142 = rsqrtps(v141);
            v143 = v_shuffle32x4(v_shuffle32x4(v7, v4, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v144 = v_fadd32x4(v143, v138);
            v145 = v_fsub32x4(v143, v138);
            v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v147 = v_shuffle32x4(v144, v145, 4, 1, 2, 3);
            v148 = v_shuffle32x4(v144, v145, 0, 5, 2, 3);
            v149 = (uint32_t)v146;
            v150 = *(uint32_u *)local_108;
            v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            v152 = *(uint32_u *)&local_108[20];
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = (uint32_t)v_fcmp_olt32x4(0, v140);
            v155 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v155), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v155, v155), v13);
            v33 = v_select32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v_shuffle32x4(v145, v141, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v151, v135) & v_fcmp_olt32x4(v153, v135), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v144, v145, 1, 0, 6, 6), v141, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v151, v153), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v148, v148, 1, 2), v141, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v147, v147, 0, 2, 5, 4), v141, 4, 1, 2, 3)))));
            v34 = u128(0x4200000042000000, 0x4200000042000000);
            v35 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            goto L_b26;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 24) {
        sub_1403839b0(v1, local_108, 0, 0);
        v156 = *(v256_u *)local_108;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_108[16];
        *(v256_u *)a2 = v156;
        return 0;
    }
    return 0;
L_b26:
    v157 = v_fround_rtz32x4(v32);
    *(uint128_t *)a2 = v33;
    v158 = v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
    v159 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v7, v7, v_fmul32x4(v6, v6)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v157), v34, v13), 4, 5, 2, 3), ((uint128_t)v158 << 64) | v158, 0, 1, 2, 4);
    v160 = rsqrtps(v159);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), v_fmul32x4(v_fmul32x4(v160, v160), v159), v35), v160, v160), v159);
    return (r14 & 0xffffffffffffff00) | 1;
}

int8_t sub_141063a40(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dedd48)));
}

uint64_t sub_141063a60(struct s_141063a60_0 *a1, void *a2)
{
    struct s_141063a60_32 *v1;
    uint128_t local_48;

    v1 = (struct s_141063a60_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x18_32 == 1) {
            v1 = (struct s_141063a60_32 *)sub_1450fcbe0(((void *)(a1->f0x18_64)), &local_48);
            *(uint128_t *)a2 = local_48;
        }
    }
    return (uint64_t)v1;
}

void sub_141063aa0(struct s_141063aa0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_98[48];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    VCALL(a1, 7)(a1, local_98, 0);
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(v1)) + 32);
    }
    v3 = *(uint128_t *)local_98;
    v4 = *(uint32_u *)&local_98[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_98[16];
    v7 = *(uint128_t *)&local_98[32];
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = (uint32_t)v2;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v2, v2, 2, 2, 2, 2), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v2, v2, 1, 1, 1, 1), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6))));
    return;
}
