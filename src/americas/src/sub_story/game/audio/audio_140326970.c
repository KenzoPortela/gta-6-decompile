#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140165300.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_142429790.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e60d0.h"

int32_t sub_140326970(struct s_140326b40_0 *a1, uint32_t a2, struct s_140326970_2 *a3)
{
    struct s_140326970_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint32_t local_28;
    uint32_t local_24;

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_140326970_32 *)sub_144dd3550(sub_144ddb100(0), a2, 247);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (int32_t)a3->f0x4cc_32;
    if ((uint8_t)sub_140326b40(a1, v1, a3, sub_1451e5c80(*(uint8_t *)((void *)a3 + v2 + 1152), *(uint32_u *)((void *)a3 + (v2 << 2) + 1024), v1->f0x14_32)) != 0) {
        sub_144dd3330(v1->f0xc_32, &local_24);
        v3 = sub_140326540(local_24);
        if ((uint8_t)v3 == 0) {
            v4 = 0;
        } else {
            sub_144dd3330(v1->f0xc_32, &local_28);
            v4 = sub_140326a50(local_28);
            if ((uint8_t)v4 == 0) {
                v4 = (v4 & 0xffffffffffffff00) | a3->f0x4d6_8;
            }
        }
        a3->f0x4d5_8 = v4;
        v5 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) | ((uint8_t)v4 == a3->f0x4d6_8));
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t sub_140326a50(uint32_t a1)
{
    struct s_140326a50_32 *v1, *v3;
    struct s_144dd33e0_1 *v2;
    struct s_144dd3550_0 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_28) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_28;
    v2 = *(ptr_u *)&local_28[8];
    if ((uint8_t)sub_144dd33e0(v1, v2, 0xfffffff6, 0) != 0) {
        if (((uint8_t)sub_144dd33e0(v1, v2, 0xfffffff6, 0) & (v1 != NULL)) == 0) {
            return 0;
        }
    } else {
        if ((uint32_t)sub_144dd3460(v1, v2) != 234) {
            return 0;
        }
        v3 = (uint8_t)sub_144dd33e0(v1, v2, 234, 0) != 0 ? v1 : NULL;
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v3->f0x8_32, &local_2c);
        v1 = (struct s_140326a50_32 *)sub_144dd3550(v4, local_2c, 0xfffffff6);
        if (v1 == NULL) {
            return 0;
        }
    }
    return sub_142429790(v1->f0x8_32);
}

uint64_t sub_140326b40(struct s_140326b40_0 *a1, struct s_140326b40_1 *a2, struct s_140326b40_2 *a3, float a4)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v7, v10, v13;
    uint8_t v2, v14;
    uint32_t v3, v11, v16, v17, v18, v21, v25;
    void *v4, *v5, *v8, *v9, *v20, *v26;
    bool v6;
    struct s_140326b40_32 *v12;
    uint128_t v15, v24;
    struct s_140326b40_33 *v19;
    float v22, v23;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[40];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[88];

    v1 = (int32_t)a3->f0x4cc_32;
    v2 = a3->f0x4d6_8;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    *(uint32_u *)local_f8 = 0;
    v4 = (void *)a3 + (v1 << 4);
    v5 = v4 + 512;
    *(ptr_u *)&local_e8[24] = v4;
    v6 = v2 == 2;
    v7 = v6 ? (uint64_t)v5 : (uint64_t)v4;
    *(ptr_u *)&local_e8[32] = v5;
    v8 = (void *)(v7 + 4);
    *(uint32_u *)&local_f8[4] = *(uint32_u *)v8;
    *(uint128_t *)local_e8 = 0;
    v9 = (void *)a3->f0x4a0_64;
    if (v9 != NULL) {
        *(uint128_t *)local_e8 = *(uint128_t *)(v9 + ((uint32_t)v6 << 5));
    } else {
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        *(uint128_u *)&local_b8[72] = 0;
        sub_144dd3330(a2->f0xc_32, &local_bc);
        v10 = sub_144dd2dc0(local_bc, a1, v3);
        if (v10 != 0) {
            v11 = (rbp & 0xffffffffffffff00) | a3->f0x4d6_8;
            sub_144dd3330(a2->f0xc_32, &local_c0);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_c0, v11, 0, local_b8, v10,   &v12);
            if (v12->f0x48_64 != 0) {
                sub_140165300(local_b8, local_e8);
            }
        }
    }
    *(uint64_u *)local_f0 = 0;
    if ((uint8_t)sub_140326e30(a1->f0x30_8, a1->f0x9c_32, local_e8, local_f0, local_f8) == 0) {
        v13 = 0;
    } else {
        *(uint32_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[28] = 0;
        *(uint32_u *)&local_b8[20] = a2->f0x10_8;
        *(uint32_u *)&local_b8[24] = a2->f0x18_8;
        *(float_u *)&local_b8[8] = a4;
        v14 = a2->f0x8_8;
        if (v14 != 0) {
            if (v14 != 1) {
                v15 = 0;
            } else {
                v15 = *(uint32_u *)&local_f0[4];
                *(uint32_u *)local_b8 = v15;
            }
        } else {
            v15 = *(uint32_u *)local_f0;
            *(uint32_u *)local_b8 = v15;
        }
        v16 = (uint32_t)1 << (a3->f0x4cc_8 & 0x1f);
        if (v2 != 2) {
            v17 = a3->f0x4a8_32;
            if ((v17 & v16) == 0) goto L_b10;
            v18 = v17;
            v19 = *(ptr_u *)&local_e8[24];
            v20 = (void *)a3 + 1192;
        } else {
            v21 = a3->f0x4ac_32;
            if ((v21 & v16) == 0) goto L_b10;
            v18 = v21;
            v19 = *(ptr_u *)&local_e8[32];
            v20 = (void *)a3 + 1196;
        }
        v19->f0x0_32 = 0x4cbebc20;
        *(uint32_u *)v8 = 0x4cbebc20;
        v19->f0x8_64 = 0x4cbebc20;
        *(uint32_u *)v20 = ~v16 & v18;
    L_b10:
        v22 = *(float_u *)v7;
        v23 = as_f32((uint32_t)v15) - v22;
        v24 = insert128(v15, as_u32(v23), 0, 32);
        *(float_u *)&local_b8[4] = v22;
        v25 = (uint32_t)-(int32_t)(v22 != 100000000.0f) & as_u32(v23);
        *(uint32_u *)&local_b8[12] = v25;
        v26 = (void *)(v7 + 8);
        *(uint32_u *)&local_b8[16] = *(uint32_u *)v26;
        *(uint32_u *)v7 = v15;
        if (v22 != 100000000.0f) {
            if (as_f32((uint32_t)(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
                *(uint32_u *)v26 = v25;
                *(uint32_u *)v8 = *(uint32_u *)local_f8;
            }
        }
        v13 = sub_1451e60d0(local_b8);
    }
    return v13;
}

int8_t sub_140326e30(uint8_t a1, uint32_t a2, void *a3, struct s_140326e30_3 *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140326e30_32 *v2;
    uint128_t v3, v4, v5, v6, v7;
    float v8;
    uint128_t local_38;

    if (a1 != 3) {
        return 0;
    }
    v1 = sub_144e63d10(a2);
    if (v1 != 0) {
        v2 = (struct s_140326e30_32 *)a5;
        sub_1406e5a30(v1 + 1600, &local_38);
        v3 = *(uint128_t *)(v1 + 1632);
        v4 = v_shuffle32x4(v_fmul32x4(v3, local_38), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        a4->f0x0_f32 = v8;
        if (v2 != NULL) {
            v2->f0x0_f32 = v8;
            a4->f0x4_f32 = (v8 - v2->f0x4_f32) / *(float_u *)&g_14abbef4c;
        }
        return 1;
    }
    return 0;
}
