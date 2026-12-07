#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076140.h"
#include "americas/src/sub_story/game/audio/audio_1400761a0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/physics/physics_144db6f60.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

void sub_1400763f0(struct s_1400763f0_0 *a1, struct s_1400763f0_1 *a2, struct s_1400763f0_2 *a3, struct s_144ee3e10_0 *a4)
{
    void *v1, *v11, *v70;
    uint128_t v2, v3, v8, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73;
    uint16_t v4, v5, v6, v12;
    struct s_1400763f0_32 *v7;
    uint64_t v9, v10, v15, v17, v74;
    uint32_t v13, v16, v22, v69, v72;
    int16_t v14;
    uint8_t v18, v19;
    struct s_1400763f0_36 *v71;
    uint8_t local_17d[21];
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if ((a1->f0x54_8 & 2) == 0) {
        return;
    }
    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x10_64;
    v2 = *(uint128_t *)(v1 + 16);
    v3 = v_shuffle32x4(v2, *(uint128_u *)(v1 + 32), 3, 0, 7, 4);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   == 0) {
        *(uint32_u *)&local_17d[1] = 0;
    } else {
        *(uint32_u *)&local_17d[1] = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 173))(a3);
    }
    v4 = a1->f0x22_16;
    v5 = a1->f0x20_16;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = (struct s_1400763f0_32 *)a1->f0x10_64;
    *(uint64_u *)&local_17d[5] = a1->f0x8_64;
    v8 = v_fadd32x4(v_shuffle32x4(v2, v3, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = ((uint32_t)((uint64_t)v5 * 5) << 4) + v7->f0x20_64 + 68;
    *(uint64_u *)&local_148[16] = (uint64_t)((uint32_t)v6 << 4) * 5;
    *(uint64_u *)&local_168[24] = 0;
    v10 = 0;
    do {
        v11 = (void *)(v9 + v10);
        v12 = *(uint16_u *)v11;
        *(uint64_u *)&local_17d[13] = v12;
        if (v12 == 0xffff) goto continue_b21;
        v13 = *(uint32_u *)(v11 - 40);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   != 0) {
            v14 = (uint16_t)sub_144ee3c10(a3, (uint32_t)*(int16_u *)(v11 - 4));
            if (v14 != -1) {
                v15 = *(uint64_u *)(a3->f0x1a8_64 + 32) + (int64_t)v14 * 112;
                v16 = *(uint32_u *)(v15 + 12);
                if (v16 == 0) {
                    v13 = *(uint32_u *)(v15 + 8);
                } else {
                    v13 = v16;
                }
            }
        }
        v17 = v13;
        *(uint8_t *)local_17d = 0;
        sub_144ee4200(a4, v17 + 0x8255246c00000000, local_17d);
        v18 = *(uint8_t *)local_17d;
        if (v18 != 0) {
            v19 = v18;
            v20 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            if ((uint8_t)sub_144ee3e10(a4, v17 + 0x4410c15b00000000, local_168) != 0) {
                v21 = *(uint128_t *)local_168;
            } else {
                v21 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v22 = *(int16_u *)(v11 - 4);
            sub_144db6f60(a2, local_148, v22);
            sub_144db6f00(a2, local_f8, v22);
            sub_144db6f30(a2, local_128, v22);
            v23 = *(uint128_t *)local_128;
            v24 = *(uint32_u *)&local_128[12];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint32_u *)(v11 - 56);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_fadd32x4(v23, v23);
            v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v25));
            v34 = v_fmuladd32x4(v_fneg32x4(v25), v32, v_fmul32x4(v29, v28));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v36 = *(uint32_u *)&local_148[4];
            v37 = *(uint32_u *)local_148;
            v38 = *(uint32_u *)&local_148[8];
            v39 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v8), v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3));
            v40 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v8), v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3));
            v41 = *(uint128_t *)(v11 - 68);
            v42 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v8), v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3));
            v43 = v_fadd32x4(v41, v41);
            v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v47 = v_fmuladd32x4(v45, v43, v_fmul32x4(v27, v46));
            v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v49 = v_fmuladd32x4(v_fneg32x4(v27), v48, v_fmul32x4(v44, v43));
            v50 = v_fmuladd32x4(v_fneg32x4(v48), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v51 = (uint32_t)v50;
            v52 = (uint32_t)v49;
            v53 = (uint32_t)v47;
            v54 = v_fmuladd32x4(v42, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            v55 = v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v56 = v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v20 = v_fmul32x4(v21, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), 0, 4, 1, 5));
            v69 = movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v20));
            if ((~(uint8_t)v69 & 7) != 0) {
                *(uint8_t *)local_17d = 1;
                v19 = 1;
            } else {
                v19 = *(uint8_t *)local_17d;
            }
        }
        v70 = *(ptr_u *)(*(uint64_u *)&local_17d[5] + 136);
        if ((v19 & 1) != 0) {
            if (v70 == NULL || (*(uint8_t *)(*(uint64_u *)&local_17d[5] + 156) & 1) == 0) {
                v71 = *(ptr_u *)&local_17d[5];
                sub_1453c6260(v71, 0xffffffffffffffff, 0xffffffffffffffff, 0);
                v70 = (void *)v71->f0x88_64;
            }
            *(uint64_u *)(v70 + ((uint32_t)*(uint64_u *)&local_17d[13] << 4) + 8) = 0;
        } else {
            if (v70 != NULL) {
                sub_144ee3d30(*(uint64_u *)(v11 - 36), *(uint16_u *)(v11 - 12), local_168, &local_130);
                *(uint64_u *)(v70 + ((uint32_t)*(uint64_u *)&local_17d[13] << 4) + 8) = local_130;
            }
            if (*(uint8_t *)&local_17d[1] == 0) goto continue_b21;
            *(uint128_t *)local_168 = 0;
            sub_144ee3e10(a4, v17 | 0xeb6a847b00000000, local_168);
            v72 = *(uint64_u *)&local_17d[13];
            if ((uint8_t)sub_1400761a0(a1, (uint16_t)v72) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v73 = *(uint128_t *)local_168;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v73, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v73, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto continue_b21;
                }
            }
            local_108 = v20;
            sub_140076af0(a1, v72, &local_108);
            local_118 = *(uint128_t *)local_168;
            sub_140076b90(a1, v72, &local_118);
            ((void (*)(FD_ANYARGS))sub_144ee3be0)(a1->f0x0_64, a1->f0x54_8,   &v74);
            *(uint64_u *)&local_168[24] = (v74 & 0xffffffffffffff00) | 1;
        }
    continue_b21:
        v10 = v10 + 80;
    } while (*(uint64_u *)&local_148[16] != v10);
    if ((*(uint8_t *)&local_168[24] & 1) != 0) {
        sub_1402b3bd0(a1->f0x0_64, 0); return;
    }
    return;
}

void sub_140076af0(struct s_140076af0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140076af0_32 *v1;
    struct s_145034810_0 *v2;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140076af0_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40);
    if (*(uint64_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3)) == (uint64_t)v2) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a3)) & 7) == 7) {
            return;
        }
    }
    v3 = (void *)sub_140076140(v1, a2, v2);
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_48 = *(uint128_t *)a3;
    VCALL(v3, 16)(v3, v2, &local_48, &local_38);
    return;
}

void sub_140076b90(struct s_140076b90_0 *a1, uint32_t a2, void *a3)
{
    struct s_140076b90_32 *v1;
    struct s_140076b90_34 *v2;
    uint128_t v3, v4, v7, v8, v9;
    struct s_140076b90_35 *v5;
    float v6;
    bool v10;
    void *v11;
    uint128_t local_28;

    v1 = (struct s_140076b90_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v3 = v2->f0x14_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3));
        v6 = v5->f0x14_f32;
        v7 = (uint128_t)as_u32(v6 + -1.1920929e-7f);
        v8 = (uint128_t)as_u32(v6 + 1.1920929e-7f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (~(v_fcmp_ole32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4) & v_fcmp_ole32x4(v4, v9)) & v_eq32x4(v9, v9)) == 0;
        if ((void *)v5 == v2) {
            if (v10) {
                return;
            }
        }
    }
    v11 = (void *)sub_140076140(v1, a2, v2);
    local_28 = v_fadd32x4(*(uint128_t *)((void *)v2 + 64), *(uint128_u *)a3);
    VCALL(v11, 4)(v11, &local_28);
    return;
}
