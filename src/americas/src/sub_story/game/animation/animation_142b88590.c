#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b88590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/animation/animation_142b87540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"
#include "americas/src/sub_story/game/animation/animation_145ed9980.h"

void sub_142b88590(struct s_142b88590_0 *a1)
{
    uint128_t xmm15;
    uint128_t xmm8;
    struct s_142b88590_32 *v1;
    struct s_142b88590_33 *v2;
    uint64_t v3, v7, v8, v13, v14, v17, v25, v26, v31, v32, v38, v40, v41, v42, v43, v45, v48, v52, v53,
        v54;
    uint32_t v4, v9, v15, v16, v20, v22, v23, v27, v33, v34, v35, v37, v47;
    void *v5, *v6, *v12, *v24, *v30, *v39, *v44, *v57;
    struct s_142b88590_34 *v10;
    int32_t v11, v29;
    struct s_142b88590_35 *v18;
    float v19, v50, v56;
    struct s_142b88590_36 *v21;
    struct s_142b88590_37 *v28;
    struct s_142b88590_38 *v36;
    struct s_142b88590_39 *v46;
    uint128_t v49, v51, v55, v58, v59, v60, v61, v62;
    struct s_1452dfd90_0 *v63;
    struct s_1452dfd90_0 *v64;
    struct s_1452dfd90_0 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;
    struct s_1450cb0e0_0 *v69;
    uint8_t local_23c[20];
    uint8_t local_228[32];
    uint8_t local_208[80];
    uint8_t local_1b8[28];
    uint8_t local_198[176];

    v1 = (struct s_142b88590_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    v3 = v1->f0x60_64;
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return;
        }
        v12 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v11;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v12 + ((uint64_t)v15 << 2));
            v10 = v6 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x19_8 != 1) {
        return;
    }
    v18 = (struct s_142b88590_35 *)v10->f0x10_64;
    v19 = v18->f0x14c_f32;
    v20 = v18->f0x148_32;
    sub_140019da0(v20, local_228);
    if (*(uint32_u *)local_228 == 0) {
        return;
    }
    sub_140019da0(v20, local_23c);
    v21 = *(ptr_u *)&g_149e4e818;
    if (v21 == NULL) {
        return;
    }
    v22 = *(uint32_u *)local_23c;
    if (v22 == 0) {
        return;
    }
    if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
        v23 = v21->f0x14_32;
        if (v23 == 0) {
            return;
        }
        v24 = (void *)v21->f0x18_64;
        v25 = (uint64_t)v23 << 2;
        v26 = 0;
        for (;;) {
            v27 = *(uint32_u *)(v24 + v26);
            v28 = v6 + v27;
            if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v22) break;
            v26 = v26 + 4;
            if (v25 == v26) {
                return;
            }
        }
    } else {
        v29 = v21->f0x14_32 - 1;
        if (v29 < 0) {
            return;
        }
        v30 = (void *)v21->f0x18_64;
        v31 = 0;
        v32 = (uint32_t)v29;
        for (;;) {
            v33 = (uint32_t)(v31 + v32) >> 1;
            v34 = *(uint32_u *)(v30 + ((uint64_t)v33 << 2));
            v28 = v6 + v34;
            v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v28 : (uint64_t)v34) + 32);
            if (v35 == v22) break;
            if (v35 > v22) {
                v32 = v33 - 1;
            } else {
                v31 = v33 + 1;
            }
            if ((int32_t)v31 > (int32_t)v32) {
                return;
            }
        }
    }
    if (v28 == NULL || v28->f0x19_8 != 1) {
        return;
    }
    v36 = (struct s_142b88590_38 *)v28->f0x10_64;
    v37 = (uint32_t)sub_14583c460(v36->f0x18_16);
    if (v37 == 0) {
        return;
    }
    v38 = sub_145ed9980(v36->f0x10_64, 0);
    v39 = (void *)sub_144d9c140(8, 8);
    *(uint64_u *)v39 = v38;
    if (v37 == 1) {
        v40 = 1;
    } else {
        v41 = 1;
        v42 = 1;
        v43 = 8;
        do {
            *(uint64_u *)&local_23c[12] = sub_145ed9980(*(uint64_u *)(v28->f0x10_64 + 16), (uint32_t)v41);
            if (v41 == (uint32_t)v42) {
                v42 = ((uint32_t)v42 < 2 ? 1 : (uint32_t)v42 >> 1) + (uint32_t)v42;
                v44 = (void *)sub_144d9c140(8, v42 << 3);
                *(ptr_u *)&local_23c[4] = v44;
                memcpy(v44, v39, v43);
                sub_144d9c130(v39);
                v39 = *(ptr_u *)&local_23c[4];
            }
            v41 = v41 + 1;
            *(uint64_u *)(v39 + v43) = *(uint64_u *)&local_23c[12];
            v43 = v43 + 8;
        } while (v37 != v41);
        v40 = v37;
    }
    v45 = 0;
    do {
        v46 = *(ptr_u *)(v39 + (v45 << 3));
        v47 = v46->f0x0_32;
        if (v47 == -1) goto continue_b61;
        v48 = *(uint64_u *)&g_146df5b88;
        v49 = v46->f0x20_64;
        v50 = v46->f0x28_f32;
        v51 = *(uint128_t *)((void *)v46 + 16);
        v52 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
        v55 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v52, (uint16_t)v53, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v_fsub32x4((uint128_t)v46->f0x30_64, v49), u128(0x3800010038000100, 0x3800010038000100)), v49);
        v56 = v46->f0x38_f32;
        *(uint64_u *)&g_146df5b88 = v54;
        xmm8 = v_shuffle32x4(v_shuffle32x4(xmm8, v55, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fff), (v56 - v50) * 3.051851e-5f, v50)), 0, 1, 4, 3);
        if (v46->f0x5_8 == 1) {
            v57 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24) + 424) + 40) + 48);
            v58 = *(uint128_t *)(v57 + 48);
            v51 = v_fmuladd32x4(v_fadd32x4(xmm8, v51), v_fsub32x4(*(uint128_t *)(v57 + 32), v58), v58);
        }
        v59 = *(uint128_t *)((void *)a1 + 112);
        v60 = (uint32_t)v51;
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59))));
        *(uint32_u *)local_228 = v47;
        *(uint128_t *)&local_228[16] = v62;
        *(uint128_u *)&local_208[12] = 0;
        *(uint128_t *)local_208 = 0;
        *(uint64_u *)&local_208[28] = 0x3f8000003f800000;
        *(uint32_u *)&local_208[36] = 0;
        *(uint64_u *)&local_208[40] = 0xbf800000bf800000;
        *(uint64_u *)&local_208[48] = 0x100000000;
        *(uint64_u *)&local_208[64] = 0;
        *(uint64_u *)&local_208[72] = 0x3f800000;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[20] = 0xffffffff;
        sub_141c58180(local_198);
        *(uint32_u *)&local_198[24] = 0xfffcffff;
        *(uint32_u *)&local_198[32] = 0;
        *(uint128_u *)&local_198[36] = v_eq32x4(xmm15, xmm15);
        *(v256_u *)&local_198[108] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[88] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[56] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[52] = 8;
        *(uint64_u *)&local_198[124] = 0x3f8000003f800000;
        *(uint32_u *)&local_198[132] = 0x3f800000;
        *(uint64_u *)&local_198[144] = 0;
        *(uint8_t *)&local_198[152] = 255;
        *(uint128_u *)&local_198[154] = 0;
        *(uint32_u *)&local_198[172] = 0xffffffff;
        if (*(uint64_u *)local_208 != 0) {
            sub_140004b40(&g_14abbf350);
            v63 = *(ptr_u *)local_208;
            if (v63 != NULL) {
                sub_1452dfd90(v63, local_208);
            }
            *(uint64_u *)local_208 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (*(uint64_u *)&local_208[8] != 0) {
            sub_140004b40(&g_14abbf350);
            v64 = *(ptr_u *)&local_208[8];
            if (v64 != NULL) {
                sub_1452dfd90(v64, &local_208[8]);
            }
            *(uint64_u *)&local_208[8] = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint8_t *)&local_208[54] = 0;
        *(uint8_t *)&local_198[161] = 1;
        if (*(uint64_u *)local_1b8 != 0) {
            sub_140004b40(&g_14abbf350);
            v65 = *(ptr_u *)local_1b8;
            if (v65 != NULL) {
                sub_1452dfd90(v65, local_1b8);
            }
            *(uint64_u *)local_1b8 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint8_t *)&local_198[165] = 0;
        *(float_u *)&local_208[28] = v19 * v46->f0x44_f32;
        *(uint8_t *)&local_198[168] = 1;
        sub_141c581a0(local_228, 0, 4);
        *(uint64_u *)&local_198[52] = 8;
        v66 = *(ptr_u *)local_1b8;
        if (v66 != NULL) {
            sub_1450cb0e0(v66, local_1b8);
        }
        *(uint64_u *)local_1b8 = 0;
        v67 = *(ptr_u *)&local_208[16];
        if (v67 != NULL) {
            sub_1450cb0e0(v67, &local_208[16]);
        }
        *(uint64_u *)&local_208[16] = 0;
        v68 = *(ptr_u *)&local_208[8];
        if (v68 != NULL) {
            sub_1450cb0e0(v68, &local_208[8]);
        }
        *(uint64_u *)&local_208[8] = 0;
        v69 = *(ptr_u *)local_208;
        if (v69 != NULL) {
            sub_1450cb0e0(v69, local_208);
        }
    continue_b61:
        v45 = v45 + 1;
    } while (v40 != v45);
    sub_144d9c130(v39);
    return;
}
