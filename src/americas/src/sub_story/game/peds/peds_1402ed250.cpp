#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfa70.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8800.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b2320.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_1458e26b0.h"

uint64_t sub_1402ed250(struct class_1466ccf00 *a1, struct s_1402ed250_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    struct s_1402ed250_32 *v1;
    struct s_140271460_0 *v2;
    uint64_t v3, v10, v25, v26, v32, v36, v43;
    int32_t v4, v7, v8, v24;
    uint8_t v5, v22, v23, v27, v28, v29, v30, v31, v33, v34, v35, v37, v38, v42, v44, v45, v47, v48, v53;
    uint32_t v6, v46, v49, v51;
    float v9, v15, v50;
    struct s_1402ed250_33 *v11, *v12, *v13;
    uint128_t v14, v16, v17, v18, v19, v39, v40, v41;
    void *v20, *v21;
    struct s_1402ed250_35 *v52;
    struct s_1402ed250_36 *v54;
    struct s_1402ed250_37 *v55;
    struct s_140872830_2 *v56;
    struct class_14626e6c0 *v57;
    struct s_1450cb0e0_0 *v58;
    struct s_1402ed250_34 *v59;
    uint8_t local_255;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_230[4];
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint64_t local_a8;

    v1 = (struct s_1402ed250_32 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return a1->vt->vf4(a1);
    }
    v2 = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    v3 = sub_140883a50(((struct s_14000af30_33 *)(a1)), a1->f0x131_8);
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)a3 != 0) {
            if ((a1->f0x34_8 & 4) != 0) {
                sub_140379820(((struct s_140379820_0 *)(v1)));
                return a1->vt->vf4(a1);
            }
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v1)));
            return a1->vt->vf4(a1);
        }
        if (v2 != NULL) {
            sub_140271460(v2, 0);
        }
    }
    if (v1->f0xd5_8 != 1) {
        return v3;
    }
    v4 = a2->f0x15f4_32;
    if (v4 < 1) {
        return v3;
    }
    v5 = a1->f0x34_8;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    v7 = (int16_t)v1->f0x4_16;
    if (v4 >= v7) {
        v8 = (int16_t)v1->f0x6_16 + a1->f0x38_32;
        local_240 = (uint64_t)v2;
        local_255 = v5;
        a1->f0x34_8 = (v5 & 0xfe) | (v4 >= v8);
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_22c, local_230, 1);
        v9 = as_f32(local_22c) + -0.5f;
        v10 = sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
        v11 = (struct s_1402ed250_33 *)a1->f0x8_64;
        VCALL(v11, 138)(v11, local_1a8, (uint32_t)v10);
        v12 = (struct s_1402ed250_33 *)a1->f0x8_64;
        VCALL(v12, 138)(v12, &local_208, (uint8_t)v10 ^ 1);
        v13 = (struct s_1402ed250_33 *)a1->f0x8_64;
        v14 = *(uint128_t *)(((char *)((void *)v13)) + 64);
        if (a1->f0x120_32 != 32) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = f32_max_x86(v9, 0.5f);
        if ((uint8_t)v10 != 0) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v16 = local_208;
        v17 = (uint128_t)as_u32(v15 * 0.5f);
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14);
        v19 = v_fadd32x4(v18, *(uint128_u *)local_1a8);
        local_1f8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_1f8, &local_218);
        sub_144fe3470(&local_228, v13, 0);
        v20 = ((char *)((void *)a2)) + 16;
        local_238 = (uint64_t)a2;
        v21 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(v4 - 1) * 160;
        v22 = *(uint8_t *)(((char *)(v21)) + 173);
        v23 = v22 << 4;
        v24 = (v4 > v8 ? 0 : (uint32_t)(((uint64_t)(a1->f0x120_32 == 32) << 1) - 1)) + ((int8_t)(v23 == 240 ? (uint32_t)v22 : (uint32_t)v23) >> 4);
        sub_140acfa70(((struct s_14000af30_33 *)(a1)), 1, (uint32_t)v24);
        local_254 = 0xffffffff;
        if (v4 == 1) {
            r14 = 0xffffffff;
        } else {
            r14 = *(uint32_u *)(((char *)(v20)) + (uint64_t)(uint32_t)(v4 - 2) * 160 + 88);
        }
        local_248 = *(uint64_u *)&g_14a9e88c0;
        local_24c = *(uint32_u *)(((char *)(v21)) + 104);
        local_250 = *(uint32_u *)(((char *)(v20)) + (uint64_t)(uint32_t)v4 * 160 + 88);
        v25 = (uint64_t)(uint32_t)v4 + 1;
        a2 = (struct s_1402ed250_1 *)local_238;
        if ((int32_t)v25 < (int32_t)a2->f0x15f0_32) {
            local_254 = *(uint32_u *)(((char *)(v20)) + v25 * 160 + 88);
        }
        local_1b8 = v_fsub32x4(v16, v18);
        v26 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1b8)), 0, 0);
        v27 = a1->f0x34_8;
        if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v26 >= v24) : (uint32_t)((int32_t)v26 <= v24)) != 1) {
            v28 = v27;
        } else {
            v29 = (v27 & 0xe7) | 8;
            a1->f0x34_8 = v29;
            v28 = v29;
        }
        v2 = (struct s_140271460_0 *)local_240;
        if ((v28 & 8) != 0) {
            v30 = (v28 & 0xeb) | 4;
            a1->f0x34_8 = v30;
            v31 = v30;
        } else {
            local_1c8 = local_218;
            v32 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1c8)), 0, 0);
            v31 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v32 >= v24) : (uint32_t)((int32_t)v32 <= v24)) == 1) {
                v33 = (v31 & 0xeb) | 4;
                a1->f0x34_8 = v33;
                v31 = v33;
            }
        }
        if ((v31 & 4) != 0) {
            v34 = v31 | 2;
            a1->f0x34_8 = v34;
            v35 = v34;
        } else {
            local_1d8 = v19;
            v36 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1d8)), 0, 0);
            v35 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v36 >= v24) : (uint32_t)((int32_t)v36 <= v24)) == 1) {
                v37 = v35 | 2;
                a1->f0x34_8 = v37;
                v35 = v37;
            }
        }
        if (a1->f0x46_8 == 1) {
            v38 = v35 & 0xef;
            a1->f0x34_8 = v38;
            v35 = v38;
        }
        if ((~v35 & 0x12) == 0) {
            v39 = local_228;
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                v42 = v35 & 0xef;
                a1->f0x34_8 = v42;
                v35 = v42;
            }
        }
        if ((v35 & 0x10) != 0) {
            local_1e8 = v_fmuladd32x4(local_228, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_218);
            v43 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1e8)), 0, 0);
            v44 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v43 >= v24) : (uint32_t)((int32_t)v43 <= v24)) != 1) {
                v35 = v44;
            } else {
                v45 = v44 & 0xef;
                a1->f0x34_8 = v45;
                v35 = v45;
            }
        }
        v46 = (int16_t)v1->f0x4_16;
        v6 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | local_255;
    } else {
        v47 = (v5 & 0xe1) | 0x10;
        a1->f0x34_8 = v47;
        v35 = v47;
        v46 = v7;
    }
    if ((~v35 & 9) != 0) {
        v48 = 0;
    } else {
        v49 = v4 - v46;
        if (v49 >= v1->f0xc_32) {
            v48 = 1;
        } else {
            v50 = *(float_u *)(v1->f0x10_64 + ((uint64_t)v49 << 4) + 4);
            v48 = 0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000))), v50);
        }
    }
    if (a1->f0x46_8 == 1 && a1->f0x5c_32 != 0) {
        sub_140271460(v2, 0);
        v48 = 1;
    }
    if ((v48 & (uint8_t)a3) == 0) {
        v3 = sub_1451b2c50(((struct s_14000af30_33 *)(a1)), a2);
        if (v2 != NULL && a1->f0x46_8 == 0) {
            if (v48 != 0) {
                sub_140271460(v2, 0);
                goto L_b62;
            }
            if (((uint8_t)v6 & 4) >> 2 == (a1->f0x34_8 & 4) >> 2) {
                if ((uint8_t)v3 != 0) goto L_b62;
                v51 = v3;
            } else {
                v51 = v3;
                v52 = (struct s_1402ed250_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v52 != NULL) {
                    v52->f0x114_8 = 1;
                }
            }
            sub_140271460(v2, 0);
            v3 = v51;
        }
        v53 = (uint8_t)v3 | ((uint8_t)a3 ^ 1);
        if ((v48 | v53) == 0) {
            v54 = (struct s_1402ed250_36 *)sub_140383930(a1->f0x54_32);
            if (v54 != NULL && ((a1->f0x34_8 & 1) != 0 || v4 > (int16_t)v1->f0x4_16)) {
                v55 = (struct s_1402ed250_37 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
                v56 = (struct s_140872830_2 *)sub_144eb3750(v54->f0x9c_32);
                if (v55 != NULL && v56 != NULL) {
                    if ((uint8_t)sub_14506d5a0(v55->f0x9c_32) != 0) {
                        ((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_1a8))->ctor_2(v56);
                        sub_14082e1f0(((struct class_14626cb90 *)(local_1a8)), -1.0f);
                        v57 = (struct class_14626e6c0 *)((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_1a8))->vf140();
                        if (v57 != NULL) {
                            sub_140871790(v55->f0x9c_32, v57);
                        }
                        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
                        v58 = (struct s_1450cb0e0_0 *)local_a8;
                        if (v58 != NULL) {
                            sub_1450cb0e0(v58, &local_a8);
                        }
                        local_a8 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
                    }
                }
            }
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v1)));
            a1->f0x30_32 = 2;
            a1->f0x34_8 = (a1->f0x34_8 & 0xe4) | 0x10;
            sub_140ec93e0(a1, a2);
            v3 = sub_140ec8f70(a1);
            return v3;
        }
        v3 = (v3 & 0xffffffffffffff00) | v53;
    L_b62:
        if (a1->f0x46_8 == 0) {
            v3 = sub_140ac8cc0(a1, a2);
        }
    } else {
        sub_140ec8f70(a1);
        if (a1->f0x46_8 == 0) {
            if (v2 != NULL) {
                sub_140271460(v2, 0);
            }
            v59 = (struct s_1402ed250_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v59 != NULL) {
                v59->f0x114_8 = 1;
            }
        }
        sub_140379820(((struct s_140379820_0 *)(v1)));
        v3 = a1->vt->vf4(a1);
    }
    return v3;
}
