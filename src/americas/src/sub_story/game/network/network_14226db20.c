#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226db20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14226db20(struct s_14226db20_0 *a1, void *a2)
{
    struct s_14226db20_32 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_14226db20_32 *)sub_140655950(a1->f0x20_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v2, 4)(v2, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    return v1 != NULL;
}

int8_t sub_14226db70(struct s_14226db70_0 *a1, void *a2)
{
    struct s_14226db70_32 *v1;
    uint128_t v2;

    v1 = (struct s_14226db70_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = v1->f0x88_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, *(uint128_u *)a2, 0, 0, 6, 7), v2, 0, 1, 4, 3);
    }
    return v1 != NULL;
}

int8_t sub_14226dbb0(struct s_14226db20_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_14226db20(a1, a2);
    *(uint16_u *)a3 = 0;
    return v1;
}

int32_t sub_14226dbd0(struct s_14226dbd0_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8, v14, v16, v22, v65;
    void *v4, *v6, *v18, *v51;
    uint16_t v5;
    struct s_14226dbd0_33 *v9, *v11, *v17, *v27, *v56;
    uint32_t v10;
    uint128_t v12, v13, v20, v21, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v57, v58, v59, v60, v61,
        v62, v63;
    struct s_140674770_0 *v15, *v23;
    float v19, v52;
    struct s_14226db70_0 *v53;
    struct s_142a74860_0 *v64;
    uint8_t local_1d8[40];
    uint32_t local_1ac;
    uint8_t local_1a8[96];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    *(ptr_u *)&local_1a8[88] = a1;
    v1 = a1->f0x20_32;
    *(uint64_u *)&local_1d8[24] = a3;
    v2 = sub_140655950(v1);
    *(uint64_u *)&local_1d8[32] = v2;
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x5b7e886d)   == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    VCALL(v4, 20)(v4, local_148);
    v5 = *(uint16_u *)&local_148[8];
    if (v5 == 0) {
        v3 = 0;
    } else {
        v6 = *(ptr_u *)local_148;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        v3 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            VCALL(v9, 1)(v9, &local_1ac);
            v10 = local_1ac;
            if (!(v10 > 551216307)) {
                if (v10 == -1021409163) {
                    v27 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xc31e8875)   == 0 ? NULL : v9;
                    VCALL(v27, 4)(v27, local_1d8);
                    *(float_u *)&local_1d8[8] = a4 * *(float_u *)&local_1d8[8];
                    v28 = v27->f0x28_32;
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = (uint128_t)as_u32(as_f32((uint32_t)v29) * 0.63661975f);
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v33 = v_sitof32x4(v32);
                    v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
                    v35 = v_fmul32x4(v34, v34);
                    v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
                    v38 = v32 & u128(0x100000001, 0x100000001);
                    v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
                    v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
                    v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v42 = *(uint32_u *)&local_1d8[4];
                    v43 = v_select32x4(v_eq32x4(v_sub32x4(v32, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v44 = *(uint32_u *)local_1d8;
                    v45 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v46 = *(uint32_u *)&local_1d8[8];
                    v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v43, 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v43, v45, 0, 4, -1, -1), v_shuffle32x4(v44, v44, 0, 0, 0, 0)))));
                    v48 = *(uint128_t *)&v27->f0x30_32;
                    v49 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v48);
                    v50 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v48, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v49, v49, 1, 1, 3, 3), 0, 4, 1, 5);
                    *(uint128_t *)local_1a8 = v_fadd32x4(v47, v50) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&local_1a8[16] = v_fsub32x4(v50, v47);
                    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(0, v43, 4, 1, 2, 3), v41, 0, 4, 1, 5);
                    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v_shuffle32x4(0, v45, 4, 1, 2, 3), v43, 0, 4, 1, 5);
                } else {
                    if (v10 == -737656207) {
                        v51 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
                        if (v51 == NULL) {
                            *(uint128_t *)local_1a8 = 0;
                            v52 = 0.0f;
                        } else {
                            VCALL(v51, 4)(v51, local_1a8);
                            v52 = *(float_u *)&local_1a8[8];
                        }
                        v53 = *(ptr_u *)&local_1a8[88];
                        *(float_u *)&local_1a8[8] = v52 * a4;
                        sub_14226db70(v53, local_1d8);
                        v54 = *(uint32_u *)&local_1d8[4];
                        v55 = *(uint32_u *)local_1d8;
                        local_108 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 0, 0, 0, 0)), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v3 = (uint32_t)sub_140674770(*(uint64_u *)&local_1d8[24], &local_108);
                        goto continue_b27;
                    }
                    if (v10 != 293662904) goto continue_b27;
                    v56 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1180f0b8)   == 0 ? NULL : v9;
                    VCALL(v56, 4)(v56, local_1d8);
                    *(float_u *)&local_1d8[8] = a4 * *(float_u *)&local_1d8[8];
                    v57 = *(uint32_u *)&local_1d8[4];
                    v58 = *(uint32_u *)local_1d8;
                    v59 = *(uint32_u *)&local_1d8[8];
                    v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0x3f80000000000000, v_fmul32x4(0x800000003f800000, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))));
                    v61 = *(uint128_t *)&v56->f0x20_32;
                    v62 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v61);
                    v63 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v61, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v62, v62, 1, 1, 3, 3), 0, 4, 1, 5);
                    *(uint128_t *)local_1a8 = v_fadd32x4(v60, v63) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&local_1a8[16] = v_fsub32x4(v63, v60);
                    *(uint64_u *)&local_1a8[32] = 0x3f800000;
                    *(uint64_u *)&local_1a8[40] = 0;
                    *(uint64_u *)&local_1a8[48] = 0x3f80000080000000;
                    *(uint64_u *)&local_1a8[56] = 0x3f80000000000000;
                }
                v64 = *(ptr_u *)&local_1d8[24];
                *(uint64_u *)&local_1a8[64] = 0;
                *(uint64_u *)&local_1a8[72] = 0x3f8000003f800000;
                v16 = sub_142a74860(v64, local_1a8);
            } else {
                if (!(v10 == 551216308)) {
                    if (!(v10 == 883073064)) {
                        if (v10 != 953812642) goto continue_b27;
                        VCALL(v9, 4)(v9, local_1a8);
                        *(float_u *)&local_1a8[8] = a4 * *(float_u *)&local_1a8[8];
                        VCALL(v9, 9)(v9, local_1d8, local_f8);
                        v23 = *(ptr_u *)&local_1d8[24];
                        VCALL(v9, 10)(v9, local_1d8, local_f8,   &v24);
                        v25 = (uint32_t)v24;
                        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                        local_138 = v_shuffle32x4(v_fmin_x86_32x4(v26, v26), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v22 = (uint64_t)&local_138;
                    } else {
                        v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x34a2a028)   == 0 ? NULL : v9;
                        v18 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
                        if (v18 == NULL) {
                            *(uint128_t *)local_1a8 = 0;
                            v19 = 0.0f;
                        } else {
                            VCALL(v18, 4)(v18, local_1a8);
                            v19 = *(float_u *)&local_1a8[8];
                        }
                        *(float_u *)&local_1a8[8] = v19 * a4;
                        v20 = v17->f0x30_32;
                        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                        local_118 = v_shuffle32x4(v_fmin_x86_32x4(v21, v21), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v22 = (uint64_t)&local_118;
                        v23 = *(ptr_u *)&local_1d8[24];
                    }
                    v16 = sub_140674770(v23, v22);
                } else {
                    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x20dae4b4)   == 0 ? NULL : v9;
                    VCALL(v11, 4)(v11, local_1a8);
                    *(float_u *)&local_1a8[8] = a4 * *(float_u *)&local_1a8[8];
                    v12 = v11->f0x24_32;
                    v13 = v11->f0x20_32;
                    local_128 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                    v14 = (uint64_t)&local_128;
                    v15 = *(ptr_u *)&local_1d8[24];
                    v16 = sub_140674770(v15, v14);
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v16);
        continue_b27:
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (*(uint16_u *)&local_148[10] == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v65 = *(uint64_u *)local_148;
    if (v65 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144d9c130(v65);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_14226e360(struct s_14226e360_0 *a1, void *a2)
{
    struct s_14226e360_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;
    uint8_t local_28[24];

    if ((uint8_t)sub_14226db20(a1, local_28) != 0) {
        v1 = (struct s_14226e360_32 *)sub_140655950(a1->f0x20_32);
        if (v1 != NULL) {
            local_38 = *(uint128_t *)a2;
            v2 = (void *)v1->f0x18_64;
            if (v2 != NULL) {
                v3 = VCALL(v2, 8)(v2, &local_38);
                return v3;
            }
        }
    }
    return 0;
}
