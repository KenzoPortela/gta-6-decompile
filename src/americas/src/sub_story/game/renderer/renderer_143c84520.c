#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84940.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

void sub_143c84520(struct s_143c84520_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143c84520_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_d0[18];
    uint8_t local_b8[32];

    if (a1->f0x30_8 != 3) {
        sub_14531dd40(a1, 0, 0, 0); return;
    }
    v1 = a5;
    v2 = (struct s_143c84520_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x4ac_32 & 0xf) == 6) {
            return;
        }
    }
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = *(uint128_t *)((void *)a1 + 80);
    *(ptr_u *)local_b8 = local_d0;
    *(ptr_u *)&local_b8[8] = (void *)sub_143c84940;
    *(ptr_u *)local_d0 = a1;
    *(uint8_t *)&local_d0[8] = a3;
    *(uint8_t *)&local_d0[9] = a2;
    *(ptr_u *)&local_b8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = (uint32_t)v9;
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v11));
    v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v21 = rcpps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21));
    v23 = (uint32_t)v19;
    v24 = v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fcmp_ugt32x4(v_fadd32x4(v26, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v28 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v9, 1, 3), v_shuffle64x2(v9, v18, 1, 2), 2, 0, 6, 4), v_fmul32x4(v22, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v29 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v18, 1, 3), v18, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22));
    v30 = rcpps(v28);
    v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
    *(uint32_u *)&local_d0[12] = (uint32_t)((v27 & v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38))) >> 64);
    *(uint8_t *)&local_d0[16] = a4;
    *(uint8_t *)&local_d0[17] = v1;
    sub_1402e5b80(4, local_b8);
    return;
}
