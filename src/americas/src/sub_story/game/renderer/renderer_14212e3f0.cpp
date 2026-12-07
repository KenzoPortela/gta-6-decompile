#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212e3f0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14669cb90::vf1()
{
    void *v1, *v3;
    uint64_t v2, v8;
    uint8_t v4, v14;
    uint32_t v5;
    struct s_14212e3f0_38 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t local_3c78[17];
    uint8_t local_3c58[17];
    uint8_t local_3c38[12];
    uint8_t local_3c28[64];
    uint64_t local_3be8;
    uint8_t local_3bd8[15144];

    __chkstk();
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xad_64 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3c28)), ((struct s_140075a70_38 *)(*(uint64_u *)v2)), 0, 0, 1);
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3be8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_3c28)));
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 141);
    *(ptr_u *)&local_3c78[8] = &local_3be8;
    *(uint8_t *)&local_3c78[16] = v4;
    *(ptr_u *)local_3c78 = (void *)&g_14669b1c0;
    sub_14505efe0(((struct class_14669edf0 *)(local_3c78)), ((struct s_144dfbe50_1 *)(local_3c38)), 0);
    v5 = *(uint32_u *)&local_3c38[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c38));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_3c58);
        v7 = *(uint128_t *)local_3c58;
    }
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v9, u128(0x3f800000, 0x0)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v14 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 141);
    *(ptr_u *)&local_3c58[8] = &local_3be8;
    *(uint8_t *)&local_3c58[16] = v14;
    *(ptr_u *)local_3c58 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c58))->vf2(local_3c78);
    v15 = *(uint128_t *)local_3c78;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v20), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = u128(0x3f80000000000000, 0x0);
    } else {
        v30 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
        v32 = (uint32_t)v30;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v35 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v33, v31), v_select32x4(v_fcmp_olt32x4(v33, v34), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v31, v34), 0x3f80000000000000, u128(0x3f800000, 0x0))), v25);
        v36 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v28), 0, 1, 2, 4);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    }
    *(uint128_t *)(((char *)((void *)this)) + 144) = v29;
    local_3be8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bd8);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3c28)));
    return;
}
