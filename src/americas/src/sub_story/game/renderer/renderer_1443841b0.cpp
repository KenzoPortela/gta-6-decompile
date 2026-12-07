#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443841b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401883f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t class_1465e6b60::vf20()
{
    void *v1, *v3, *v38;
    struct s_1443841b0_32 *v2;
    uint64_t v4, v5, v39;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45,
        v46, v47;
    uint8_t local_d8[16];
    uint8_t local_c8[20];
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (void *)this->f0x20_64;
    v2 = (struct s_1443841b0_32 *)VCALL(v1, 25)(v1);
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[16] = 0xffffffff;
    v3 = (void *)v2->f0x0_64;
    v4 = *(uint64_u *)(((char *)(v3)) + 296);
    if (v4 != (uint64_t)sub_144e89130 && v4 != (uint64_t)sub_140004380 && v4 != (uint64_t)sub_144e89130) {
        ((fn_t)v4)(v2);
        v3 = (void *)v2->f0x0_64;
    }
    v5 = *(uint64_u *)(((char *)(v3)) + 248);
    if (v5 == (uint64_t)sub_144e474d0) {
        sub_144e474d0(v2, ((struct s_140003340_34 *)(local_c8)), local_d8);
    } else if (v5 != (uint64_t)class_1465ea210__vf31) {
        if (v5 != (uint64_t)class_1465ea780__vf31) {
            ((fn_t)v5)(v2, local_c8, local_d8);
        } else {
            class_1465ea780__vf31(((uint64_t)((struct class_1465ea780 *)(uint64_t)240)), local_c8, local_d8);
        }
    } else {
        class_1465ea210__vf31((struct class_1465ea210 *)v2, ((struct s_140003340_34 *)(local_c8)), local_d8);
    }
    v6 = *(uint128_t *)local_d8;
    sub_144e46ba0(((struct s_140026890_0 *)(v2->f0x20_64)), local_98);
    v7 = *(uint128_t *)local_98;
    v8 = *(uint128_t *)&local_98[16];
    v9 = *(uint128_t *)&local_98[32];
    v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v18 = v_fadd32x4(v15, v17);
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v21 = *(uint32_u *)&local_98[40];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v25 = (uint32_t)v20;
    v26 = *(uint32_u *)local_98;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)&local_98[20];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v32 = (uint32_t)v31;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v6, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v6, 4, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v6, v34, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v6)));
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v37);
    v38 = (void *)this->f0x28_64;
    v39 = VCALL(v38, 4)(v38, local_98, v37, v33);
    v40 = *(uint128_t *)local_d8;
    v41 = *(uint128_t *)local_98;
    v42 = v_shuffle32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v44 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
    v46 = v_fadd32x4(v45, v45);
    v47 = *(uint32_u *)&local_d8[12];
    local_a8 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
    sub_144df5cc0(((void *)(this->f0x20_64)), &local_a8);
    return v39;
}
