#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7450.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba030.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad490.h"

void sub_1405f1550(struct s_1405f1550_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    void *v3;
    struct s_1405f1550_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v42, v43, v44, v45,
        v46, v49, v50;
    struct s_1405f1550_33 *v37;
    uint64_t v38;
    float v41, v47, v48, v51, v52;
    uint8_t local_27c[36];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[30];
    uint8_t local_1f8[64];
    uint8_t local_1b8[160];

    if (a4 == 0) {
        sub_1401a7450(a1);
        sub_14506ee30(a1); return;
    }
    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    a1->f0x919_8 = 1;
    v4 = (struct s_1405f1550_32 *)a1->f0x1180_64;
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)(a2 + 16);
    v7 = a1->f0x11d4_32;
    v8 = *(uint128_t *)(a2 + 32);
    v9 = a1->f0x11d8_32;
    v10 = v4->f0x3c_32;
    v11 = v4->f0x10_32;
    v12 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&v4->f0x10_32), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 4608));
    v13 = a1->f0x11d0_32;
    v14 = a1->f0x11e0_32;
    v15 = a1->f0x11e4_32;
    v16 = (uint32_t)v12;
    v17 = a1->f0x11f0_32;
    v18 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v19 = a1->f0x11e8_32;
    v20 = a1->f0x11f4_32;
    v21 = a1->f0x11f8_32;
    v22 = *(uint128_t *)v3;
    v23 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
    v24 = v_shuffle32x4(v_fmul32x4(v18, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmuladd32x4(v_fneg32x4(v18), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v22);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v4->f0x14_32;
    *(uint128_t *)&local_27c[4] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v32 = v4->f0x18_32;
    *(uint128_t *)&local_27c[20] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v33 = sub_14518e2a0(a1, 0.0f);
    v34 = v_fmuladd32x4(v6, *(uint128_u *)&local_27c[4], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5));
    v35 = (uint32_t)v33;
    *(uint64_u *)local_1b8 = 0xffffffff00000000;
    v36 = v_fmuladd32x4(v8, *(uint128_u *)&local_27c[20], v34);
    sub_14506f020(local_1b8);
    v37 = *(ptr_u *)&g_14a9b33c0;
    *(uint128_t *)local_1f8 = v18;
    *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    *(uint128_t *)&local_1f8[48] = v23;
    v38 = v37->f0x230_64;
    local_228 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v22)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23);
    sub_140cba030(local_1b8, a3, &local_228, v3, &a6, v38, local_1f8, 0);
    v39 = *(uint128_t *)v3;
    v40 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
    v41 = *(float_u *)(a1->f0x1180_64 + 48);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_1b8[144], *(uint128_u *)&local_1b8[112]), v39), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (v1 != 0) {
        v46 = 0x3a83126f;
    } else {
        v46 = 0;
    }
    v47 = as_f32((uint32_t)v45) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    *(uint32_u *)local_27c = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v47 < as_f32((uint32_t)v46)), 0, 32), v46, (uint128_t)as_u32(f32_min_x86(v41, v47)));
    sub_145276170(a1, local_27c);
    v48 = *(float_u *)local_27c;
    if (v48 > 0.0f) {
        sub_1455ad490(a1);
        *(uint32_u *)&local_218[12] = 0xbf800000;
        *(uint64_u *)&local_218[16] = 0;
        *(uint64_u *)&local_218[21] = 0;
        *(uint8_t *)&local_218[29] = (*(uint8_t *)&local_218[29] & 0xc0) | 0x20;
        sub_145275f30(a1, local_1b8, local_218, 0.0f);
        *(float_u *)local_218 = v48;
        v49 = *(uint128_t *)&local_1b8[96];
        v50 = *(uint128_t *)((void *)a1 + 4624);
        local_248 = v36;
        local_238 = v49;
        local_258 = v50;
        v51 = as_f32((uint32_t)sub_145139e50(a1, v48, &local_238, &local_248, &local_258));
        *(float_u *)&local_218[8] = v51;
        v52 = v48 - v51;
        *(uint32_u *)&local_218[4] = (uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(*(float_u *)(a1->f0x1180_64 + 48), v52));
        sub_140442300(a1, local_1b8, a1->f0xa90_32, &local_218[20]);
        sub_145276260(a1, local_1b8, local_218, ((uint64_t)(v1 ^ 1) << 1) + 7);
        sub_1424e9b50(a1, __noarg, __noarg);
        if (((a1->f0x220_32 != 0) & (v2 ^ 1)) == 0) {
            memcpy((void *)a1 + 512, (void *)a1 + 128, 144);
            sub_14546b690((void *)a1 + 656, a1->f0x110_64);
            a1->f0x2b5_64 = a1->f0x135_64;
            *(v256_u *)((void *)a1 + 664) = *(v256_u *)((void *)a1 + 280);
        }
    }
    return;
}
