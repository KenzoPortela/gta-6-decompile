#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142143c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/physics/physics_144bc2f30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

struct s_142143c90_0 *sub_142143c90(struct s_142143c90_0 *a1, struct s_142143c90_1 *a2, struct s_142143c90_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t r12;
    void *v1, *v4;
    uint32_t v2, v18, v26, v32, v38, v40;
    struct s_142143c90_1 *v3;
    uint64_t v5, v11, v21, v23, v25, v35, v37, v42, v47;
    uint128_t v6, v7;
    struct s_142143c90_32 *v8;
    float v9;
    struct s_142143c90_33 *v10, *v45;
    struct s_142143c90_34 *v12;
    uint8_t v13, v14, v15, v16, v17, v19, v20, v22, v24, v29, v33, v36, v39, v41, v43, v44;
    struct s_142143c90_36 *v27;
    struct s_142143c90_37 *v28, *v34;
    struct s_142143c90_38 *v30;
    struct s_142143c90_39 *v31;
    struct s_142143c90_35 *v46;
    uint8_t local_74[4];
    uint8_t local_70[8];
    uint128_t local_68;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    v1 = (void *)a5;
    v2 = a6;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v1;
    a1->f0x50_32 = v2;
    a1->f0x58_64 = 0xffffffff00000000;
    a1->f0x60_32 = 0;
    a1->f0x10_64 = sub_1452f7180(a2->f0x194_32);
    a1->f0x18_32 = (uint32_t)sub_1452f70d0(a2->f0x190_32, a2->f0x194_32, 0, 0);
    if ((a2->f0x230_8 & 0x10) == 0) {
        v3 = a2;
    } else {
        v4 = (void *)a2 + 576;
        sub_1453752a0(v4, local_70);
        a1->f0x58_64 = *(uint64_u *)local_70;
        sub_1406b8080(v4, &local_68);
        v5 = *(uint64_u *)atan2f;
        v6 = v_fsub32x4(*(uint128_t *)((void *)a2 + 464), local_68);
        v7 = ((fn_t)v5)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3), u128(0x8000000080000000, 0x8000000080000000));
        a1->f0x60_32 = v7;
        v8 = (struct s_142143c90_32 *)a2->f0x228_64;
        v9 = as_f32((uint32_t)v7) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v8->f0x44_32, v8->f0x54_32));
        a1->f0x60_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + 3.1415927f), insert128(v7, as_u32(v9), 0, 32), insert128(v7, as_u32(v9 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v9 + -6.2831855f), 0, 32));
        v3 = (struct s_142143c90_1 *)a1->f0x0_64;
    }
    v10 = (struct s_142143c90_33 *)v3->f0x48_64;
    if (v10 == NULL) {
        *(uint32_u *)local_74 = 0;
    } else {
        v11 = sub_144fa1860(v10->f0x9c_32);
        *(uint32_u *)local_74 = (v11 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
    }
    v12 = (struct s_142143c90_34 *)sub_144da10f0(*(uint32_u *)(v3->f0x228_64 + 156));
    v13 = (a3->f0x8_8 >> 2) & 1;
    v14 = (a1->f0x64_8 & 0xfe) | v13;
    a1->f0x64_8 = v14;
    v15 = (v14 & 0xfd) | (uint8_t)(v13 == 0 ? (uint32_t)((a3->f0x8_8 >> 2) & 2) : 2);
    a1->f0x64_8 = v15;
    v16 = (a2->f0x1e8_8 << 1) & 4;
    v17 = (v15 & 0xfb) | v16;
    a1->f0x64_8 = v17;
    sub_140019da0(a2->f0x194_32, local_70);
    v18 = *(uint32_u *)local_70;
    v19 = (v17 & 0xef) | (uint8_t)(*(uint8_t *)local_74 != 0 ? (v18 == 0 ? v18 : (uint32_t)(uint8_t)(v16 << 2)) : 0);
    a1->f0x64_8 = v19;
    if ((a3->f0x8_8 & 0x30) != 0) {
        v20 = 32;
    } else {
        v21 = sub_144e3fa30(*(uint32_u *)(v3->f0x228_64 + 156));
        v20 = (uint8_t)v21 << 5;
    }
    v22 = (v19 & 0xdf) | v20;
    a1->f0x64_8 = v22;
    if (v12 == NULL) {
        v23 = (uint32_t)((r12 & 0xffffffffffffff00) | (v22 & 0xb7));
        a1->f0x64_8 = v23;
    } else if (sub_1407f0910(v12->f0x650_64) != 0) {
        v24 = v22 & 0xb7;
        v25 = (r12 & 0xffffffffffffff00) | v24;
        v26 = v25 + 64;
        v23 = v26;
        a1->f0x64_8 = v26;
        v27 = (struct s_142143c90_36 *)sub_1452f0240(v12->f0x650_64);
        if (v27 != NULL) {
            v28 = (struct s_142143c90_37 *)v27->f0x128_64;
            if (v28 == NULL) {
                v29 = 0;
                v23 = (v23 & 0xffffffffffffff00) | (((uint8_t)v23 & 0xf7) | v29);
                a1->f0x64_8 = v23;
            } else {
                if ((v28->f0xb0_8 & 0x20) != 0) {
                    v30 = (struct s_142143c90_38 *)v27->f0x5f0_64;
                    if (v30 != NULL) {
                        v31 = (struct s_142143c90_39 *)v27->f0x10_64;
                        if (v31 != NULL) {
                            if ((uint8_t)sub_1413c4ae0(v30->f0x39_8, (uint8_t)v30->f0x678_32, v31->f0x9c_32) != 0) goto L_142144044;
                        }
                    }
                    if ((uint8_t)sub_141b416a0(v30) != 0) {
                        v32 = v28->f0x78_32 >> 27;
                        v33 = (uint8_t)v32 & 8;
                        v23 = (v23 & 0xffffffffffffff00) | (((uint8_t)v23 & 0xf7) | v33);
                        goto L_b40;
                    }
                L_142144044:
                    a1->f0x64_8 = v24;
                    v34 = (struct s_142143c90_37 *)v27->f0x128_64;
                    if (v34 == NULL) {
                        v35 = (uint32_t)v25;
                        v36 = 0;
                        v23 = (v35 & 0xffffffffffffff00) | (((uint8_t)v35 & 0xf7) | v36);
                        a1->f0x64_8 = v23;
                        goto L_b10;
                    }
                    v37 = (uint32_t)v25;
                    v38 = v34->f0x78_32 >> 27;
                    v39 = (uint8_t)v38 & 8;
                    v23 = (v37 & 0xffffffffffffff00) | (((uint8_t)v37 & 0xf7) | v39);
                } else {
                    v40 = v28->f0x78_32 >> 27;
                    v41 = (uint8_t)v40 & 8;
                    v23 = (v23 & 0xffffffffffffff00) | (((uint8_t)v23 & 0xf7) | v41);
                }
            L_b40:
                a1->f0x64_8 = v23;
            }
        }
    } else {
        v23 = (uint32_t)((r12 & 0xffffffffffffff00) | (v22 & 0xb7));
        a1->f0x64_8 = v23;
    }
L_b10:
    if (((uint8_t)v23 & 0x40) != 0) {
        v42 = sub_144bc2f30(v3, (uint8_t)v23);
        v43 = (uint8_t)v42 << 7;
    } else {
        v43 = 0;
    }
    a1->f0x64_8 = ((uint8_t)v23 & 0x7f) | v43;
    if (((uint8_t)v23 & 0x50) == 64) {
        v44 = v43 == 0;
    } else {
        v44 = ((uint8_t)v23 >> 4) & 1;
    }
    a1->f0x65_8 = (a1->f0x65_8 & 0xfe) | v44;
    v45 = (struct s_142143c90_33 *)v3->f0x48_64;
    if (v45 == NULL) {
        v46 = NULL;
    } else {
        v46 = (struct s_142143c90_35 *)sub_144da10f0(v45->f0x9c_32);
    }
    if (((uint8_t)v23 & 0x10) != 0) {
        v47 = sub_141710040(v46->f0x650_64);
    } else {
        v47 = 0;
    }
    a1->f0x20_64 = v47;
    return a1;
}
