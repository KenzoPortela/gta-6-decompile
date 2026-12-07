#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_140301cc0.h"
#include "americas/src/sub_story/game/task/ai_140301cf0.h"
#include "americas/src/sub_story/game/task/ai_140301e10.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_140302300.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/task/ai_140302620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_144adf590.h"
#include "americas/src/sub_story/game/task/ai_144ae0f70.h"
#include "americas/src/sub_story/game/task/ai_144ae0ff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/task/ai_14522e220.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145506c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1451c63c0(void *a1, struct s_1451c63c0_1 *a2, struct s_1451c63c0_2 *a3, uint8_t a4)
{
    uint64_t v1, v12, v15, v42, v44, v46, v52, v64;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v16, v18, v20, v24, v26, v27, v31, v39;
    void *v10, *v25;
    struct s_1451c6f70_1 *v11;
    v256_t v13;
    uint8_t v17, v19, v21, v28, v38, v40, v45, v55, v56, v57, v65;
    uint128_t v22, v29, v30, v32, v33, v34, v35, v36, v41, v43, v47, v48, v49, v50, v51, v62, v63;
    int32_t v23;
    bool v37, v53, v60;
    struct s_1451c63c0_32 *v54;
    struct s_1451c8260_0 *v58;
    struct s_1451c63c0_33 *v59;
    float v61;
    uint8_t local_265;
    uint8_t local_264[4];
    uint8_t local_260[8];
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[13];
    uint8_t local_208[83];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[99];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = *(uint64_u *)(a3->f0x0_64 + 16);
    if (v1 != (uint64_t)class_146661740__vf2) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a3)   != 0) goto L_1451c6455;
    } else {
        sub_144eae690(((struct s_14013ca70_0 *)(((char *)((void *)a3)) + 208)));
        if ((a3->f0x108_64 | a3->f0x110_64) != 0) goto L_1451c6455;
    }
    a3->f0x11c_32 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = a3->f0x50_32;
    v9 = ((v6 ^ v8) & 0x10) ^ ((v8 & 0xfffffff7) | v7) ^ (((-v3 ^ v8) & 0x20) | (((v5 ^ v8) & 1) | (((-v2 ^ v8) & 2) | ((v4 ^ v8) & 4))));
    a3->f0x50_32 = v9;
    return v9;
L_1451c6455:
    ((struct class_146535178 *)((struct class_146535178 *)local_218))->ctor_3();
    v10 = ((char *)((void *)a3)) + 208;
    v11 = (struct s_1451c6f70_1 *)sub_1451c6ac0(((struct s_14013ca70_0 *)(v10)));
    if (v11 == NULL) {
        v12 = __clobbered_r8;
    } else {
        sub_1451c6f70(&local_238, v11, 0, 0, 0);
        sub_1451c7a20(((struct class_146535178 *)(local_158)), v11);
        v13 = *(v256_u *)&local_158[16];
        v14 = *(uint32_u *)&local_158[8];
        v15 = *(uint64_u *)&local_158[80];
        v12 = *(uint64_u *)&local_158[87];
        v16 = *(uint32_u *)&local_158[94];
        v17 = *(uint8_t *)&local_158[98];
        *(uint8_t *)&local_218[12] = *(uint8_t *)&local_158[12];
        *(uint32_u *)&local_218[8] = v14;
        *(uint64_u *)&local_208[64] = v15;
        *(v256_u *)local_208 = v13;
        *(v256_u *)&local_208[32] = *(v256_u *)&local_158[48];
        *(uint64_u *)&local_208[71] = v12;
        *(uint32_u *)&local_208[78] = v16;
        *(uint8_t *)&local_208[82] = v17;
    }
    v18 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_208));
    v19 = ~(uint8_t)v18;
    if ((v19 & 7) == 0) {
        return ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    }
    v20 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_208[16]));
    v21 = ~(uint8_t)v20;
    if ((v21 & 7) == 0) {
        return ((uint64_t)v20 & 0xffffffffffffff00) | v21;
    }
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 192);
    *(ptr_u *)local_260 = a2;
    v23 = a2->f0x4_32;
    local_250 = (uint64_t)v10;
    local_248 = (uint64_t)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v22)) & 7) != 0) {
        v24 = v23 + 1;
    } else if (a4 != 0) {
        v25 = ((char *)(a1)) + 0x7930;
        VCALL(a3, 4)(a3, local_c8, v12, local_208);
        v26 = (uint32_t)sub_14522e220(((struct s_140068220_32 *)(v25)), local_c8, 0, 0);
        if (v26 == -1) {
            v22 = 0;
            v24 = v23;
        } else {
            v22 = *(uint128_t *)(*(uint64_u *)(local_248 + 0x7948) + (uint64_t)v26 * 80 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v22)) & 7) == 0) {
                v22 = 0;
                v24 = v23;
            } else {
                v24 = v23 + 1;
            }
        }
    } else {
        v22 = 0;
        v24 = v23;
    }
    v27 = *(uint32_u *)&local_218[8];
    v28 = *(uint8_t *)&local_218[12];
    local_240 = (uint64_t)a3;
    sub_144f7ad70(v27, v28, local_158, ((struct s_140005a50_0 *)(local_208)));
    v29 = *(uint128_t *)local_158;
    sub_144f7ad70(*(uint32_u *)&local_218[8], *(uint8_t *)&local_218[12], &local_228, ((struct s_140005a50_0 *)(&local_208[16])));
    v30 = v_fsub32x4(local_228, v29);
    v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0) {
        v32 = local_238;
        v33 = v_fsub32x4(v22, v32);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        *(uint128_u *)local_158 = insert128(v29, (uint64_t)v30, 64, 64);
        *(uint32_u *)&local_158[16] = v31;
        *(uint32_u *)&local_158[20] = v30;
        local_e8 = v22;
        local_d8 = v32;
        *(uint32_u *)local_264 = (uint32_t)sub_1451c6ea0(((struct s_140064f50_2 *)(local_158)), &local_d8, &local_e8);
        v37 = (v_fcmp_uge32x4(v36, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v37) {
            v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v38 = *(uint32_u *)local_264;
        v39 = v38;
        v40 = v37 & v38;
    } else {
        *(uint32_u *)local_264 = 0;
        v39 = 0;
        v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v40 = 0;
    }
    if (v23 < 1) {
        v2 = 0;
    } else {
        v41 = local_238;
        v42 = (uint64_t)(uint32_t)v23 << 5;
        v43 = insert128(v29, (uint64_t)v30, 64, 64);
        v44 = 0;
        v45 = 0;
        do {
            v46 = *(uint64_u *)local_260 + v44;
            v47 = *(uint128_t *)(v46 + 16);
            local_265 = *(uint8_t *)(v46 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v47)) & 7) == 0) {
                v48 = v36;
            } else {
                v49 = v_fsub32x4(v47, v41);
                *(uint128_u *)local_158 = v43;
                *(uint32_u *)&local_158[16] = v31;
                local_254 = v39;
                *(uint32_u *)&local_158[20] = v30;
                local_1a8 = v47;
                local_198 = v41;
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v52 = sub_1451c6ea0(((struct s_140064f50_2 *)(local_158)), &local_198, &local_1a8);
                v53 = (v_fcmp_uge32x4(v48, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v53) {
                    v48 = v36;
                }
                v39 = local_254;
                v24 = v24;
                v40 = v53 ? (uint32_t)(uint8_t)v52 : (uint32_t)v40;
                if ((uint8_t)v52 == 0) {
                    v36 = v48;
                    goto continue_b18;
                }
            }
            v36 = v48;
            v39 = v39 + 1;
            v45 = v45 | local_265;
        continue_b18:
            v44 = v44 + 32;
        } while (v42 != v44);
        v2 = v45 & 1;
    }
    v54 = (struct s_1451c63c0_32 *)local_248;
    v55 = v39 == v24;
    *(uint8_t *)local_260 = v55;
    v56 = (v24 == 0) | v55;
    v57 = (v39 != 0) | v56;
    v58 = (struct s_1451c8260_0 *)sub_1451c6ab0(v54->f0x2a070_64);
    v59 = (struct s_1451c63c0_33 *)local_240;
    v60 = ((v58 == NULL) | (uint8_t)sub_144edbe30(((struct s_140302130_0 *)(v59->f0x108_64)), ((void *)(v59->f0x110_64)))) != 0;
    if (v60 || *(uint8_t *)local_264 != 0) {
        if (v60) {
            v61 = 0.0f;
        } else {
            sub_1451c6c40(((struct s_1451c6c40_0 *)(local_250)), local_158, &local_228);
            local_168 = local_228;
            local_178 = *(uint128_t *)local_158;
            local_188 = local_238;
            ((void (*)(FD_ANYARGS))sub_1451c6d60)(v58, &local_188, &local_178, &local_168,   &v62);
            if (*(uint8_t *)local_264 == 0) {
                v61 = as_f32((uint32_t)v62);
            } else {
                v61 = f32_max_x86(as_f32((uint32_t)v62), 0.5f);
            }
        }
    } else {
        sub_1451c6c40(((struct s_1451c6c40_0 *)(local_250)), local_158, &local_228);
        local_168 = local_228;
        local_178 = *(uint128_t *)local_158;
        local_188 = local_238;
        ((void (*)(FD_ANYARGS))sub_1451c6d60)(v58, &local_188, &local_178, &local_168,   &v63);
        v61 = as_f32((uint32_t)v63);
    }
    a3 = (struct s_1451c63c0_2 *)local_240;
    v64 = sub_1451c6ae0(((struct s_140302130_0 *)(a3->f0x108_64)), ((struct s_1400854e0_0 *)(a3->f0x110_64)));
    v65 = *(uint8_t *)local_260;
    a3->f0x11c_f32 = v61;
    v3 = *(uint8_t *)local_264;
    v4 = -(uint32_t)v57;
    v5 = v56 != 0 ? 1 : (uint32_t)v40;
    v6 = -(uint32_t)(uint8_t)v64;
    v7 = (uint32_t)v65 << 3;
    v8 = a3->f0x50_32;
    v9 = ((v6 ^ v8) & 0x10) ^ ((v8 & 0xfffffff7) | v7) ^ (((-v3 ^ v8) & 0x20) | (((v5 ^ v8) & 1) | (((-v2 ^ v8) & 2) | ((v4 ^ v8) & 4))));
    a3->f0x50_32 = v9;
    return v9;
}

void *sub_1451c6ab0(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 7600);
}

void *sub_1451c6ac0(struct s_1451c6ac0_0 *a1)
{
    sub_144eae690(a1);
    return (void *)a1->f0x40_64;
}

int32_t sub_1451c6ae0(struct s_1451c6b10_0 *a1, struct s_1451c6ae0_1 *a2)
{
    if ((uint8_t)sub_1451c6b10(a1, a2) != 0 && a2 != NULL) {
        return sub_140302490(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32);
    }
    return 0;
}

int8_t sub_1451c6b10(struct s_1451c6b10_0 *a1, struct s_1451c6b10_1 *a2)
{
    struct s_1451c6b10_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        return sub_1451c6b60(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32);
    }
    if (a1 != NULL) {
        v1 = (struct s_1451c6b10_32 *)sub_14523d920(a1->f0x130_16);
        if (v1 != NULL) {
            v2 = v1->f0x1fc_32 - 5;
            return v2 < 2;
        }
    }
    return 0;
}

int8_t sub_1451c6b60(struct s_1451c6b80_0 *a1, uint32_t a2)
{
    struct s_1451c6b60_32 *v1;
    uint8_t v2;

    v1 = (struct s_1451c6b60_32 *)sub_1451c6b80(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x201_8 & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_1451c6b80(struct s_1451c6b80_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v9;
    struct s_1451c6b80_32 *v2;
    uint64_t v3;
    uint8_t v6, v8;
    uint16_t v10;
    struct s_1451c6b80_33 *v11;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0x0_64;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
        v5 = ~v4 & v2->f0x30_32;
        v6 = 1;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
        if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
            v8 = 1;
        } else {
            v8 = v7;
        }
        v9 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v6 = v9;
        }
        if (v6 != 0) {
            return NULL;
        }
    }
    v10 = a1->f0x74_16;
    if (v10 != 0xffff) {
        v11 = (struct s_1451c6b80_33 *)sub_144eae960(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
        if (v11->f0x4_32 > v10) {
            return ((char *)((void *)v11)) + (uint64_t)v10 * 528 + 16;
        }
    }
    return NULL;
}

void sub_1451c6c40(struct s_1451c6c40_0 *a1, void *a2, void *a3)
{
    struct s_1451c76d0_0 *v1;
    struct s_140301e10_0 *v2;

    v1 = (struct s_1451c76d0_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_1451c76d0(v1, a2, a3);
    }
    v2 = (struct s_140301e10_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140301e10(v2, a2, a3); return;
    }
    return;
}

struct class_146535178 *class_146535178::ctor_3()
{
    uint64_t v1, v2;

    ((struct class_146188928 *)((struct class_146188928 *)this))->ctor_3(0x1ffff, 0);
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x57_32 = 0;
        this->f0x54_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5e_32 = 0;
        this->f0x5b_32 = 0;
    }
    return this;
}

void sub_1451c6d60(struct s_1451c8260_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[288];
    uint8_t local_160[288];

    memset(local_280, 0, 288);
    memset(local_160, 0, 288);
    ((struct class_1466d2688 *)((struct class_1466d2688 *)local_290))->ctor();
    ((struct class_1466d2690 *)((struct class_1466d2690 *)local_2a0))->ctor();
    local_2b8 = *(uint128_t *)a2;
    if ((int32_t)sub_1451c8260(a1, local_280, local_160, ((uint64_t)(&local_2b8)), ((uint64_t)(local_290)), ((uint64_t)(local_2a0))) >= 1) {
        v1 = *(uint128_t *)a3;
        local_2d8 = *(uint128_t *)a4;
        local_2c8 = v1;
        sub_1451c7f60(((struct s_140025f40_2 *)(&local_2c8)), &local_2d8, local_280);
    }
    return;
}

struct class_1466d2690 *class_1466d2690::ctor()
{
    this->vt = ((struct class_1466d2690_vtbl *)((void *)&g_1466d2690));
    this->f0x8_32 = 0x43160000;
    return this;
}

struct class_1466d2688 *class_1466d2688::ctor()
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor_3();
    this->vt = ((struct class_1466d2688_vtbl *)((void *)&g_1466d2688));
    return this;
}

struct class_14655e130 *class_14655e130::ctor_3()
{
    this->vt = ((struct class_14655e130_vtbl *)((void *)&g_14655e130));
    this->f0x8_32 = 0x46afc800;
    return this;
}

int8_t sub_1451c6ea0(struct s_1451c6ea0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15;
    float v8, v13, v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v2, v1, 0, 5, 2, 3);
    v4 = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    v5 = v_fsub32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), v_shuffle32x4(v4, v4, 1, 0, 6, 7));
    v6 = v_fmul32x4(v5, (uint128_t)a1->f0x8_64);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1.1920929e-7f > v8) {
        return 0;
    }
    v9 = insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 0.0f), 0, 32);
    v10 = v_fsub32x4((uint128_t)a1->f0x0_64, v1);
    v11 = v_fmul32x4(v10, v5);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_select32x4(v9, v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (__builtin_expect(!!(v13 >= 0.0f), 1)) {
        v14 = v_fmul32x4((uint128_t)a1->f0x10_64, v10);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_select32x4(v9, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (v8 >= v16 && v8 >= v13) {
            if (v16 >= 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1451c6f70(void *a1, struct s_1451c6f70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v10, v11, v19, v20, v22, v24, v25, v28, v29, v31, v32;
    struct s_1451c6f70_32 *v2, *v7;
    uint32_t v3, v6, v14, v16, v17;
    struct s_1451c6f70_33 *v8;
    bool v9, v18;
    struct s_14027f120_0 *v12;
    uint8_t v13, v26, v27, v30;
    struct s_1451c6f70_34 *v15;
    uint64_t v21, v23;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_144edb2c0(a2, a1, 0);
    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return;
    }
    v2 = (struct s_1451c6f70_32 *)a2->f0x0_64;
    if ((v2->f0x81_8 & 1) != 0 && v2->f0x92_8 != 255) {
        return;
    }
    sub_1451c7370(a2, &local_98);
    if (a3 == NULL || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v3 = 0;
    } else {
        v4 = sub_140301cc0(a2);
        sub_145337d80(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32, local_a8, 0);
        v5 = *(uint128_t *)local_a8;
        local_88 = *(uint128_t *)a3;
        local_78 = v5;
        v6 = (uint32_t)sub_140301cf0(&local_78, v4, &local_88, 0);
        if (a4 == NULL) {
            v3 = v6;
        } else {
            *(uint8_t *)a4 = v6 == 1;
            v3 = v6;
        }
    }
    v7 = (struct s_1451c6f70_32 *)a2->f0x0_64;
    v8 = (struct s_1451c6f70_33 *)a5;
    v9 = v7->f0x91_8 == 3;
    if (v9) {
        v10 = 0;
    } else {
        v10 = 0x3e99999a;
    }
    v11 = *(uint32_u *)(g_146177280 + ((uint64_t)v9 << 2));
    v12 = (struct s_14027f120_0 *)sub_1451c7330(a2);
    v13 = (v8 == NULL) | (uint8_t)(uint64_t)v12;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v14 = v8->f0x9c_32;
        if (__builtin_expect(!!(v9), 0)) {
            if ((uint8_t)sub_145451d40(v14, 181) != 0) {
                v15 = (struct s_1451c6f70_34 *)sub_145506c10(v14);
                v16 = 3;
                v17 = 4;
                v11 = 0x3eb33333;
                goto L_b33;
            }
        }
        v15 = (struct s_1451c6f70_34 *)sub_145506c10(v14);
        v16 = 1;
        v17 = 2;
    } else {
        v18 = (uint8_t)(uint64_t)v12 != 0;
        if (v18) {
            v19 = 0x3eb33333;
        } else {
            v19 = v11;
        }
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v20 = v_shuffle32x4(v19, v10, 0, 4, 2, 3);
            goto L_b15;
        }
        v15 = (struct s_1451c6f70_34 *)((void * (*)(FD_ANYARGS))sub_145506c10)(v8->f0x9c_32, 128);
        if (v18) {
            v16 = 3;
            v17 = 4;
            v11 = 0x3eb33333;
        } else {
            v16 = 1;
            v17 = 2;
        }
    }
L_b33:
    v21 = ((uint64_t)(sub_140302620(v15->f0x10_32, ((void *)(v15->f0x18_64)), v9, v3 == 2 ? v17 : v16)));
    if (__builtin_expect(!!(v21 == 0), 1)) {
        v20 = v_shuffle32x4(v11, v10, 0, 4, 2, 3);
    } else {
        v22 = *(uint128_t *)v21;
        v20 = v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
    }
    v12 = (struct s_14027f120_0 *)sub_1452c44c0(v8);
    if (v12 == NULL) {
    } else {
        *(uint32_u *)local_a8 = 0;
        v23 = sub_14027f120(v12, 0xa1f80f4b, local_a8);
        v24 = *(uint32_u *)local_a8;
        local_ac = 0;
        v12 = (struct s_14027f120_0 *)sub_14027f120(v12, 0x48816bf0, &local_ac);
        v7 = (struct s_1451c6f70_32 *)a2->f0x0_64;
        v20 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(uint64_t)v12, (uint8_t)v23, 32, 8), 31), v_shuffle32x4((uint128_t)local_ac, v24, 0, 4, 2, 3), v20);
    }
L_b15:
    v25 = local_98;
    v26 = 1;
    if (v7->f0x78_8 == 0) {
        v27 = 1;
    } else {
        v27 = (v7->f0x7b_8 & 0x20) >> 5;
    }
    v28 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v7->f0x88_8 != 0) {
        v26 = (v7->f0x8b_8 & 0x20) >> 5;
    }
    v29 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v28);
    if ((v27 & ((v3 == 0) & v26)) != 0) {
        *(uint128_t *)a1 = v_fadd32x4(v29, v1);
        return;
    }
    v30 = v7->f0x80_8 > 2;
    if (__builtin_expect(!!((((v3 == 1) | v30) & v27) == 1), 0)) {
        v31 = 0x3f80000000000000;
        v32 = (uint32_t)v20;
        v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 1, 2, 4, 7))), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29);
        *(uint128_t *)a1 = v_fadd32x4(v29, v1);
        return;
    }
    if (__builtin_expect(!!((((v3 == 2) | v30) & v26) != 1), 1)) {
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v31 = 0x3f80000000000000;
            v32 = (uint32_t)v20;
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 1, 2, 4, 7))), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29);
            *(uint128_t *)a1 = v_fadd32x4(v29, v1);
            return;
        }
        if (v26 == 0) {
            *(uint128_t *)a1 = v_fadd32x4(v29, v1);
            return;
        }
    }
    v31 = u128(0x8000000080000000, 0xbf80000080000000);
    v32 = (uint32_t)v20;
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 1, 2, 4, 7))), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29);
    *(uint128_t *)a1 = v_fadd32x4(v29, v1);
    return;
}

int8_t sub_1451c7330(void *a1)
{
    struct s_1451c7330_32 *v1;
    uint128_t v2;

    v1 = ((struct s_1451c7330_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x91_8 == 3), 0)) {
        v2 = v_fmin_x86_32x4(v_fmin_x86_32x4((uint128_t)v1->f0x5c_64, (uint128_t)v1->f0x64_64), u128(0x4040000040400000, 0x4040000040400000));
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_1451c7370(struct s_1451c7370_0 *a1, void *a2)
{
    struct s_1451c7370_32 *v1;
    void *v2;
    uint8_t v3;
    uint8_t v4;
    bool v5;
    uint64_t v6;
    v256_t v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    float v10;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1451c7370_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1451c7610(((struct s_1400c0460_34 *)(v1)), &local_c8);
        v2 = (void *)sub_144dd0bd0(a1->f0x10_32);
        v3 = v1->f0x85_8;
        if ((v1->f0x83_8 & 2) != 0) {
            v4 = 0;
        } else {
            v4 = (v1->f0x99_8 & 2) == 0;
        }
        v5 = v3 < 0;
        if (v2 != NULL && (v5 | v4) != 0) {
            v6 = sub_144edb590(v2);
            if ((uint32_t)v6 == 0) {
                local_b8 = local_c8;
                sub_140302300(a2, &local_b8, v2);
                return;
            }
            v7 = *(v256_u *)(((char *)(v2)) + 64);
            *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(v2)) + 80);
            *(v256_u *)local_a8 = v7;
            v8 = *(uint128_t *)(((char *)(v2)) + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            v10 = as_f32((uint32_t)sub_144f7b010((uint32_t)v6, local_a8, 0));
            v11 = local_c8;
            v12 = (uint128_t)as_u32(v10 * 0.63661975f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
            v27 = v_fadd32x4(v25, v26);
            local_c8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v11, v27, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        *(uint128_t *)a2 = local_c8;
    }
    return;
}

void sub_1451c7610(struct s_1451c7610_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = f32_to_i32_trunc(a1->f0x44_f32) + 256;
    v2 = -v1;
    sub_1451c7640(a2, (uint8_t)(v2 < 0 ? v1 : v2)); return;
}

void sub_1451c7640(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = v_fmul32x4(v_sitof32x4((uint128_t)a2), 0xbcc9d9b5);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v1) + 1.5707964f);
    v3 = v_shuffle32x4(v_shuffle32x4(0, v1, 4, 1, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    v4 = v_select32x4(v_fcmp_olt32x4(v3, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v3, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fmul32x4(v5, v4);
    v7 = v_fmul32x4(v6, v5);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmul32x4(v7, v5), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fmuladd32x4(v7, u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v6, u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v4)));
    return;
}

void sub_1451c76d0(struct s_1451c76d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    sub_1451c7370(a1, &local_d8);
    *(uint128_t *)a2 = local_d8;
    *(uint128_t *)a3 = local_d8;
    sub_1451c7a00(((struct s_1400854e0_32 *)(a1->f0x0_64)), &local_dc, &local_e0);
    v1 = local_dc;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
    v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
    v14 = v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0);
    v15 = v_eq32x4(v14, v14);
    v16 = *(uint128_t *)a2;
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v15) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v16);
    v18 = v_fmul32x4(v_select32x4(v14, v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v16);
    v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
    v20 = v_fadd32x4(v18, v19);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v16, v20, 2, 1, 5, 7), 2, 1, 4, 6);
    v21 = local_e0;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = (uint128_t)as_u32(as_f32((uint32_t)v22 ^ 0x80000000) * 0.63661975f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v22)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v25 & u128(0x100000001, 0x100000001);
    v32 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
    v33 = v_select32x4(v_sub32x4(0, v31), v30, v29);
    v34 = *(uint128_t *)a3;
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v25, v15) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v34);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v34);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_fadd32x4(v36, v37);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v36), v38, 0, 4, 1, 5), v_shuffle32x4(v34, v38, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_1451c7a00(struct s_1451c7a00_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x54_32;
    *(uint32_u *)a3 = a1->f0x58_32;
    return;
}

void sub_1451c7a20(struct class_146535178 *a1, struct s_1451c7a20_1 *a2)
{
    uint32_t v1, v3, v7, v11, v20, v22, v25, v26, v27;
    uint8_t v2, v17;
    uint64_t v4, v5, v6, v13;
    struct s_1451c7a20_33 *v8;
    struct s_1451c7a20_34 *v9;
    bool v10;
    uint128_t v12, v14, v15, v16, v19, v21;
    float v18;
    struct s_1451c7a20_40 *v23;
    struct s_1451c7a20_36 *v24;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint8_t local_e8[7];
    uint8_t local_e0[7];
    uint8_t local_d8[7];
    uint8_t local_d0[7];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[3] = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = *(uint32_u *)&local_e8[3];
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_d8 = *(uint32_u *)local_e8;
            *(uint32_u *)&local_d8[3] = v1;
            if (v2 == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint32_u *)local_e8;
            *(uint32_u *)&local_d8[3] = *(uint32_u *)&local_e8[3];
            *(uint32_u *)local_d8 = v3;
        }
        local_f0 = 0;
        local_108 = 0;
        local_100 = (uint64_t)local_e8;
        local_78 = 0;
        local_88 = 0;
        local_f8 = (uint64_t)local_d8;
        v4 = 0x1ffff;
        v5 = (uint64_t)&local_88;
        v6 = (uint64_t)&local_78;
    } else {
        v7 = a2->f0x10_32;
        v8 = (struct s_1451c7a20_33 *)sub_144dd0bd0(v7);
        v10 = v8 == NULL;
        v9 = (struct s_1451c7a20_34 *)a2->f0x0_64;
        if (v10) {
            sub_145337d80(((struct s_1400854e0_32 *)(v9)), v7, &local_98, 0);
            sub_1451c7370(a2, &local_c8);
            v9 = (struct s_1451c7a20_34 *)a2->f0x0_64;
            v11 = a2->f0x10_32;
            v12 = local_98;
        } else {
            v12 = v_fadd32x4(v_shuffle32x4((uint128_t)v9->f0x6c_64, (uint128_t)v9->f0x6c_32, 0, 1, 5, 4), *(uint128_u *)(((char *)((void *)v9)) + 56));
            sub_1451c7610(((struct s_1400c0460_34 *)(v9)), &local_c8);
            v11 = v7;
        }
        v13 = sub_1451c6b60(((struct s_1400854e0_32 *)(v9)), v11);
        v14 = local_c8;
        if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
            v12 = v_fmuladd32x4(v14, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v12);
        }
        v15 = v_fmin_x86_32x4((uint128_t)v9->f0x5c_64, (uint128_t)v9->f0x64_64);
        v16 = v_fcmp_olt32x4(v15, 0);
        v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
        if ((v17 & 2) != 0) {
            v18 = 0.0f;
        } else {
            v18 = f32_min_x86(3.0f, as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
        }
        v19 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
        if ((v17 & 1) != 0) {
            v20 = 0x80000000;
        } else {
            v20 = v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < as_f32((uint32_t)v15)), 0, 32), u128(0xc0400000c0400000, 0xc0400000c0400000), v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v21 = v20;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v22 = v9->f0x89_32;
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_e0[3] = v9->f0x8c_32;
            *(uint32_u *)local_e0 = v22;
            v24 = (struct s_1451c7a20_36 *)(a2->f0x0_64 + 121);
            if (v23->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v25 = v9->f0x89_32;
            *(uint32_u *)&local_e0[3] = v9->f0x8c_32;
            *(uint32_u *)local_e0 = v25;
            v24 = ((struct s_140827530_39 *)(((char *)((void *)v9)) + 121));
        }
        v26 = v24->f0x0_32;
        v27 = v24->f0x3_32;
        local_a8 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12);
        local_b8 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v12);
        *(uint32_u *)&local_d0[3] = v27;
        *(uint32_u *)local_d0 = v26;
        if (__builtin_expect(!!(v10), 0)) {
            v4 = 0x1ffff;
        } else {
            v4 = v8->f0x9c_32;
        }
        local_f0 = 0;
        local_108 = 0;
        local_100 = (uint64_t)local_d0;
        local_f8 = (uint64_t)local_e0;
        v5 = (uint64_t)&local_b8;
        v6 = (uint64_t)&local_a8;
    }
    ((struct class_146535178 *)(a1))->ctor_4(v4, ((void *)(v5)), ((void *)(v6)), local_108, local_100, local_f8, local_f0);
    return;
}

struct class_146535178 *class_146535178::ctor_4(uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1451c7da0_37 *v1;
    struct s_1451c7da0_36 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v5;

    v1 = (struct s_1451c7da0_37 *)a7;
    v2 = (struct s_1451c7da0_36 *)a6;
    v3 = a5;
    ((struct class_146188928 *)((struct class_146188928 *)this))->ctor_3(a2, a8);
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)a4;
    this->f0x50_32 = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        this->f0x57_32 = 0;
        this->f0x54_32 = 0;
    }
    v6 = v2->f0x0_32;
    this->f0x57_32 = v2->f0x3_32;
    this->f0x54_32 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0x5e_32 = 0;
        this->f0x5b_32 = 0;
    }
    v7 = v1->f0x0_32;
    v8 = v1->f0x3_32;
    this->f0x5e_32 = v8;
    this->f0x5b_32 = v7;
    ((void (*)(FD_ANYARGS))sub_1451c7ed0)(this, (uint8_t)v8);
    return this;
}

struct class_146188928 *class_146188928::ctor_3(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_146188928_vtbl *)((void *)&g_146188928));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

void sub_1451c7ed0(struct class_146535178 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = *(uint32_u *)&g_14929bc74;
    local_78 = v2;
    local_68 = v1;
    sub_144f7abc0(&local_68, &local_78, &local_58);
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fadd32x4(v1, v4);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fadd32x4(v2, v4);
    return;
}

uint128_t sub_1451c7f60(struct s_1451c7f60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v13, v14, v22, v23, v24, v25, v27, v28, v29;
    float v5, v7, v9, v15, v18, v30;
    int32_t v6;
    struct s_1451c7f60_32 *v8;
    uint32_t v10, v11, v12, v16, v19, v20, v21;
    struct s_1451c7f60_33 *v17;
    v256_t v26;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 7, 7);
    v5 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= as_f32((uint32_t)v3)), 0, 32), v4, v3));
    if (!(v5 > 0.0f)) {
        v6 = 0;
    } else {
        v7 = a1->f0x4_f32;
        v8 = ((struct s_1451c7f60_32 *)(*(ptr_u *)&g_14a943ac8));
        v9 = f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3)) / v5;
        if (v8->f0x4_32 > as_u32(v9)) {
            v10 = 1;
        } else if (v8->f0x8_32 > as_u32(v9)) {
            v10 = 2;
        } else if (v8->f0xc_32 > as_u32(v9)) {
            v10 = 3;
        } else if (v8->f0x10_32 > as_u32(v9)) {
            v10 = 4;
        } else if (v8->f0x14_32 > as_u32(v9)) {
            v10 = 5;
        } else if (v8->f0x18_32 > as_u32(v9)) {
            v10 = 6;
        } else if (v8->f0x1c_32 > as_u32(v9)) {
            v10 = 7;
        } else {
            v10 = 9 - (uint32_t)(as_u32(v9) < v8->f0x20_32);
        }
        v11 = !(as_f32((uint32_t)v3) >= as_f32((uint32_t)v4)) ? 18 - v10 : v10 - 1;
        v12 = !(0.0f > as_f32((uint32_t)v1)) ? v11 : 35 - v11;
        v6 = !(0.0f > v7) ? v12 : 71 - v12;
    }
    v13 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_shuffle32x4(v13, v13, 1, 1, 7, 7);
    v15 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)!(as_f32((uint32_t)v14) <= as_f32((uint32_t)v13)), 0, 32), v14, v13));
    if (__builtin_expect(!!(!(v15 > 0.0f)), 1)) {
        v16 = 0;
    } else {
        v17 = ((struct s_1451c7f60_32 *)(*(ptr_u *)&g_14a943ac8));
        v18 = f32_min_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13)) / v15;
        if (v17->f0x4_32 > as_u32(v18)) {
            v19 = 1;
        } else if (v17->f0x8_32 > as_u32(v18)) {
            v19 = 2;
        } else if (v17->f0xc_32 > as_u32(v18)) {
            v19 = 3;
        } else if (v17->f0x10_32 > as_u32(v18)) {
            v19 = 4;
        } else if (v17->f0x14_32 > as_u32(v18)) {
            v19 = 5;
        } else if (v17->f0x18_32 > as_u32(v18)) {
            v19 = 6;
        } else if (v17->f0x1c_32 > as_u32(v18)) {
            v19 = 7;
        } else {
            v19 = 9 - (uint32_t)(as_u32(v18) < v17->f0x20_32);
        }
        v20 = !(as_f32((uint32_t)v13) >= as_f32((uint32_t)v14)) ? 18 - v19 : v19 - 1;
        v21 = !(0.0f > as_f32((uint32_t)v2)) ? v20 : 35 - v20;
        v16 = !(0.0f > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) ? v21 : 71 - v21;
    }
    v22 = 0;
    for (;;) {
        if ((uint32_t)v6 == v16) break;
        v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) + *(float_u *)(((char *)(a3)) + ((int64_t)v6 << 2))), 0, 32);
        v6 = ((uint32_t)-(int32_t)(v6 > 0) | 0x47) + v6;
    }
    v23 = *(uint128_u *)(((char *)(a3)) + 272);
    v24 = *(uint128_u *)(((char *)(a3)) + 256);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v26 = v_fadd32x8(v_fadd32x8(v_fadd32x8(*(v256_u *)a3, *(v256_u *)(((char *)(a3)) + 128)), v_fadd32x8(*(v256_u *)(((char *)(a3)) + 64), *(v256_u *)(((char *)(a3)) + 192))), v_fadd32x8(v_fadd32x8(*(v256_u *)(((char *)(a3)) + 32), *(v256_u *)(((char *)(a3)) + 160)), v_fadd32x8(*(v256_u *)(((char *)(a3)) + 96), *(v256_u *)(((char *)(a3)) + 224))));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(trunc128_256(v26), extract128_256(v26, 128));
    v29 = v_fadd32x4(v28, v_shuffle64x2(v28, v28, 1, 2));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), insert128(v22, as_u32(as_f32((uint32_t)v22) / v30), 0, 32), v22);
}

int32_t sub_1451c8260(struct s_1451c8260_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v38, *v39, *v40, *v46, *v48, *v49, *v50;
    int32_t v2, v43, v44;
    uint32_t v3, v4, v5, v13, v21, v29, v32, v33, v34, v51;
    struct s_1451c8260_32 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v24, v25, v26;
    float v17, v18, v19, v20, v22, v23, v27, v31, v35, v42;
    uint64_t v28, v36, v37, v41, v45, v47;
    struct s_1451c8260_35 *v30;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 3224;
    local_100 = a4;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xc10_32;
    if (__builtin_expect(!!(v2 >= 1), 1)) {
        v3 = 0;
        v4 = v2;
        v5 = 0;
        for (;;) {
            v6 = (struct s_1451c8260_32 *)sub_1451c86c0(a1, v3);
            v7 = *(uint128_t *)local_100;
            sub_1451c86b0(v6, &local_f8);
            if (v6->f0xa0_32 != 4) {
                v8 = *(uint32_u *)(a5 + 8);
                v9 = v_fsub32x4(local_f8, v7);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v12 = *(uint128_t *)local_100;
                    sub_1451c86b0(v6, &local_f8);
                    v13 = v6->f0xa4_32;
                    v14 = v_fsub32x4(local_f8, v12);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                    v18 = as_f32(rsqrtss(as_u32(v17)));
                    v19 = f32_fma(-0.5f, v18 * v18 * v17, 0.5f);
                    if (v13 == 3) {
                        v20 = 50.0f;
                    } else {
                        v20 = 0.0f;
                    }
                    v21 = v6->f0xa0_32;
                    if (v13 == 4) {
                        v20 = 100.0f;
                    }
                    v22 = f32_fma(*(float_u *)(g_14617a5c0 + ((uint64_t)(v21 == 2) << 2)), *(float_u *)(a6 + 8), v20);
                    v23 = 1.0f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(v19, v18, v18) * v17));
                    sub_1451c86b0(v6, &local_f8);
                    v24 = v_fsub32x4(local_f8, *(uint128_u *)local_100);
                    v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v26 = v_shuffle32x4(v25, v25, 1, 1, 7, 7);
                    v27 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)!(as_f32((uint32_t)v26) <= as_f32((uint32_t)v25)), 0, 32), v26, v25));
                    if (!(v27 > 0.0f)) {
                        v28 = 0;
                        v29 = 71;
                    } else {
                        v30 = ((struct s_1451c7f60_32 *)(*(ptr_u *)&g_14a943ac8));
                        v31 = f32_min_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25)) / v27;
                        if (__builtin_expect(!!(v30->f0x4_32 > as_u32(v31)), 0)) {
                            v32 = 1;
                            v29 = 71;
                        } else if (v30->f0x8_32 > as_u32(v31)) {
                            v32 = 2;
                            v29 = 71;
                        } else if (v30->f0xc_32 > as_u32(v31)) {
                            v32 = 3;
                            v29 = 71;
                        } else if (v30->f0x10_32 > as_u32(v31)) {
                            v32 = 4;
                            v29 = 71;
                        } else if (v30->f0x14_32 > as_u32(v31)) {
                            v32 = 5;
                            v29 = 71;
                        } else if (v30->f0x18_32 > as_u32(v31)) {
                            v32 = 6;
                            v29 = 71;
                        } else if (v30->f0x1c_32 > as_u32(v31)) {
                            v32 = 7;
                            v29 = 71;
                        } else {
                            v32 = 9 - (uint32_t)(as_u32(v31) < v30->f0x20_32);
                            v29 = 71;
                        }
                        v33 = !(as_f32((uint32_t)v25) >= as_f32((uint32_t)v26)) ? 18 - v32 : v32 - 1;
                        v34 = !(0.0f > as_f32((uint32_t)v24)) ? v33 : 35 - v33;
                        v28 = !(0.0f > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) ? v34 : 71 - v34;
                    }
                    v35 = v22 / v23;
                    v36 = (uint32_t)v28;
                    v5 = v5 + 1;
                    v37 = v36 << 2;
                    v38 = ((char *)(a2)) + v37;
                    *(float_u *)v38 = v35 + *(float_u *)v38;
                    v39 = ((char *)(a3)) + v37;
                    *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                    v40 = *(ptr_u *)&g_14a943ad8;
                    v41 = 0;
                    do {
                        v42 = v35 + *(float_u *)(((char *)(v40)) + (v41 << 2));
                        if (!(v42 > 0.0f)) break;
                        v43 = (int32_t)v36 < 1 ? v29 : (uint32_t)(v36 - 1);
                        v44 = (int32_t)v28 > 70 ? 0 : (uint32_t)(v28 + 1);
                        v45 = (int64_t)v43 << 2;
                        v46 = ((char *)(a2)) + v45;
                        *(float_u *)v46 = v42 + *(float_u *)v46;
                        v47 = (int64_t)v44 << 2;
                        v48 = ((char *)(a2)) + v47;
                        *(float_u *)v48 = v42 + *(float_u *)v48;
                        v49 = ((char *)(a3)) + v45;
                        *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                        v50 = ((char *)(a3)) + v47;
                        *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                        v41 = v41 + 1;
                        v36 = (uint32_t)v43;
                        v28 = (uint32_t)v44;
                    } while (v41 != 71);
                }
            }
            v51 = v3 + 1;
            if (__builtin_expect(!!(v51 == v4), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v5;
            }
            v3 = v51;
            v4 = v4;
        }
    }
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v5;
}
