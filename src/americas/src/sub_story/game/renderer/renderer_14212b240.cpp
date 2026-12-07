#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212b240.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14212b240(struct class_146698980 *a1, struct s_14212b240_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_14212b240_32 *v3;
    float v23;
    struct s_14212b240_33 *v38, *v39, *v56;
    struct s_144f62a80_2 *v40;
    void *v41;
    uint32_t v42;
    uint64_t v44, v57;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint8_t local_3c78[48];
    uint8_t local_3c38[64];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15144];

    __chkstk();
    if ((a1->f0x118_8 & 0x40) != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v3 = (struct s_14212b240_32 *)a2->f0x8_64;
        v4 = v_fmul32x4(v2, v1);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
        v7 = v_fmul32x4(v6, v2);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v14);
        v16 = rcpps(v15);
        v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        v23 = f32_min_x86((a1->f0x40_f32 + a1->f0x48_f32 - a1->f0xbc_f32) * 2.5f, 1.0f);
        v24 = (uint128_t)as_u32(1.0f - v23);
        v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v11, v9), v_select32x4(v_fcmp_olt32x4(v17, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)));
        v26 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v25));
        v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = rcpps(v14);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))));
        v32 = (uint32_t)v31;
        v33 = v_fmuladd32x4(v6, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v2));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        local_3c88 = v_select32x4(v_fcmp_oeq32x4(v14, v17), v2, v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
        v38 = (struct s_14212b240_33 *)v3->f0x8_64;
        sub_140473180(((void *)(v3->f0x0_64)), ((void *)(v38->f0x0_64)), v38->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(&local_3c88)));
        local_3c98 = 0;
        v39 = (struct s_14212b240_33 *)v3->f0x8_64;
        sub_14013e470(((void *)(v3->f0x0_64)), ((void *)(v39->f0x0_64)), v39->f0x30_32, 0xc68a48f6, 0x5a57ec2c, ((uint64_t)(&local_3c98)));
        v40 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v41 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v41)) + ((uint64_t)*(uint8_t *)(((char *)(v41)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v40);
        v42 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 56);
        if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8])))) {
            v43 = 0;
        } else {
            v44 = VCALL(local_3bf8, 30)(local_3bf8, v42);
            VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v44, local_3c78);
            v43 = *(uint128_t *)&local_3c78[16];
        }
        VCALL(local_3bf8, 17)(local_3bf8, local_3c78);
        v45 = *(uint128_t *)&local_3c78[16];
        v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v45, *(uint128_u *)&local_3c78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43);
        VCALL(local_3bf8, 17)(local_3bf8, local_3c38);
        v47 = *(uint128_t *)&local_3c38[48];
        v48 = (uint32_t)v46;
        v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v50 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)&local_3c38[32], v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), *(uint128_u *)&local_3c38[16], v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)local_3c38, v47)));
        v51 = v_shuffle32x4(v50, v47, 0, 1, 2, 7);
        v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v51));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v47), 0, 1, 2, 7);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3ca8 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v56 = (struct s_14212b240_33 *)v3->f0x8_64;
        sub_14013e470(((void *)(v3->f0x0_64)), ((void *)(v56->f0x0_64)), v56->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_3ca8)));
        a1->f0x165_8 = 1;
        *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
        v57 = sub_144e2aa90(local_3be8);
    } else {
        v57 = 0x3cb8;
    }
    return v57;
}
