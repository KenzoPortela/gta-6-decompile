#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c703e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/text/text_1421499f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70320.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70c10.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65b90.h"

void class_146711990::vf40(struct s_140007de0_32 *a2, uint32_t a3)
{
    void *v1, *v52, *v53, *v57, *v61;
    struct s_144c703e0_32 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    struct s_144c703e0_33 *v7;
    uint64_t v30, v37, v38, v41, v42, v43, v45, v46, v47, v49, v50, v51, v54, v55, v56, v58, v59, v60,
        v62;
    uint32_t v31, v33, v34, v36, v39;
    struct s_144c703e0_34 *v32;
    struct s_144c703e0_35 *v35;
    struct s_141faab00_0 *v40;
    struct s_141faab00_0 *v44;
    struct s_141faab00_0 *v48;
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[68];
    uint8_t local_400[25];
    uint64_t local_3d0;
    uint8_t local_3c8[360];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_3c8);
    v2 = ((struct s_14003d350_40 *)(*(ptr_u *)local_3c8));
    if (v2 == NULL) {
        return;
    }
    if (sub_144eae890(v2->f0x110_32) == 0) {
        return;
    }
    sub_1450fcbe0(a2, local_3c8);
    v3 = *(uint128_t *)local_3c8;
    v4 = *(uint32_u *)&local_3c8[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_3c8[32];
    v7 = (struct s_144c703e0_33 *)this->f0x8_64;
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v7->f0x58_32;
    v14 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v15 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v7->f0x68_32;
    v18 = v7->f0x54_32;
    v19 = v7->f0x78_32;
    v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v21 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v22 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v23 = v7->f0x50_32;
    v24 = v7->f0x60_32;
    v25 = v7->f0x64_32;
    v26 = v7->f0x70_32;
    v27 = v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v28 = v7->f0x74_32;
    v29 = v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0)))), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    v30 = sub_144eae890(v2->f0x110_32);
    *(uint32_u *)&local_448[8] = 0x1ffff;
    if (v30 == 0) {
        v31 = 0x1ffff;
    } else {
        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = (uint32_t)((v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
    }
    *(uint32_u *)&local_448[8] = v31;
    *(uint32_u *)&local_448[12] = 0x1ffff;
    *(uint32_u *)&local_448[48] = 0xffff;
    *(uint128_u *)&local_448[52] = 0;
    *(uint128_u *)local_400 = 0;
    *(uint8_t *)&local_400[24] = 0;
    *(uint128_t *)&local_448[16] = v29;
    *(uint128_t *)&local_448[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20))), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))));
    *(uint64_u *)&local_400[16] = 0;
    *(uint64_u *)&local_3c8[352] = 0;
    *(uint128_u *)&local_3c8[336] = 0;
    v34 = v7->f0x48_32;
    if (v34 != 0) {
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_3d0, v34, 1, 0);
        v35 = (struct s_144c703e0_35 *)local_3d0;
        if (v35 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 6))(v35)   == 4) {
                v35->f0x420_8 = v35->f0x420_8 | 4;
                v36 = a2->f0x60_32;
                v37 = *(uint64_u *)&local_3c8[352];
                v38 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                if (v37 != 0) {
                    ((fn_t)v37)(v38);
                }
                if (v38 != 0) {
                    *(uint32_u *)v38 = v36;
                    *(uint32_u *)(((char *)((void *)v38)) + 4) = v34;
                }
                *(ptr_u *)&local_3c8[336] = (void *)sub_144c70c10;
                *(ptr_u *)&local_3c8[344] = (void *)sub_1401167b0;
                *(ptr_u *)&local_3c8[352] = (void *)sub_140004380;
            }
        }
    }
    v39 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v39 <= 6) {
        switch ((uint64_t)v39) {
        case 0:
            v40 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
            v41 = *(uint64_u *)&local_3c8[336];
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            *(v256_u *)local_158 = v256(0, 0, 0, 0);
            if (v41 == 0) {
                *(v256_u *)local_468 = v256(0, 0, 0, 0);
            } else {
                v42 = *(uint64_u *)&local_3c8[352];
                if (v42 == 0) {
                    *(uint64_u *)local_468 = 0;
                    *(uint64_u *)&local_468[8] = *(uint64_u *)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
                    *(uint128_u *)&local_468[16] = 0;
                } else {
                    v43 = *(uint64_u *)&local_3c8[344];
                    *(uint64_u *)local_468 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                    *(uint64_u *)&local_468[8] = v41;
                    *(uint64_u *)&local_468[16] = v43;
                    *(uint64_u *)&local_468[24] = v42;
                }
            }
            sub_1427ada50(v40, ((struct s_1427ad370_2 *)(local_448)), ((uint64_t)(local_468)), ((uint64_t)(local_158)), ((uint64_t)(local_138)));
            break;
        case 1:
            v44 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
            v45 = *(uint64_u *)&local_3c8[336];
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            if (v45 == 0) {
                *(v256_u *)local_488 = v256(0, 0, 0, 0);
            } else {
                v46 = *(uint64_u *)&local_3c8[352];
                if (v46 == 0) {
                    *(uint64_u *)local_488 = 0;
                    *(uint64_u *)&local_488[8] = *(uint64_u *)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
                    *(uint128_u *)&local_488[16] = 0;
                } else {
                    v47 = *(uint64_u *)&local_3c8[344];
                    *(uint64_u *)local_488 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                    *(uint64_u *)&local_488[8] = v45;
                    *(uint64_u *)&local_488[16] = v47;
                    *(uint64_u *)&local_488[24] = v46;
                }
            }
            sub_1427add20(v44, ((struct s_1427ad370_2 *)(local_448)), ((uint64_t)(local_488)), ((uint64_t)(local_198)), ((uint64_t)(local_178)));
            break;
        case 2:
            v48 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
            v49 = *(uint64_u *)&local_3c8[336];
            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            if (v49 == 0) {
                *(v256_u *)local_4a8 = v256(0, 0, 0, 0);
            } else {
                v50 = *(uint64_u *)&local_3c8[352];
                if (v50 == 0) {
                    *(uint64_u *)local_4a8 = 0;
                    *(uint64_u *)&local_4a8[8] = *(uint64_u *)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
                    *(uint128_u *)&local_4a8[16] = 0;
                } else {
                    v51 = *(uint64_u *)&local_3c8[344];
                    *(uint64_u *)local_4a8 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                    *(uint64_u *)&local_4a8[8] = v49;
                    *(uint64_u *)&local_4a8[16] = v51;
                    *(uint64_u *)&local_4a8[24] = v50;
                }
            }
            sub_1427adff0(v48, ((struct s_1427ad370_2 *)(local_448)), ((uint64_t)(local_4a8)), ((uint64_t)(local_1d8)), ((uint64_t)(local_1b8)));
            break;
        case 3:
            v52 = *(ptr_u *)&g_14ab56d70;
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_145b65b90(v52, ((struct s_141d81d60_1 *)(local_448)), local_b8, ((struct s_140007b80_0 *)(local_98)), ((uint64_t)(local_78)));
            break;
        case 4:
            v53 = *(ptr_u *)&g_14ab56d70;
            v54 = *(uint64_u *)&local_3c8[336];
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            if (v54 == 0) {
                *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
            } else {
                v55 = *(uint64_u *)&local_3c8[352];
                if (v55 == 0) {
                    *(uint64_u *)local_4e8 = 0;
                    *(uint64_u *)&local_4e8[8] = *(uint64_u *)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
                    *(uint128_u *)&local_4e8[16] = 0;
                } else {
                    v56 = *(uint64_u *)&local_3c8[344];
                    *(uint64_u *)local_4e8 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                    *(uint64_u *)&local_4e8[8] = v54;
                    *(uint64_u *)&local_4e8[16] = v56;
                    *(uint64_u *)&local_4e8[24] = v55;
                }
            }
            sub_1427aec80(v53, ((struct s_141d81d60_1 *)(local_448)), local_4e8, ((struct s_140007b80_0 *)(local_258)), ((uint64_t)(local_238)));
            break;
        case 5:
            v57 = *(ptr_u *)&g_14ab56d70;
            v58 = *(uint64_u *)&local_3c8[336];
            *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
            *(v256_u *)local_218 = v256(0, 0, 0, 0);
            if (v58 == 0) {
                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
            } else {
                v59 = *(uint64_u *)&local_3c8[352];
                if (v59 == 0) {
                    *(uint64_u *)local_4c8 = 0;
                    *(uint64_u *)&local_4c8[8] = *(uint64_u *)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
                    *(uint128_u *)&local_4c8[16] = 0;
                } else {
                    v60 = *(uint64_u *)&local_3c8[344];
                    *(uint64_u *)local_4c8 = (uint64_t)&local_3c8[15] & 0xfffffffffffffff0;
                    *(uint64_u *)&local_4c8[8] = v58;
                    *(uint64_u *)&local_4c8[16] = v60;
                    *(uint64_u *)&local_4c8[24] = v59;
                }
            }
            sub_1427aebe0(v57, ((struct s_141d81d60_1 *)(local_448)), local_4c8, ((struct s_140007b80_0 *)(local_218)), ((uint64_t)(local_1f8)));
            break;
        case 6:
            v61 = *(ptr_u *)&g_14ab56d70;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            sub_1427ae2c0(v61, ((struct s_1427ad370_2 *)(local_448)), ((uint64_t)(local_118)), ((uint64_t)(local_f8)), ((uint64_t)(local_d8)));
            break;
        default:
            __unreachable();
        }
    }
    v62 = *(uint64_u *)&local_3c8[352];
    if (v62 != 0) {
        ((fn_t)v62)((uint64_t)&local_3c8[15] & 0xfffffffffffffff0);
    }
    sub_140155cf0(((struct s_140155cf0_0 *)(local_400)));
    return;
}
