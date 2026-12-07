#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ead0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int8_t sub_14186ead0(struct class_1463fc300 *a1, void *a2, void *a3)
{
    struct s_14186ead0_32 *v1;
    uint8_t v2, v8, v9, v11, v14, v15;
    struct s_14186ead0_33 *v3;
    uint32_t v4, v6;
    struct s_14186ead0_34 *v5;
    bool v7;
    struct s_14186ead0_35 *v10, *v12, *v13, *v16;
    uint64_t local_48;

    v1 = (struct s_14186ead0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((int8_t)a1->f0xb70_8 <= -1) {
            v3 = (struct s_14186ead0_33 *)a1->f0x740_64;
            if (v3 != NULL && v3->f0x480_64 != 0) {
                v3->f0x48e_8 = 1;
            }
        }
        v4 = a1->f0x68_32;
        local_48 = (uint64_t)a2;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_14186ead0_34 *)a1->f0x20_64;
        }
        v6 = v1->f0x9c_32;
        v7 = v5 == NULL;
        v8 = a1->f0xca_16;
        v9 = v7 | v8;
        v10 = (struct s_14186ead0_35 *)sub_144d9f7c0(v6);
        v11 = 1;
        if (v10 != NULL) {
            v12 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v6) + 1640) + 32);
            if (v12 == NULL || v12->f0x68_32 == 0) {
                v10 = v12;
            } else {
                v13 = (struct s_14186ead0_35 *)v12->f0x20_64;
                if (v13 == NULL || (v13->f0xd0_32 & 0x7ff) != 269) {
                    v10 = v13;
                } else if (v10->f0x2688_64 == 0) {
                    v11 = 0;
                    v10 = v13;
                } else {
                    v10 = (struct s_14186ead0_35 *)sub_140611c50((void *)v10 + 8144, 0.05f);
                    v11 = (uint8_t)(uint64_t)v10;
                }
            }
        }
        v14 = v9 & 1;
        if (v7) {
            v15 = v11;
        } else if ((v8 & v11 & 1) != 0) {
            v15 = v11;
        } else {
            if ((v5->f0xd0_32 & 0x7ff) != 232) goto L_b19;
            v10 = (struct s_14186ead0_35 *)sub_14186ed90(v5);
            v15 = (uint8_t)(uint64_t)v10;
        }
        if (v15 != 0) {
            v2 = 1;
            goto L_b25;
        }
    L_b19:
        if ((int8_t)a1->f0xb70_8 > -1) {
            v2 = 0;
        } else if ((uint8_t)sub_14186ec60(a1) == 0) {
            v2 = 0;
        } else {
            v16 = (struct s_14186ead0_35 *)sub_14186ecd0(a1);
            if ((uint8_t)(uint64_t)v16 != 0) {
                v2 = 1;
            } else {
                sub_1451ba480(a1, 2);
                v2 = 0;
            }
        }
    L_b25:
        *(uint8_t *)a2 = v11;
        *(uint8_t *)a3 = v14;
    }
    return v2;
}

int32_t sub_14186ec60(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_14186ec60_32 *v1;
    uint32_t v2;
    struct s_14186ec60_33 *v3;
    uint64_t v4;

    v1 = (struct s_14186ec60_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x308_8 != 1) {
            return v2;
        }
        if ((v1->f0x309_8 & 1) != 0) {
            return v2;
        }
        v3 = (struct s_14186ec60_33 *)v1->f0x4a0_64;
        if (v3 == NULL || v3->f0x14_32 == 0) {
            if ((uint8_t)sub_140e3beb0(a1) != 0) {
                v4 = sub_1433c9740(a1);
                v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v2;
}

int8_t sub_14186ecd0(struct class_1463fc300 *a1)
{
    struct s_14186ecd0_32 *v1;
    struct s_14186ecd0_33 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    struct s_14186ecd0_34 *v6;
    uint64_t v7;
    uint8_t local_11;

    v1 = (struct s_14186ecd0_32 *)a1->f0x10_64;
    v2 = (struct s_14186ecd0_33 *)sub_1454c5750(a1);
    if (v2 != NULL) {
        if ((v2->f0x2f_8 & 0x10) != 0) {
            v3 = v1->f0x9c_32;
            if (sub_144d9f7c0(v3) == 0) {
                return 0;
            }
            v4 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v3) + 1640) + 32);
            if (v4 == NULL) {
                return 0;
            }
            local_11 = 0;
            v5 = VCALL(v4, 146)(v4, &local_11);
            return (0.1f > as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & local_11;
        }
    }
    if (a1->f0x68_32 == 0) {
        return 0;
    }
    v6 = (struct s_14186ecd0_34 *)a1->f0x20_64;
    if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 232) {
        return 0;
    }
    v7 = sub_1415da110(v6->f0x10_64, *(uint32_u *)&g_149dc5cb8);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14186ed90(struct s_14186ed90_0 *a1)
{
    struct s_14186ed90_32 *v1;
    float v2, v3, v10, v14, v15, v17;
    uint32_t v4, v12, v27;
    struct s_14186ed90_33 *v5;
    bool v6;
    uint8_t v7, v9;
    struct s_144fb8950_0 *v8;
    struct s_14186ed90_34 *v11;
    uint128_t v13, v16, v18, v19, v20, v22, v23, v24, v25, v26, v29;
    struct s_14186ed90_36 *v21;
    void *v28;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14186ed90_32 *)a1->f0x10_64;
    v2 = a1->f0x144_f32;
    v3 = a1->f0x148_f32;
    v4 = v1->f0x9c_32;
    v5 = (struct s_14186ed90_33 *)sub_144d9f7c0(v4);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_144eada70(v5->f0x14_32, v5->f0x40_8, 4);
    }
    v8 = (struct s_144fb8950_0 *)sub_144fab120(v4);
    if (v8 != NULL) {
        v9 = (uint8_t)sub_144eadaa0(v8);
    } else {
        v9 = 0;
    }
    if (!v6) {
        v10 = a1->f0x130_f32;
        v11 = (struct s_14186ed90_34 *)sub_144ecfea0(v5);
        v12 = v11->f0x10_32;
        local_88 = *(uint128_t *)v11;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v12, 1,   &v13);
        v14 = as_f32((uint32_t)v13) - v10;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        if ((a1->f0x160_8 & 4) == 0) {
            v17 = as_f32((uint32_t)v16) - v15;
            if (as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= v2 * 0.017453292f) {
                return 0;
            }
        }
    }
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, local_a8);
    v18 = *(uint128_t *)((void *)a1 + 288);
    if (v7 != 0) {
        v19 = v_shuffle64x2(v18, v18, 1, 2);
        v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + *(float_u *)&g_14a94bb64), 0, 32);
    } else {
        if (v9 != 0) goto L_b14;
        if (*(uint64_u *)(sub_144e63d10(v4) + 2344) == 0) goto L_b14;
        v21 = (struct s_14186ed90_36 *)sub_144e63d10(v4);
        v22 = v_shuffle64x2(v18, v18, 1, 2);
        v20 = insert128(v22, as_u32(as_f32((uint32_t)v22) + *(float_u *)(v21->f0x928_64 + 40)), 0, 32);
    }
    v18 = v_shuffle32x4(v18, v20, 0, 1, 4, 3);
L_b14:
    if (a1->f0x154_8 == 1) {
        *(uint32_u *)&local_a8[8] = 0;
        v18 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
    }
    v23 = v_fsub32x4(*(uint128_t *)local_a8, v18);
    v24 = v_fmul32x4(v23, v23);
    if (v9 != 0) {
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v3 * v3) {
            return 0;
        }
        if (as_f32((uint32_t)(v_shuffle64x2(v23, v23, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x14c_f32) {
            return 0;
        }
    } else {
        v25 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v3 * v3) {
            return 0;
        }
    }
    v27 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (((v7 | a1->f0x160_8) & 1) != 0) {
        return v27;
    }
    v28 = (void *)sub_14501ee50(sub_144da10f0(v4));
    if (v28 == NULL) {
        return v27;
    }
    local_a9 = 0;
    v29 = VCALL(v28, 146)(v28, &local_a9);
    return ((uint64_t)a1 & 0xffffffffffffff00) | (!(as_f32((uint32_t)(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f) | (local_a9 ^ 1));
}
