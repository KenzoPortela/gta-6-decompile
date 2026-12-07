#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a74e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a79c0.h"
#include "americas/src/sub_story/game/peds/peds_1434a7a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

uint64_t sub_1434a74e0(struct s_1434a74e0_0 *a1, struct s_1434a74e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1, v13, v15, v16, v17, v20, v29, v33;
    struct s_1434a74e0_32 *v2;
    void *v3, *v4, *v34;
    uint64_t v5, v6, v8, v12, v27, v31, v35;
    struct s_14013fb30_0 *v7;
    uint32_t v9, v10, v11, v30, v32;
    uint128_t v14, v18, v19, v21, v22, v23, v24, v25, v26, v36, v37, v38, v39, v40, v41, v42, v43;
    int8_t v28;
    uint8_t local_ec[36];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint64_u *)&local_ec[20] = a4;
    *(uint64_u *)&local_ec[4] = a3;
    v1 = a9;
    v2 = (struct s_1434a74e0_32 *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    *(uint64_u *)&local_ec[28] = a5;
    v5 = sub_140d7faf0();
    if (v5 == 0) {
        return v5;
    }
    v6 = sub_144d9f7c0(a2->f0x9c_32);
    v7 = (struct s_14013fb30_0 *)sub_1452c44c0(a2);
    if ((uint8_t)sub_1401ff310(v7, 0x53ec80c8) != 0) {
        v8 = 0x53ec80c8;
    } else {
        if ((uint8_t)sub_1401ff310(v7, 0x348f8189) == 0) goto L_b5;
        v8 = 0x348f8189;
    }
    v5 = sub_1402648b0(v7, v8);
    if ((uint32_t)v5 != -1) {
        v9 = (uint32_t)v5 != 0;
        *(uint32_u *)v4 = v9;
        *(uint32_u *)v3 = v9;
        return v5;
    }
L_b5:
    if ((a1->f0x1f8_8 & 0x10) != 0) {
        v10 = a1->f0x5d8_32;
        *(uint32_u *)v4 = v10;
        v5 = v10;
    } else {
        *(uint64_u *)&local_ec[12] = v6;
        if ((uint8_t)sub_1401ff310(v7, 0x9fc9ee37) == 0) {
            v11 = 0x7fe3323f;
        } else {
            sub_14013fb30(v7, local_ec, 0x9fc9ee37);
            v11 = *(uint32_u *)local_ec;
        }
        v12 = sub_1401ff310(v7, 0x6a1a615e);
        if ((uint8_t)v12 != 0) {
            ((void (*)(FD_ANYARGS))sub_14013fb30)(v7, local_ec, 0x6a1a615e,   &v12);
            v11 = *(uint32_u *)local_ec;
        }
        v13 = a1->f0x1f4_8;
        v14 = sub_1434a79c0(v11 == 0x8da2e8b, (v13 & 0x40) >> 6);
        v15 = (a1->f0x108_f32 > 1.1920929e-7f) & (a1->f0x20a_8 == 0);
        if (v15 == 0) {
            v16 = a1->f0x1f7_8;
            v5 = (v12 & 0xffffffffffffff00) | v16;
            if ((((uint8_t)(a1->f0x20c_8 - 4) < 253) | v1) == 0) {
                if ((v16 & 4) != 0) goto L_b33;
                return v5;
            }
            v17 = (v16 & 4) >> 2;
        } else {
            if ((((uint8_t)(a1->f0x20c_8 - 4) > 252) & (v1 ^ 1)) != 0) goto L_b33;
            v17 = 1;
        }
        v18 = *(uint128_t *)v2;
        v19 = v2->f0xc_32;
        v20 = ((v13 & 2) == 0) & v13;
        if (v1 != 0 || (a1->f0x1f6_8 & 0x40) == 0 || (v17 != 0 && (a1->f0x5a1_8 & 0x10) == 0) || (a1->f0x1f8_8 & 8) != 0 || (~v20 & ((a1->f0x1f7_8 & 0x20) == 0)) == 0) {
            v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v21, u128(0x3f800000, 0x0)));
            v24 = v_fadd32x4(v23, v23);
            v25 = *(uint128_t *)*(uint64_u *)&local_ec[4];
            local_78 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
            local_68 = v25;
            v26 = sub_1454a7a90(&local_78, &local_68);
            sub_1434a7a00(insert128(v26, as_u32(as_f32((uint32_t)v26) * 57.295776f), 0, 32), v14, v4);
        }
        if (a1->f0x510_32 != -1) {
            if ((uint8_t)sub_1401ff310(v7, 0xeda0eb5c) != 0) {
                v5 = sub_1402648b0(v7, 0xeda0eb5c);
                if ((uint32_t)v5 != 2) {
                    return v5;
                }
            }
        }
        v27 = sub_140140130(v7, 0xb58b80d7, local_ec);
        v28 = a1->f0x208_8;
        v29 = (*(uint32_u *)local_ec == 0) & (uint8_t)v27;
        v30 = a1->f0x200_32;
        if (((v15 | (v1 | v29)) & 1) != 0) {
            v31 = __clobbered_r9;
        } else {
            v32 = *(uint32_u *)*(uint64_u *)&local_ec[28];
            v33 = *(uint32_u *)v4 != v32;
            if ((v20 | ((v30 < 2) | ((a1->f0x4a2_8 & 4) >> 2) | (v28 != -1)) | v33) != 1) {
                return v30;
            }
            v31 = ((uint64_t)v32 & 0xffffffffffffff00) | v33;
        }
        if (v28 != -1) {
            *(uint32_u *)v3 = v28;
            return v30;
        }
        if (v29 == 0) {
            if (v30 < 2) {
                v5 = v30;
            } else {
                v34 = *(ptr_u *)&local_ec[20];
                v35 = (v31 & 0xffffffffffffff00) | ((a1->f0x1f4_8 & 0x40) >> 6);
                local_88 = *(uint128_t *)*(uint64_u *)&local_ec[4];
                local_98 = *(uint128_t *)v34;
                v5 = sub_1434a6b90(*(uint32_u *)v4, &local_98, &local_88, v35);
            }
        } else {
            v5 = *(uint32_u *)v4;
        }
    }
    *(uint32_u *)v3 = v5;
    return v5;
L_b33:
    v36 = *(uint128_t *)((void *)a1 + 1120);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_144fb81a0(sub_144e2c880(*(uint64_u *)&local_ec[12]), &local_a8, 1);
        v37 = local_a8;
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v36 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
    }
    v42 = *(uint128_t *)*(uint64_u *)&local_ec[4];
    local_c8 = v36;
    local_b8 = v42;
    v43 = sub_1454a7a90(&local_c8, &local_b8);
    return ((uint64_t (*)(FD_ANYARGS))sub_1434a7a00)(insert128(v43, as_u32(as_f32((uint32_t)v43) * 57.295776f), 0, 32), v14, v4);
}
