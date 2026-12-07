#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932950.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7880.h"
#include "americas/src/sub_story/game/camera/camera_1431a78c0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7900.h"
#include "americas/src/sub_story/game/camera/camera_1431a7a40.h"
#include "americas/src/sub_story/game/camera/camera_1431a7a70.h"
#include "americas/src/sub_story/game/camera/camera_1431a7aa0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7ad0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7b10.h"
#include "americas/src/sub_story/game/camera/camera_143401aa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4f0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

int32_t sub_14305f090(uint64_t a1, float a2, struct s_14305f090_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v9, v21, v24;
    struct s_14305f090_32 *v2;
    struct s_14305f090_33 *v4;
    int32_t v5, v6, v7, v8, v30, v31;
    void *v10;
    uint8_t v11;
    struct s_14305f090_2 *v12;
    bool v13;
    uint128_t v14, v15, v16, v17, v22, v23, v28;
    float v18, v19, v20;
    uint32_t v25, v26, v27, v29;
    uint32_t local_274;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[12];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[12];
    uint8_t local_1f8[44];
    uint8_t local_1c8[206];

    if (a3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14305f090_32 *)sub_14531ddb0(a3->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = v2->f0xe0_64;
    *(uint64_u *)local_1f8 = a1;
    local_270 = v3;
    *(uint64_u *)&local_1f8[8] = 0xffffffff;
    *(uint64_u *)&local_1f8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)&local_1f8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_1f8[40] = 0;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_1f8)));
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_1f8));
    v5 = *(uint32_u *)&local_1f8[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (((v5 >= v6) | (v5 < *(int32_u *)&local_1f8[16])) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_274 = a4;
    v7 = v5;
    v8 = v6;
    v1 = 0;
    do {
        v9 = v4->f0x20_64;
        if (v9 == 1 || v9 == 0xffffffffffffffe0 - (uint64_t)v4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = ((char *)((void *)v4)) + 32 + v9 + (uint64_t)(uint32_t)((int32_t)(v7 + *(uint32_u *)&local_1f8[12]) % v8) * 80;
        if (*(uint32_u *)(((char *)(v10)) + 64) == 0xcf667aab) {
            if (a2 >= *(float_u *)(((char *)(v10)) + 72) && *(float_u *)(((char *)(v10)) + 76) >= a2) {
                v11 = (uint8_t)sub_1431a7aa0(((struct s_1400525e0_35 *)(v10)));
                v12 = v11 != 0 ? a3 : NULL;
                v13 = v12 == NULL;
                if ((v13 | v11) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1431a7ad0)(v10,   &v14);
                    ((void (*)(FD_ANYARGS))sub_1431a7b10)(v10,   &v15);
                    if (as_f32((uint32_t)v14) >= 0.0f || as_f32((uint32_t)v15) >= 0.0f) {
                        sub_14305f540(local_1c8, a3);
                        if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            *(uint64_u *)local_268 = 0xc9742400c9742400;
                            *(uint64_u *)&local_268[8] = 0xc9742400c9742400;
                            if (((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
                                sub_14305f5f0(local_268, v12);
                                v16 = *(uint128_t *)local_268;
                            } else {
                                v16 = u128(0xc9742400c9742400, 0xc9742400c9742400);
                            }
                            if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                local_228 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                                sub_144dc3790(&local_228, local_258);
                                v17 = *(uint32_u *)&local_258[8];
                                v16 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                            }
                            if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                local_238 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                                sub_144dc3790(&local_238, local_258);
                                v18 = *(float_u *)&local_258[8];
                                local_248 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                                sub_144dc3790(&local_248, local_208);
                                v19 = v18 - *(float_u *)&local_208[8];
                                if (as_f32((uint32_t)v15) >= 0.0f && v19 > as_f32((uint32_t)v15)) goto L_b26;
                                v20 = as_f32((uint32_t)v14 ^ 0x80000000);
                                if (as_f32((uint32_t)v14) >= v20 && v20 > v19) goto L_b26;
                            }
                        }
                    }
                }
                v21 = sub_1431a73b0(((struct s_1400525e0_35 *)(v10)));
                ((void (*)(FD_ANYARGS))sub_1431a7880)(v10,   &v22);
                ((void (*)(FD_ANYARGS))sub_1431a78c0)(v10,   &v23);
                if (!v13) {
                    sub_1431a7900(((struct s_1400525e0_35 *)(v10)), local_268);
                    if (local_270 != 0) {
                        if ((uint8_t)sub_1451cc4f0(((void *)(local_270)), (uint8_t)v21) != 0) goto L_b26;
                    }
                    v24 = sub_1431a7a40(((struct s_1400525e0_35 *)(v10)));
                    v25 = ((uint32_t)(uint8_t)v24 << 4) | local_274;
                    v26 = (uint8_t)sub_1431a7a70(((struct s_1400525e0_35 *)(v10)));
                    v27 = *(uint32_u *)local_268;
                    local_218 = 0;
                    sub_143401aa0(((struct s_143401aa0_0 *)(local_1c8)), (uint8_t)v21, v12, v27, ((uint64_t)(&local_218)), (v26 << 8) | v25 | 4);
                    v28 = v_shuffle32x4(v22, v23, 0, 4, 2, 3);
                    v29 = a5;
                    *(uint16_u *)&local_1c8[204] = 0;
                    *(uint64_u *)&local_1c8[164] = v_select32x4(v_fcmp_une32x4(0, v28), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28), u128(0x447a0000447a0000, 0x447a0000447a0000));
                    *(uint32_u *)&local_1c8[188] = v29;
                    sub_1451d3090(((struct class_146401200 *)(v2)), ((struct s_140315ed0_1 *)(local_1c8)));
                    v1 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b26:
        sub_14549f490(((struct s_14549f490_0 *)(local_1f8)));
        v30 = *(uint32_u *)&local_1f8[8];
        if (v30 < *(int32_u *)&local_1f8[16]) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_1f8));
        v31 = v4->f0x1c_32 & 0x7fffffff;
        v7 = v30;
        v8 = v31;
    } while (v7 < v8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_14305f540(void *a1, struct s_14305f540_1 *a2)
{
    struct s_14305f540_32 *v1;
    struct s_14305f540_33 *v2;
    uint128_t v3, v4, v6;
    float v5;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = (struct s_14305f540_32 *)sub_144e63d10(a2->f0x9c_32);
    v2 = (struct s_14305f540_33 *)sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v1)) + 1600)), local_58);
    v3 = *(uint32_u *)&local_58[8];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)a1 = v4;
    if (v_fcmp_oeq32x4(v4, u128(0xc9742400c9742400, 0xc9742400c9742400)) != 0) {
        v2 = (struct s_14305f540_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            v5 = v2->f0x28_f32;
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, local_58);
            v6 = (uint128_t)as_u32(*(float_u *)&local_58[8] - v5);
            *(uint128_t *)a1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        }
    }
    return (uint64_t)v2;
}

void sub_14305f5f0(void *a1, struct s_14305f5f0_1 *a2)
{
    uint128_t v1, v2, v4, v6, v7, v11, v14, v15;
    uint32_t v3;
    uint8_t v5;
    struct s_14305f5f0_32 *v8;
    float v9, v13;
    uint64_t v10, v16;
    struct s_14305f5f0_33 *v12;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1499f7548;
    v2 = *(uint32_u *)&g_1499f7544;
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if ((uint8_t)sub_1419329a0(a2, &local_48, &local_58) == 0) {
        v3 = a2->f0x9c_32;
        sub_14152e8a0(&local_d8, v3);
        if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), local_d8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = local_d8;
            *(uint128_t *)a1 = v4;
            return;
        }
        v5 = a2->f0x30_8;
        if (v5 == 2) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_c8);
            v6 = *(uint128_u *)local_c8;
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 2, 2, 2), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)a1 = v7;
            return;
        }
        if (v5 != 3) {
            v4 = local_d8;
            *(uint128_t *)a1 = v4;
            return;
        }
        v8 = (struct s_14305f5f0_32 *)sub_144e63d10(v3);
        if ((uint8_t)sub_144ed25d0(v3) == 0) {
            sub_14305f540(local_c8, a2);
            v4 = *(uint128_t *)local_c8;
            *(uint128_t *)a1 = v4;
            return;
        }
        v9 = v8->f0x6e8_f32;
        if (v9 != -1000000.0f) {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v8)) + 1760)), local_c8);
            v10 = (uint64_t)local_c8;
            v11 = *(uint32_u *)(v10 + 8);
            v7 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            *(uint128_t *)a1 = v7;
            return;
        }
        v12 = (struct s_14305f5f0_33 *)v8->f0x928_64;
        if (v12 != NULL) {
            v13 = v12->f0x28_f32;
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29(0, local_c8);
            v14 = (uint128_t)as_u32(*(float_u *)&local_c8[56] - v13);
            v7 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            *(uint128_t *)a1 = v7;
            return;
        }
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v16 = (uint64_t)local_78;
    } else {
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v16 = (uint64_t)local_88;
    }
    *(uint128_t *)v16 = v15;
    sub_144dc3790(((void *)(v16)), local_c8);
    v10 = (uint64_t)local_c8;
    v11 = *(uint32_u *)(v10 + 8);
    v7 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)a1 = v7;
    return;
}
