#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

void class_146624f30::vf32(struct s_140101200_32 *a2)
{
    uint128_t local_48;
    uint8_t local_38[32];

    if (this->f0x20_64 != 0) {
        *(uint128_t *)&local_38[16] = 0;
        this->vf5();
        sub_140c9dc90(a2);
        local_48 = *(uint128_t *)&local_38[16];
        sub_140c9dcd0(a2, &local_48);
        *(uint128_t *)local_38 = *(uint128_t *)&local_38[16];
        sub_140c9dd20(a2, ((struct s_14057b330_32 *)(this->f0x20_64)), local_38);
    }
    return;
}

int32_t sub_140c9dc90(struct s_140c9dc90_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_142a4c220();
    if ((uint8_t)v1 != 0) {
        a1->f0x48_8 = 1;
        local_10 = (uint64_t)&g_146315ce0;
        v1 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 16)), &local_10, 8);
    }
    return v1;
}

int32_t sub_140c9dcd0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_38[32];

    v1 = *(uint128_t *)a2;
    v2 = sub_142a4c220();
    if ((uint8_t)v2 != 0) {
        *(ptr_u *)local_38 = (void *)&g_146315e70;
        *(uint128_t *)&local_38[16] = v1;
        v2 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_38, 32);
    }
    return v2;
}

void sub_140c9dd20(void *a1, struct s_140c9dd20_1 *a2, void *a3)
{
    uint64_t v1, v2, v8;
    int32_t v3, v6, v7;
    uint32_t v4;
    int64_t v5;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[44];

    v1 = VCALL(a2, 7)(a2);
    v2 = *(uint64_u *)(a2->f0x0_64 + 8);
    if ((uint8_t)v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0x6d766374)   == 0) {
            return;
        }
        v3 = a2->f0x68_32;
        if (v3 >= 1) {
            v4 = 0;
            v5 = (uint32_t)v3;
            do {
                local_118 = *(uint128_t *)a3;
                sub_140c9dd20(a1, ((struct s_14057b330_32 *)(sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), v5, v4))), &local_118);
                v6 = a2->f0x68_32;
                v7 = v4 + 1;
                v4 = v7;
                v5 = (uint32_t)v6;
            } while ((int32_t)v4 < v6);
        }
    } else {
        v8 = ((fn_t)v2)(a2, 0x9fde1ac6);
        local_d8 = 0;
        VCALL(a2, 14)(a2, &local_d8);
        v9 = v_fsub32x4(local_d8, *(uint128_u *)a3);
        local_e8 = 0;
        local_d8 = v9;
        VCALL(a2, 17)(a2, &local_e8);
        VCALL(a2, 20)(a2, local_c8);
        v10 = *(uint32_u *)&local_c8[8];
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint32_u *)&local_c8[32];
        v13 = *(uint128_t *)local_c8;
        v14 = *(uint32_u *)&local_c8[40];
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v11);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v11, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16));
        v18 = *(uint32_u *)&local_c8[16];
        v19 = v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = rsqrtps(v19);
        v21 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = v_fcmp_ugt32x4(v_fadd32x4(v21, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21));
        v23 = v_select32x4(v22, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v13, *(uint128_u *)&local_c8[16], 1, 3), v13, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
        v24 = v_select32x4(v22, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19), v15, 1, 2), insert128(v15, (uint64_t)v13, 64, 64), 2, 0, 6, 4), v_fmul32x4(v17, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
        v25 = rcpps(v24);
        v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v23);
        v28 = rcpps(v27);
        v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30)));
        v34 = local_d8;
        local_108 = local_e8;
        local_f8 = v34;
        sub_140c9e0e0(a1, (uint8_t)v8 ^ 3, &local_f8, &local_108, (uint32_t)((v22 & v_select32x4(v_fcmp_oeq32x4(v24, v26), v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33))) >> 64));
    }
    return;
}

void sub_140c9e0e0(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t local_78[53];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if ((uint8_t)sub_142a4c220() != 0) {
        v3 = a5;
        *(ptr_u *)local_78 = (void *)&g_146315d80;
        *(uint128_t *)&local_78[16] = v1;
        *(uint128_t *)&local_78[32] = v2;
        *(uint32_u *)&local_78[48] = v3;
        *(uint8_t *)&local_78[52] = a2;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_78, 64);
    }
    return;
}
