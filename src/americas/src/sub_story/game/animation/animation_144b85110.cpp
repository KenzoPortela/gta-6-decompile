#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144b85110.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

void sub_144b85110(struct s_144b85110_0 *a1, struct class_14655f2f0 *a2)
{
    struct s_144b85110_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    float v24, v25;
    uint32_t v26;
    uint128_t local_1e8;
    uint8_t local_1d8[40];
    uint8_t local_1b0[72];
    uint64_t local_168;
    uint8_t local_158[16];
    uint8_t local_118[144];

    sub_144f92480(((struct s_140075a70_38 *)(local_1b0)));
    local_168 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_1b0)), &local_168, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_1b0)), 0xaf65ca97, 0, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_158)), ((struct s_140075a70_38 *)(local_1b0)), local_118, 144, 1);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1d8))->ctor(local_158, 1);
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_158, __noarg);
    v1 = ((struct s_140006000_32 *)(*(ptr_u *)&local_158[8]));
    if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_158)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0xaf65ca97, 0, ((uint64_t)(&local_1e8))) != 0) {
        v2 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_1e8);
        v3 = v_fmul32x4(v2, v2);
        v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v5 = v_fmuladd32x4(v2, v4, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v6 = (uint32_t)v2;
        v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v5, v5)));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v5, v5, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v10 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
        v11 = v_select32x4(v10, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v_shuffle32x4(v3, v3, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 5, 2, 3));
        v12 = v_select32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
        v13 = rcpps(v11);
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
        v16 = rcpps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
        v22 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v14), v_select32x4(v_fcmp_olt32x4(0, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), ~v9 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_shuffle64x2(v22, v22, 1, 2);
        v24 = as_f32((uint32_t)v23) + 3.1415927f;
        if (v24 != 0.0f) {
            v25 = v24 * 0.15915494f;
            v26 = ~insert128(v23, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        } else {
            v26 = 0;
        }
        a1->f0x8_32 = v26;
    }
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1d8))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_158)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_1b0)));
    return;
}
