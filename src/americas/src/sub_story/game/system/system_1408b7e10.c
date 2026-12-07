#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

float sub_1408b7e10(struct s_1408b7e10_0 *a1)
{
    struct s_1402eb370_0 *v1;
    uint64_t v2, v3, v11, v14, v25;
    struct s_1408b7e10_32 *v4;
    uint8_t v5, v6, v9, v10, v20, v21, v23;
    bool v7, v8, v13;
    void *v12;
    float v15, v16, v17, v18, v19, v22, v26, v27;
    uint128_t v24;

    v1 = (struct s_1402eb370_0 *)sub_145389130();
    if (a1->f0x501_8 != 1) {
        if (a1->f0x498_64 == 0) {
            return 1.0f;
        }
        v2 = sub_1408b8120();
        v3 = sub_1451cc7a0(__noarg, 0);
        sub_144ec8b40();
        v4 = (struct s_1408b7e10_32 *)sub_1408b80d0();
        v5 = a1->f0x411_8;
        v6 = v4->f0xd2_8;
        v7 = v5 != 0;
        v8 = v5 != 6;
        v9 = (uint8_t)sub_1408b8150(a1);
        v10 = (uint8_t)sub_1408b80e0();
        v11 = sub_1408b81f0();
        v12 = (void *)a1->f0x498_64;
        v13 = (uint8_t)v3 != 0;
        v14 = v13 ? (uint64_t)(((uint32_t)v6 ^ 1) << 2) : 0;
        if ((uint8_t)v2 != 0) {
            v15 = *(float_u *)(v12 + 48);
        } else {
            v15 = 1.0f;
        }
        if (v7) {
            v16 = *(float_u *)(v12 + 52);
        } else {
            v16 = 1.0f;
        }
        v17 = *(float_u *)(v12 + v14);
        v18 = a1->f0x4a4_f32;
        v19 = a1->f0x4a0_f32;
        v20 = a1->f0x411_8;
        v21 = v7 & v8;
        if (v20 != 0) {
            if ((~v21 & (v20 != 1)) != 0) {
                if (v8) {
                    v22 = 1.0f;
                } else {
                    v22 = *(float_u *)(v12 + 44);
                }
            } else {
                v23 = a1->f0x489_8;
                if (v23 == 1) {
                    v22 = a1->f0xa4_f32;
                } else if (v23 != 2) {
                    if (v23 != 0) {
                        v22 = 1.0f;
                    } else {
                        v22 = a1->f0xa0_f32;
                    }
                } else {
                    v22 = a1->f0xa8_f32;
                }
            }
        } else {
            v24 = sub_1408b8240();
            v22 = *(float_u *)(v12 + ((uint64_t)!(as_f32((uint32_t)v24) >= a1->f0x98_f32) << 2) + 20);
        }
        if (v10 != 0) {
            if ((uint8_t)v2 == 0) {
                v25 = (uint32_t)v21 << 4;
                v26 = *(float_u *)(v12 + (v13 ? v25 + 16 : v25 | 0xc));
                if ((uint8_t)v11 == 0) {
                    v27 = 1.0f;
                } else {
                    v26 = v26 * *(float_u *)(v12 + 8);
                    v27 = 1.0f;
                }
            } else {
                v26 = 1.0f;
                v27 = 1.0f;
            }
        } else if (v9 != 0) {
            v26 = 1.0f;
            v27 = *(float_u *)(v12 + ((uint64_t)((uint8_t)v3 ^ 1) << 2) + 56);
        } else {
            v26 = 1.0f;
            v27 = 1.0f;
        }
        return v17 * v15 * (v19 * (v18 * v16)) * v27 * (v22 * v26);
    }
    if (v1 != NULL) {
        return sub_1422c6560(a1, v1);
    }
    return 1.0f;
}

void *sub_1408b80d0(void)
{
    return *(ptr_u *)&g_147bc7ea0;
}

int8_t sub_1408b80e0(void)
{
    struct s_1408b81a0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1408b81a0_0 *)sub_145389130();
    if (v1 != NULL) {
        if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
            v2 = sub_1408b81a0(v1);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1408b8120(void)
{
    struct s_1408b8120_32 *v1;

    v1 = (struct s_1408b8120_32 *)sub_145389130();
    if (v1 == NULL) {
        return 0;
    }
    return sub_1454387b0(v1->f0x9c_32);
}

uint64_t sub_1408b8150(struct s_1408b8150_0 *a1)
{
    struct s_1408b81a0_0 *v1;
    uint64_t v2, v4;
    uint16_t v3;

    v1 = (struct s_1408b81a0_0 *)sub_145389130();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_149e40e48 + 8) & 0x40;
        v4 = sub_1408b81a0(v1);
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)(v3 >> 6) | a1->f0x488_8);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1408b81a0(struct s_1408b81a0_0 *a1)
{
    uint32_t v1;
    struct s_1408b81a0_32 *v2;

    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1408b81a0_32 *)sub_1402eb370(a1, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xacc0_f32 > 0.0f;
        }
    }
    return v1;
}

int8_t sub_1408b81f0(void)
{
    struct s_1408b81f0_32 *v1;
    struct s_1408b81f0_33 *v2;
    struct s_1408b81f0_34 *v3;

    if ((uint8_t)sub_1408b80e0() == 0) {
        return 0;
    }
    v1 = (struct s_1408b81f0_32 *)sub_145389130();
    if (v1 != NULL) {
        v2 = (struct s_1408b81f0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1408b81f0_34 *)v2->f0x1078_64;
            if (v3 != NULL) {
                return (v3->f0x1bc_32 | v3->f0x1b8_32) != 0;
            }
        }
    }
    return 0;
}

uint128_t sub_1408b8240(void)
{
    struct s_1408b8240_32 *v1;
    uint128_t v2, v4, v5, v6;
    uint8_t v3;
    float v7, v8;
    uint32_t local_c;

    v1 = (struct s_1408b8240_32 *)sub_145389130();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v3, v1->f0x9c_32, &local_c) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_c << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    return v2;
}
