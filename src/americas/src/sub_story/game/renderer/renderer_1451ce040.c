#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1451ce040(uint64_t a1)
{
    uint32_t local_c;

    local_c = 0;
    sub_1451ce070(a1, &local_c);
    return;
}

int8_t sub_1451ce070(uint64_t a1, void *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_1451ce070_32 *v3;
    struct s_1451ce070_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint128_t local_88;

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v4 = (struct s_1451ce070_33 *)v3->f0xb0_64;
            v5 = sub_1401cfec0(v3->f0xa8_64, v4->f0x0_64, v4->f0x30_32, 0xaf65ca97, 0, &local_88);
            if ((uint8_t)v5 != 0) {
                v6 = local_88;
                v7 = v_fmul32x4(v6, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v8 = v_fmul32x4(v7, v7);
                v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
                v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v11 = (uint32_t)v7;
                v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
                v13 = rsqrtps(v12);
                v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
                v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
                v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
                v18 = rcpps(v16);
                v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
                v21 = rcpps(v20);
                v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v22, v23)));
                v27 = v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26));
                *(uint32_u *)a2 = (uint32_t)((~v_eq32x4(v6, v_eq32x4(v27, v27)) & v_fmul32x4(v27, ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000))) >> 64);
                return 1;
            }
        }
    }
    return 0;
}
