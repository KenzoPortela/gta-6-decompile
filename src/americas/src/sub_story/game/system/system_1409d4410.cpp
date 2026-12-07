#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d4410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/system/system_1409d4ab0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e9b0.h"
#include "americas/src/sub_story/game/scene/scene_14412e0f0.h"
#include "americas/src/sub_story/game/scene/scene_14412e150.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"

uint64_t class_1465a9710::vf4()
{
    uint64_t v1, v5, v14;
    struct s_1409d4410_41 *v2;
    uint8_t v3, v21, v35, v54, v55;
    uint32_t v4, v9, v36, v57, v58;
    struct s_1409d4410_33 *v6;
    struct s_1409d4410_34 *v7;
    struct s_1400746e0_0 *v8;
    void *v10;
    uint128_t v11, v12, v13, v15, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    float v18, v19, v20, v34, v52, v53, v56;
    struct s_1409d4410_37 *v37;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint8_t local_538[64];
    uint8_t local_4f8[64];
    uint8_t local_4b8[24];
    uint8_t local_4a0[24];
    uint8_t local_488[24];
    uint8_t local_470[24];
    uint8_t local_458[64];
    uint8_t local_418[64];
    uint8_t local_9e[38];

    v1 = sub_1409d4a90(this->f0x94_32, this->f0x98_32);
    v2 = (struct s_1409d4410_41 *)sub_1409d4ab0(((struct s_1409d4ab0_0 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v5 = sub_144ed25d0(v4);
        v3 = (uint8_t)v5 | (uint8_t)v1;
        v2 = (struct s_1409d4410_41 *)((v5 & 0xffffffffffffff00) | v3);
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v2;
    }
    v6 = (struct s_1409d4410_33 *)class_1462e6510__vf36((struct class_1462e6510 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))));
    if (v6 != NULL) {
        v7 = (struct s_1409d4410_34 *)v6->f0x80_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1400746e0_0 *)v7->f0x40_64;
        }
        if ((uint8_t)sub_1400746e0(v8, 0x9694208f, &local_53c) == 0) {
            v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v10 = (void *)sub_144fa1020(v9);
            sub_144ef49b0(v10, 1, local_418);
            sub_145225c60(v10, local_4f8, 0);
            v11 = v_fmuladd32x4(*(uint128_t *)local_418, u128(0x3ef5c28f3ef5c28f, 0x3ef5c28f3ef5c28f), *(uint128_u *)local_4f8);
        } else {
            sub_145026220(v8, local_53c, local_418);
            v11 = *(uint128_t *)&local_418[48];
        }
        if ((uint8_t)sub_1400746e0(v8, 0x68b20ca6, &local_540) != 0) {
            sub_145026220(v8, local_540, local_4f8);
            v12 = *(uint128_t *)&local_4f8[48];
            v13 = v_fsub32x4(v12, v11);
            v14 = sub_14412e0f0(this);
            v15 = v_fmul32x4(v13, v13);
            if ((uint8_t)v14 != 0) {
                v16 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                v20 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32))), 0.0f);
                this->f0x288_f32 = v20;
                if (!(0.09f > v20)) {
                    v21 = this->f0x29d_8;
                } else {
                    this->f0x29d_8 = 1;
                    v21 = 1;
                }
                if (v20 > 0.12f) {
                    if ((v21 & 1) != 0) {
                        this->f0x29d_8 = 0;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v12;
                        sub_145752000(((struct s_14077d5c0_0 *)(local_470)), 0x84983b1f, 0x44b56b0);
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_470)), 0, ((uint64_t)(local_418)), 1);
                        sub_144de1380(local_9e);
                    }
                }
            }
            if ((uint8_t)sub_1400746e0(v8, 0x65a073dc, local_538) != 0) {
                sub_145026220(v8, *(uint32_u *)local_538, local_458);
                v22 = *(uint128_t *)&local_458[48];
                v23 = v_fsub32x4(v22, v11);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v23, v13), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                this->f0x28c_f32 = v34;
                if (!(0.1f > v34)) {
                    v35 = this->f0x29e_8;
                } else {
                    this->f0x29e_8 = 0;
                    v35 = 0;
                }
                if (v34 > 0.1f) {
                    if ((v35 & 1) == 0) {
                        this->f0x29e_8 = 1;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v22;
                        sub_145752000(((struct s_14077d5c0_0 *)(local_488)), 0x84983b1f, 0x83c4b7a1);
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_488)), 0, ((uint64_t)(local_418)), 1);
                        sub_144de1380(local_9e);
                    }
                }
            }
        }
        v36 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v37 = (struct s_1409d4410_37 *)sub_145007090(v36);
        if ((((uint8_t)v1 ^ 1) | (v37 == NULL)) == 0 && v37->f0x660_32 == 0) {
            if ((uint8_t)sub_1400746e0(v8, 0x216b0232, &local_544) != 0) {
                if ((uint8_t)sub_1400746e0(v8, 0x41e5d6a1, &local_548) != 0) {
                    if ((uint8_t)sub_1400746e0(v8, 0x6ffc153c, &local_54c) != 0) {
                        sub_145026220(v8, local_544, local_4f8);
                        sub_145026220(v8, local_54c, local_458);
                        sub_145026220(v8, local_548, local_538);
                        v38 = *(uint128_t *)&local_4f8[48];
                        v39 = *(uint128_t *)&local_458[48];
                        v40 = v_fsub32x4(v38, *(uint128_u *)&local_538[48]);
                        v41 = v_fsub32x4(v39, v38);
                        v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = rsqrtps(v44);
                        v46 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v40, v41), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                        this->f0x290_32 = as_u32(f32_fma(v52, v52, -0.85f)) & 0x7fffffff;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v39;
                        v53 = this->f0x290_f32;
                        v54 = this->f0x29f_8;
                        v55 = v54;
                        if (v54 != 0) {
                            v56 = v53;
                        } else if (!(0.05f > v53)) {
                            v56 = v53;
                        } else {
                            this->f0x29f_8 = 1;
                            sub_145752000(((struct s_14077d5c0_0 *)(local_4a0)), 0x6e38e4c4, 0x6dc2e5d0);
                            sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_4a0)), 0, ((uint64_t)(local_418)), 1);
                            v55 = this->f0x29f_8;
                            v56 = this->f0x290_f32;
                        }
                        if ((v55 & 1) != 0 && v56 > 0.05f) {
                            this->f0x29f_8 = 0;
                            sub_145752000(((struct s_14077d5c0_0 *)(local_4b8)), 0x6e38e4c4, 0x6dc2e5d0);
                            sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_4b8)), 0, ((uint64_t)(local_418)), 1);
                        }
                        sub_144de1380(local_9e);
                    }
                }
            }
        }
    }
    v57 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1409d4410_41 *)sub_144ed25d0(v57);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v58 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144f03110(v58))) + 56)));
        if (v2 != NULL) {
            v2 = (struct s_1409d4410_41 *)sub_142e7e9b0(v2->f0x10_32);
            if (v2 != NULL) {
                v2 = (struct s_1409d4410_41 *)sub_14412e150(this, ((struct s_1402b2330_0 *)(v2)));
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_1409d4a90(uint32_t a1, uint32_t a2)
{
    return (a2 == 0xdf824357) | (a1 == 0xdf824357);
}
