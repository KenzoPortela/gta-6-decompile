#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad70.h"
#include "americas/src/sub_story/game/peds/peds_140c2af90.h"
#include "americas/src/sub_story/game/peds/peds_140c2afe0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"

uint64_t sub_140c2a750(struct s_140c2a750_0 *a1, struct s_140c2a750_1 *a2)
{
    struct s_140c2a750_32 *v1;
    struct s_140c2a750_33 *v2;
    uint32_t v3, v7, v8, v9, v58, v59;
    uint64_t v4, v6, v12, v17;
    struct s_1450bd890_1 *v5;
    void *v10, *v11, *v14, *v18, *v21;
    uint8_t v13, v49;
    struct s_140c2a750_34 *v15;
    struct s_140c2a750_35 *v16;
    struct s_140c2a750_36 *v19;
    uint128_t v20, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v42, v43, v45, v46, v47, v48, v50, v52, v53, v54, v55, v62, v63, v64, v66, v67, v68, v69,
        v70, v71, v72, v73;
    float v27, v41, v44, v51, v56, v57, v65;
    struct s_140c2b090_0 *v60;
    struct s_140c2b090_2 *v61;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint8_t local_168[128];

    v1 = (struct s_140c2a750_32 *)a1->f0x8_64;
    v2 = (struct s_140c2a750_33 *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    local_1b8 = (uint64_t)a1;
    local_1a0 = v1->f0x0_64;
    v4 = sub_140c2af90(v1);
    v5 = (struct s_1450bd890_1 *)a2->f0x0_64;
    *(uint32_u *)local_1c0 = v4;
    ((void (*)(FD_ANYARGS))sub_1450bd890)(&local_178, v5, 0,   &v6);
    if (v3 == 0) {
        return v6;
    }
    v7 = a2->f0x68_32;
    v8 = local_178;
    v9 = a2->f0x6c_32;
    v10 = (void *)local_1b8;
    local_1a8 = (uint64_t)a2 + 144;
    v11 = v10 + 112;
    v6 = (uint64_t)v10 + 80;
    local_1b0 = v6;
    local_1c8 = v7;
    local_1c4 = v8;
    local_1cc = v9;
    local_198 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v3;
    do {
        v13 = v2->f0x39_8;
        if ((v13 & 2) != 0) goto continue_b15;
        v14 = (void *)v2 + 128;
        v6 = sub_1451f1810(v14);
        if ((uint8_t)v6 == 0) goto continue_b15;
        v15 = (struct s_140c2a750_34 *)a2->f0x8_64;
        v16 = (struct s_140c2a750_35 *)sub_1451f1f40(v2->f0x0_64, v2->f0x8_64, v15->f0x0_64, v15->f0x8_64);
        if (v16 == NULL || v16->f0xb0_64 == -1 || v16->f0x94_8 == 4) {
            v2->f0x39_8 = v13 | 2;
            v6 = (uint64_t)v16;
        } else {
            v17 = local_1a8;
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            v18 = (void *)local_1b0;
            *(uint128_t *)&local_168[32] = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_198 & *(uint128_u *)v11, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 ? (uint64_t)v11 : v17);
            *(uint128_t *)&local_168[48] = *(uint128_t *)v18;
            v19 = (struct s_140c2a750_36 *)a2->f0x10_64;
            *(uint128_t *)&local_168[64] = *(uint128_t *)((void *)v19 + 496);
            *(uint64_u *)&local_168[80] = v19->f0xd0_64;
            *(uint64_u *)&local_168[88] = 0;
            *(uint32_u *)&local_168[112] = v19->f0x158_32;
            *(uint128_t *)&local_168[96] = 0;
            *(uint32_u *)&local_168[116] = v19->f0x15c_32;
            *(uint64_u *)&local_168[120] = 0;
            v20 = *(uint128_t *)v16;
            v21 = (void *)v16 + 16;
            v22 = *(uint128_t *)v21;
            v23 = *(uint128_t *)&local_168[48];
            v24 = v_fsub32x4(v22, v20);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (!(v27 > 1.1920929e-7f)) {
                v28 = 0;
            } else {
                v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v23, v20), v24), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v28 = insert128(v31, as_u32(as_f32((uint32_t)v31) / v27), 0, 32);
            }
            v32 = (uint32_t)v28;
            local_1bc = a2->f0x7c_32;
            v33 = v1->f0x60_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v_fmuladd32x4(v34, *(uint128_u *)((void *)v16 + 32), v20);
            v36 = v_fmuladd32x4(v34, *(uint128_u *)((void *)v16 + 48), v22);
            v2->f0x34_32 = v28;
            v37 = v_fsub32x4(v36, v35);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = *(uint128_t *)v16;
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v42 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v21, v40), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v40);
            v43 = v_fmul32x4(v37, v_fsub32x4(v42, v35));
            if (!(v41 > 0.0f)) {
                v44 = 0.0f;
            } else {
                v45 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) / v41;
            }
            *(float_u *)&local_168[96] = v44;
            v47 = ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v28))), 0, 32);
            if ((uint8_t)sub_140c2ad30(v14, v47) != 0) {
                v2->f0x34_32 = v47;
                v6 = sub_140c2afe0(v14, (void *)v2 + 52);
                if ((uint8_t)v6 == 0) {
                    v2->f0x39_8 = v2->f0x39_8 | 2;
                    goto continue_b15;
                }
            }
            v48 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
            v49 = *(uint8_t *)local_1c0 & 2;
            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) / v41;
            v52 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
            v53 = v_fmuladd32x4(v37, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v35);
            v54 = v_fsub32x4(v53, v23);
            v55 = v_fmul32x4(v54, v54);
            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
            v57 = as_f32(rsqrtss(as_u32(v56)));
            *(uint32_u *)&local_168[104] = (uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56);
            if (v49 != 0) {
                v58 = local_1bc;
                v59 = local_1cc;
                local_188 = v53;
                v6 = sub_140c2ad70(v16->f0x84_32, v16->f0x8c_32, v2, local_168, local_1c4, local_1c8, v59, v58, v1->f0xa8_32, &local_188);
                if ((uint8_t)v6 != 0) goto continue_b15;
            }
            v2->f0x30_32 = (uint32_t)(v53 >> 64);
            v60 = (struct s_140c2b090_0 *)local_1a0;
            v61 = (struct s_140c2b090_2 *)local_1b8;
            v62 = v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)((void *)v2 + 16), v37), *(uint128_u *)((void *)v2 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v63 = v_shuffle32x4(v_fmul32x4(v37, v_fsub32x4(v42, v62)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) / v41;
            v66 = (uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65));
            v67 = v_fadd32x4(v42, v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fneg32x4(v62)));
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), *(uint128_u *)((void *)v16 + 160)), v67), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            *(uint32_u *)&local_168[100] = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v6 = sub_140c2b090(v60, v2, v61, a2, local_168);
        }
    continue_b15:
        v2 = (void *)v2 + 192;
        v12 = v12 - 1;
    } while (v12 != 0);
    return v6;
}
