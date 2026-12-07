#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143721000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143721070.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1464f4850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140daf1b0_33 *v1;
    struct s_140daf1b0_34 *v2;
    uint64_t v3, v4, v14, v16;
    uint8_t v5, v7, v13, v15, v17;
    uint32_t v6, v10, v11, v18;
    struct s_140daf1b0_36 *v8;
    struct s_140daf1b0_37 *v9;
    struct s_140daf1b0_41 *v12;
    int32_t v19;
    uint8_t local_2f9;
    uint8_t local_2f8[32];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[72];

    v1 = (struct s_140daf1b0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140daf1b0_34 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x25_8 == 1) {
        local_2c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_2c8, local_258);
        *(v256_u *)local_278 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_258[16] = 0;
        *(uint8_t *)&local_258[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)&g_14ab7749c;
        *(uint32_u *)&local_258[56] = 109;
        *(uint128_u *)&local_258[40] = 0;
        *(uint128_u *)&local_258[28] = 0;
        *(uint32_u *)&local_258[44] = 0x20000000;
        *(uint32_u *)&local_258[60] = 2;
        *(uint64_u *)&local_258[64] = v3;
        v4 = ((uint64_t)(sub_1452afc90(((struct s_140004850_16 *)(local_278)))));
        if (v4 == 0) {
            return 0;
        }
    } else {
        v4 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v1->f0x30_8;
    v6 = this->f0x20_32;
    v7 = this->f0x1c_8;
    v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = (((uint32_t)v5 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    if (this->f0x1a_8 != 0 || this->f0x19_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8 == 0;
        } else {
            v13 = 0;
        }
        v14 = v8->f0x1448_64;
        *(ptr_u *)local_2f8 = local_278;
        *(ptr_u *)&local_2f8[8] = (void *)sub_143720ef0;
        *(uint32_u *)local_278 = v6;
        *(uint8_t *)&local_278[4] = v7;
        *(ptr_u *)&local_2f8[16] = (void *)sub_143721000;
        *(uint32_u *)&local_278[8] = v11;
        *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
        v15 = this->f0x18_8;
        if (v13 != 0) {
            sub_1455db994();
            v14 = v8->f0x1448_64;
        }
        if (v14 == 0) {
            local_2f9 = 0;
        }
        v16 = sub_140daf580(((struct s_140daf580_0 *)(v2)), v1, this->f0x14_32, this->f0x19_8, this->f0x1a_8, 0, this->f0x1b_8, this->f0x24_8, ((uint64_t)(&local_2f9)), v15, v4, ((uint64_t)(local_2f8)));
    } else if (this->f0x28_32 == 0) {
        v16 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_278 = v6;
        *(uint8_t *)&local_278[4] = v7;
        *(uint32_u *)&local_278[8] = v11;
        *(ptr_u *)local_298 = local_278;
        *(ptr_u *)&local_298[8] = (void *)sub_143721070;
        *(ptr_u *)&local_298[16] = (void *)sub_143721000;
        *(ptr_u *)&local_298[24] = (void *)sub_140004380;
        v17 = this->f0x18_8;
        local_2a8 = 0;
        v18 = this->f0x14_32;
        local_2d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_2d8, local_2b8);
        v16 = sub_142dfeff0(((void *)(v2->f0x10_64)), v2->f0x18_16, ((char *)((void *)this)) + 40, ((uint64_t)(local_2b8)), v18, ((uint64_t)(&local_2a8)), 0xbf800000, v17, v4, ((uint64_t)(local_298)));
    }
    v19 = this->f0x30_32;
    return ((int32_t)v16 >= (int32_t)this->f0x2c_32) & (((int32_t)v16 <= v19) | (v19 < 0));
}

int32_t sub_140daf580(struct s_140daf580_0 *a1, struct s_140daf580_1 *a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v7, v10, v11, v17, v19, v20, v21, v24, v27, v28, v33, v35, v36, v37;
    uint8_t v3, v16;
    uint32_t v4, v9, v26;
    uint128_t v5, v12, v13, v14, v15, v22, v29, v30, v31, v32;
    float v6, v23;
    struct s_140daf580_32 *v8;
    void *v18, *v34;
    struct s_140daf580_35 *v25;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_14525b1e0(((void *)(v1 + 1232)), 74)));
    }
    v3 = a7;
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_118);
    if (a4 == 0) {
        v4 = 0;
    } else if (a1->f0x48_16 == 0) {
        v4 = 0;
    } else {
        v5 = local_118;
        v6 = a3 * a3;
        v7 = 0;
        v4 = 0;
        do {
            v8 = ((struct s_140daf580_32 *)(*(ptr_u *)(a1->f0x40_64 + (v7 << 3))));
            if (v8 == NULL) goto continue_b16;
            v9 = v8->f0x228_32;
            if (v9 == 2) {
                if (a8 == 0) goto continue_b16;
            } else {
                if (a8 != 0) goto continue_b16;
                if (v3 != 0 && v9 == 1) goto continue_b16;
            }
            v10 = ((uint64_t)(sub_140dafa30(v8->f0x28_32, v8->f0x64_32, 1)));
            if (((v10 != 0) & (v10 != (uint64_t)a2)) != 0) goto continue_b16;
            if (v2 != 0) {
                if (VCALL(v8, 71)(v8)   == v2) goto continue_b16;
            }
            if (a3 != -1.0f) {
                v11 = *(uint64_u *)(v8->f0x0_64 + 120);
                if (a10 != 0) {
                    ((fn_t)v11)(v8, &local_c8);
                    v12 = v_fsub32x4(v5, local_c8);
                    v13 = v_fmul32x4(v12, v12);
                } else {
                    ((fn_t)v11)(v8, &local_d8);
                    v14 = v_fsub32x4(v5, local_d8);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v6) goto continue_b16;
            }
            v16 = *(uint8_t *)a9;
            if (v16 != 0 && (v8->f0xdc_8 & v16) != 0) goto continue_b16;
            if (a6 != 0) {
                v17 = sub_1408e7d50(a1->f0x184_32);
                if (v17 != 0) {
                    if ((uint8_t)sub_143027d40(v17, a2, v8) == 0) goto continue_b16;
                }
            }
            if (a11 != 0) {
                VCALL(v8, 15)(v8, local_e8);
                v18 = *(ptr_u *)(a11 + 24);
                if (v18 == NULL) goto continue_b16;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_e8)   == 0) goto continue_b16;
            }
            v19 = *(uint64_u *)(a12 + 8);
            if (v19 != 0) {
                v20 = *(uint64_u *)a12;
                if (v20 == 0) {
                    v21 = ((fn_t)v19)(v8);
                } else {
                    v21 = ((fn_t)v19)(v20, v8);
                }
                if ((uint8_t)v21 == 0) goto continue_b16;
            }
            v4 = v4 + 1;
        continue_b16:
            v7 = v7 + 1;
        } while (v7 < a1->f0x48_16);
    }
    if (a5 == 0) {
        return v4;
    }
    if (a1->f0x58_16 == 0) {
        return v4;
    }
    v22 = local_118;
    v23 = a3 * a3;
    v24 = 0;
    do {
        v25 = ((struct s_140daf580_32 *)(*(ptr_u *)(a1->f0x50_64 + (v24 << 3))));
        if (v25 == NULL) goto continue_b54;
        v26 = v25->f0xf0_32;
        if (v26 != 3) {
            if ((((v26 == 2) & v3) | a8) != 0) goto continue_b54;
        } else if (a8 == 0) goto continue_b54;
        v27 = ((uint64_t)(sub_140dafa30(v25->f0x28_32, v25->f0x64_32, 1)));
        if (((v27 != 0) & (v27 != (uint64_t)a2)) != 0) goto continue_b54;
        if (a3 != -1.0f) {
            v28 = *(uint64_u *)(v25->f0x0_64 + 120);
            if (a10 == 0) {
                ((fn_t)v28)(v25, &local_108);
                v29 = v_fsub32x4(v22, local_108);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            } else {
                ((fn_t)v28)(v25, &local_f8);
                v32 = v_fsub32x4(v22, local_f8);
                v31 = v_fmul32x4(v32, v32);
            }
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v23) goto continue_b54;
        }
        if (a6 != 0) {
            v33 = sub_1408e7d50(a1->f0x184_32);
            if (v33 != 0) {
                if ((uint8_t)sub_143027d40(v33, a2, v25) == 0) goto continue_b54;
            }
        }
        if (a11 != 0) {
            VCALL(v25, 15)(v25, local_a8);
            v34 = *(ptr_u *)(a11 + 24);
            if (v34 == NULL) goto continue_b54;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 8))(v34, local_a8)   == 0) goto continue_b54;
        }
        v35 = *(uint64_u *)(a12 + 8);
        if (v35 != 0) {
            v36 = *(uint64_u *)a12;
            if (v36 == 0) {
                v37 = ((fn_t)v35)(v25);
            } else {
                v37 = ((fn_t)v35)(v36, v25);
            }
            if ((uint8_t)v37 == 0) goto continue_b54;
        }
        v4 = v4 + 1;
    continue_b54:
        v24 = v24 + 1;
    } while (v24 < a1->f0x58_16);
    return v4;
}
