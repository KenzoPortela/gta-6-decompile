#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c14430.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/animation/animation_142003610.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"

void class_1463d84e0::vf9(void *a2, struct s_145c14430_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    struct s_145c14430_33 *v2;
    struct s_145c14430_34 *v3;
    struct s_145c14430_35 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70;
    void *v10, *v45;
    uint64_t v39;
    float v42, v43, v54, v55;
    uint8_t local_1e8[32];
    uint8_t local_1c8[12];
    uint8_t local_1b8[25];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[25];

    v1 = a5;
    v2 = (struct s_145c14430_33 *)sub_144d9f7c0(*(uint32_u *)(a3->f0x0_64 + 156));
    v3 = (struct s_145c14430_34 *)sub_144ecfea0(v2);
    *(uint128_t *)local_f8 = *(uint128_t *)v3;
    *(uint64_u *)&local_f8[16] = v3->f0x10_64;
    *(uint8_t *)&local_f8[24] = v3->f0x18_8;
    sub_1452448d0(((struct s_140030e40_0 *)(local_f8)), local_1e8);
    v4 = (struct s_145c14430_35 *)sub_14512fe80(((struct s_14026bba0_0 *)(this)), a4, v1);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v2))), local_1c8);
    v5 = a3->f0xdc0_8;
    *(ptr_u *)&local_1e8[24] = this;
    if (v5 == 0) {
        v6 = 0;
        v7 = *(uint64_u *)local_1c8;
        v8 = *(uint32_u *)&local_1c8[8];
        v9 = 0;
    } else {
        v10 = ((char *)((void *)a3)) + 2320;
        sub_1414f69c0(((struct s_1400f5540_0 *)(v10)), &local_108);
        v11 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_108);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
        v14 = v_fmuladd32x4(v11, v13, v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 4, 4), v_shuffle32x4(v11, v11, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v15 = (uint32_t)v11;
        v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v14, v14)));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v14, v14, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_shuffle32x4(0, v18, 4, 1, 2, 3);
        v20 = v_select32x4(v19, v13, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v12, v_shuffle32x4(v12, v12, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), 0, 5, 2, 3));
        v21 = v_select32x4(v19, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14);
        v22 = rcpps(v20);
        v23 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v21);
        v25 = rcpps(v24);
        v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v26 & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v27)));
        v7 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v20, v23), v_select32x4(v_fcmp_olt32x4(0, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v20, v23), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v21, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), v_select32x4(v18, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_14046fd00(((struct s_1400f5540_0 *)(v10)), local_1b8);
        sub_145c14d30(((struct s_1400f5540_0 *)(v10)), &local_118);
        v31 = v_fsub32x4(*(uint128_t *)local_1b8, local_118);
        sub_144fb8210(((struct s_140030e40_0 *)(local_f8)), local_1b8, 1);
        v32 = *(uint128_t *)local_1b8;
        v33 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
        v36 = v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
        v37 = v_fadd32x4(v36, v36);
        v38 = *(uint32_u *)&local_1b8[12];
        v6 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
        v39 = sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4);
        v40 = v_fmul32x4(v6, v6);
        if ((uint8_t)v39 != 0) {
            v41 = v_shuffle32x4(v40, 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        }
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        v8 = v_shuffle64x2(v7, v7, 1, 2);
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32);
    }
    v44 = v_fmul32x4(v6, v6);
    v45 = ((char *)((void *)a3)) + 2400;
    v46 = *(uint128_t *)v45;
    *(uint128_t *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_1b8[24] = 2;
    v47 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), v46);
    sub_1452444e0(local_1b8, &local_188);
    sub_1452448d0(((struct s_140030e40_0 *)(local_1b8)), local_168);
    v51 = sub_145244b60(a3->f0xbc8_32, *(uint32_u *)local_1e8, v7);
    v52 = sub_145244b60(a3->f0xbd8_32, *(uint32_u *)&local_1e8[4], v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v53 = sub_145244b60(a3->f0xbe8_32, *(uint32_u *)&local_1e8[8], v8);
    v54 = v4->f0x38_f32;
    v55 = a3->f0x9f8_f32;
    sub_140b3f0a0(a2, 0xd4907132, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < v54), (uint128_t)as_u32(v54), (uint128_t)as_u32(f32_min_x86(v4->f0x3c_f32, v55))));
    local_128 = v_shuffle32x4(v_shuffle32x4(v6, v9, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), (uint128_t)a3->f0x427c_32, 0, 4, 2, 3), 0, 4, 1, 5);
    sub_140b400b0(a2, &local_128);
    *(uint32_u *)local_138 = v51;
    *(uint32_u *)&local_138[4] = v52;
    *(uint32_u *)&local_138[8] = v53;
    sub_140b400a0(a2, 0x77dd4010, local_138);
    sub_140b3f0a0(a2, 0x6f50198b, v53);
    sub_140b3f0a0(a2, 0x1e2277f5, sub_1451b8f90((uint8_t)v2->f0x174_32, v2->f0x1560_32));
    sub_140b3f0a0(a2, 0x95e21490, sub_1451b8fa0((uint16_t)v2->f0x174_32, v2->f0x1564_32));
    local_148 = *(uint128_t *)(((char *)((void *)a3)) + 2480);
    sub_140b400a0(a2, 0xc90eacc2, &local_148);
    sub_140b3f0a0(a2, 0x58314e50, a3->f0x9b8_32);
    sub_140b3f0a0(a2, 0xc822bf3b, a3->f0x9f0_32);
    sub_140b3f0a0(a2, 0xeb5a6ad6, a3->f0x9f4_32);
    v56 = *(uint128_t *)(((char *)((void *)a3)) + 2368);
    *(uint128_t *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_1b8[24] = 2;
    local_198 = v56;
    sub_1452444e0(local_1b8, &local_198);
    sub_1452448d0(((struct s_140030e40_0 *)(local_1b8)), local_158);
    sub_140b400a0(a2, 0xda395cba, local_158);
    sub_140b400a0(a2, 0x1026ff75, local_168);
    local_178 = v6;
    sub_140b400a0(a2, 0x8cc5dc4d, &local_178);
    if (!(as_f32((uint32_t)v9) > 0.0f)) {
        v6 = *(uint128_t *)v45;
        v44 = v_fmul32x4(v6, v6);
    }
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v58 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v57, v57, 0, 0, 0, 0));
    v59 = rsqrtps(v58);
    v60 = (uint64_t)v6;
    v61 = v_fmul32x4(v_shuffle64x2(v60, v60, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v62 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), 0x3f800000)));
    v63 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64);
    v66 = rsqrtps(v65);
    v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
    v68 = v_fmul32x4(v63, v63);
    v69 = v_fmuladd32x4(v_fmul32x4(v68, v68), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v70 = v_select32x4(v63, v_fmuladd32x4(v_fneg32x4(v69), v67, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v67, v69));
    sub_140b3f0a0(a2, 0x561cab3e, v_select32x4(v_shuffle64x2(v62, v62, 1, 3), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)));
    sub_140b3f240(((struct class_1463d5c40 *)(*(uint64_u *)&local_1e8[24])), a2, ((struct s_1400016d0_33 *)(a3->f0x0_64)), a6, 0xffffffff);
    return;
}

void sub_145c14d30(struct s_145c14d30_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[136];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x420_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1088);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1144);
    *(v256_u *)&local_a8[64] = *(v256_u *)(((char *)((void *)a1)) + 1120);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[88] = v3;
    *(uint32_u *)&local_a8[120] = a1->f0x498_32;
    *(uint64_u *)&local_a8[128] = a1->f0x4a0_64;
    if (a1->f0x420_8 != 1) {
        *(uint64_u *)a2 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    } else {
        sub_140066dc0(((struct s_140066dc0_0 *)(&local_a8[16])));
        *(uint128_t *)a2 = *(uint128_t *)&local_a8[16];
    }
    return;
}
