#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/task/ai_140572990.h"
#include "americas/src/sub_story/game/task/ai_140572a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_14116c150.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fcf50.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530cd0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530d30.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/script/script_145ec1640.h"

void class_146325640::vf1(void *a2)
{
    uint128_t v1;
    float v2;
    uint8_t v3, v4, v5, v6, v8;
    void *v7, *v12, *v16, *v17;
    uint64_t v9, v11, v14, v15, v18;
    struct s_1417e2f80_0 *v10;
    uint32_t v13;
    uint8_t local_78[21];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = this->f0xc_f32;
    v3 = this->f0xa_8;
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[13] = 0;
    v4 = this->f0x9_8;
    v5 = this->f0x8_8;
    if (((v4 | v5) & 1) != 0) {
        v6 = v4 & (v5 ^ 1);
        if (__builtin_expect(!!(v2 > 0.0f), 0)) {
            local_48 = v1;
            sub_1417e26e0(((uint64_t)(&local_48)), v2, 0, v6, ((uint64_t)(local_78)));
        } else {
            v7 = (void *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
            if (v7 != NULL) {
                sub_1417e21b0(v7, v6, ((struct s_1400095e0_32 *)(local_78)));
            }
        }
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(v2 > 0.0f), 0)) {
            v8 = *(uint8_t *)&local_78[20];
            local_58 = v1;
            v9 = sub_143103db0(&local_58, v2, v8);
            *(uint32_u *)&local_78[16] = v9;
        } else {
            v10 = (struct s_1417e2f80_0 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
            if (v10 != NULL) {
                v11 = sub_1417e2f80(v10, *(uint8_t *)&local_78[20], 1, 0);
                *(uint32_u *)&local_78[16] = v11;
            }
        }
    }
    sub_1417e24c0(((struct s_1417e24c0_0 *)(*(uint64_u *)a2)), ((struct s_1417e24c0_1 *)(local_78)));
    v13 = *(uint32_u *)&local_78[4];
    v12 = *(ptr_u *)&local_78[8];
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = *(ptr_u *)&local_78[8];
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    return;
}

void sub_1417e21b0(void *a1, uint64_t a2, struct s_1417e21b0_2 *a3)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;
    uint128_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[32];

    if (a3 != NULL) {
        v1 = a3->f0x4_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)a3->f0x8_64;
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v4 = 0;
            for (;;) {
                v5 = ((char *)(v2)) + v4;
                *(uint32_u *)(((char *)(v5)) + 12) = 0;
                v6 = ((char *)(v5)) + 16;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(((char *)(v5)) + 8) = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 24;
                a2 = (uint32_t)a2;
                if (v3 == v4) break;
            }
        }
        a3->f0x4_32 = 0;
    }
    local_78 = *(uint128_t *)(((char *)(a1)) + 160);
    v8 = *(uint128_t *)(((char *)(a1)) + 144);
    *(ptr_u *)local_68 = a1;
    *(uint8_t *)&local_68[8] = 0;
    *(uint8_t *)&local_68[9] = a2;
    *(ptr_u *)&local_68[16] = a3;
    *(ptr_u *)&local_50[8] = (void *)sub_1430fcf50;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)local_50 = local_68;
    local_88 = v8;
    sub_1417e22b0(((struct s_140007b80_0 *)(local_50)), ((struct s_14001b8c0_0 *)(&local_88)), ((struct s_14001b8c0_0 *)(&local_78)));
    return;
}

void sub_1417e22b0(struct s_1417e22b0_0 *a1, struct s_1417e22b0_1 *a2, struct s_1417e22b0_2 *a3)
{
    uint32_t v1, v4, v8;
    int32_t v2, v3;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint16_u *)&g_14a951d10;
    local_44 = 0;
    local_48 = v1;
    sub_1454adb30(a2->f0x4_32, a3->f0x4_32, &local_44, &local_48);
    v2 = local_44;
    v3 = local_48;
    if (v2 >= v3) {
        return;
    }
    v4 = v2;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v4 << 3));
        sub_1417e23b0(v5, local_58, local_68);
        if (!(*(float_u *)local_68 >= a2->f0x0_f32)) goto continue_b4;
        if (!(a3->f0x0_f32 >= *(float_u *)local_58)) goto continue_b4;
        if (!(*(float_u *)&local_68[4] >= a2->f0x4_f32)) goto continue_b4;
        if (!(a3->f0x4_f32 >= *(float_u *)&local_58[4])) goto continue_b4;
        if (!(*(float_u *)&local_68[8] >= a2->f0x8_f32)) goto continue_b4;
        if (!(a3->f0x8_f32 >= *(float_u *)&local_58[8])) goto continue_b4;
        v6 = a1->f0x0_64;
        v7 = a1->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
    continue_b4:
        v8 = v4 + 1;
        v4 = v8;
    } while ((uint32_t)v3 != v4);
    return;
}

void sub_1417e23b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint8_t local_58[64];

    local_68 = *(uint128_t *)(((char *)(a1)) + 160);
    sub_1417e2430(local_58, ((char *)(a1)) + 64, ((struct s_140005a50_0 *)(&local_68)));
    v1 = *(uint128_t *)&local_58[48];
    v2 = v_fmul32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a3 = v_fadd32x4(v2, v1);
    *(uint128_t *)a2 = v_fsub32x4(v1, v2);
    return;
}

void sub_1417e2430(void *a1, void *a2, struct s_1417e2430_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x0_32;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = a3->f0x4_32;
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = a3->f0x8_32;
    v7 = v_fmul32x4(v1, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v3, 0, v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v7));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, 0, v7));
    v8 = ((char *)(a1)) + 48;
    *(uint64_u *)v8 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)(v8)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)v8 = *(uint128_t *)(((char *)(a2)) + 48);
    return;
}

void sub_1417e24c0(struct s_1417e24c0_0 *a1, struct s_1417e24c0_1 *a2)
{
    uint32_t v1, v2, v4, v13, v20;
    struct s_1417e24c0_32 *v3, *v5, *v7, *v8;
    uint64_t v6, v9, v10, v11, v15, v16, v18, v22;
    void *v12, *v14, *v19, *v21;
    struct s_1417e24c0_33 *v17;
    uint64_t local_68;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 == a1->f0x78_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1417e24c0_32 *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v4 = a1->f0x7c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (struct s_1417e24c0_32 *)a1->f0x80_64;
            local_68 = (uint64_t)v3;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    *(uint128_u *)v7 = 0;
                    sub_142ad7420(((struct s_142ad7420_0 *)(v7)), ((struct s_142ad7420_1 *)(v8)));
                    v7->f0x14_8 = v8->f0x14_8;
                    v7->f0x10_32 = v8->f0x10_32;
                }
                v7 = ((struct s_1403c72a0_45 *)(((char *)((void *)v7)) + 24));
                v8 = ((struct s_1403c72a0_45 *)(((char *)((void *)v8)) + 24));
                v9 = v9 - 24;
            } while (v9 != 0);
            do {
                sub_145ec1640(((struct s_140003fc0_0 *)(v5)));
                v5 = ((struct s_1403c72a0_45 *)(((char *)((void *)v5)) + 24));
                v6 = v6 - 24;
            } while (v6 != 0);
        }
        v10 = a1->f0x80_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x80_64 = (uint64_t)v3;
        a1->f0x78_32 = v2;
        v11 = a1->f0x7c_32;
    } else {
        v11 = v1;
        v3 = (struct s_1417e24c0_32 *)a1->f0x80_64;
    }
    a1->f0x7c_32 = v11 + 1;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v11 * 24;
    *(uint128_u *)v12 = 0;
    v13 = a2->f0x4_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x8_64;
        v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v16 = sub_144d9c140(8, v15);
        *(uint64_u *)(((char *)(v12)) + 8) = v16;
        if (v16 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v12 = v13;
        v17 = (struct s_1417e24c0_33 *)(v16 + 8);
        v18 = 8;
        for (;;) {
            if ((uint64_t)v17 == 8) goto continue_b11;
            v19 = ((char *)(v14)) + v18;
            *(uint32_u *)(((char *)((void *)v17)) - 8) = *(uint32_u *)(((char *)(v19)) - 8);
            *(uint128_u *)v17 = 0;
            v20 = *(uint32_u *)(((char *)(v19)) + 4);
            if (__builtin_expect(!!(v20 != 0), 0)) {
                v21 = *(ptr_u *)(((char *)(v19)) + 8);
                v22 = (uint64_t)v20 << 2;
                sub_145530cd0(v17, v20);
                memcpy(((void *)(v17->f0x8_64)), v21, v22);
                v17->f0x4_32 = v20;
            }
        continue_b11:
            if (v18 - v15 != -16) {
                v17 = ((struct s_140058f30_0 *)(((char *)((void *)v17)) + 24));
                v18 = v18 + 24;
            } else {
                break;
            }
        }
        *(uint32_u *)(((char *)(v12)) + 4) = v13;
    }
    *(uint8_t *)(((char *)(v12)) + 20) = a2->f0x14_8;
    *(uint32_u *)(((char *)(v12)) + 16) = a2->f0x10_32;
    return;
}

void sub_1417e26e0(uint64_t a1, uint128_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1417e26e0_32 *v1;
    bool v2;
    int32_t v3, v11, v19, v25, v26;
    void *v4, *v7, *v8, *v10, *v27, *v31;
    uint64_t v5, v6, v9, v13, v17, v18, v22, v24, v29, v30;
    float v12;
    int16_t v14, v16, v20;
    struct s_1417e26e0_36 *v15;
    struct s_1417e26e0_33 *v21;
    struct s_1417e26e0_35 *v23;
    struct s_1417e26e0_34 *v28;
    uint8_t local_208[40];
    uint8_t local_1e0[24];
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[8];

    v1 = (struct s_1417e26e0_32 *)a5;
    *(uint64_u *)&local_208[32] = a1;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v1->f0x8_64;
            v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v4)) + v6;
                *(uint32_u *)(((char *)(v7)) + 12) = 0;
                v8 = ((char *)(v7)) + 16;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) + 8) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 24;
                if (v5 == v6) break;
            }
        }
        v1->f0x4_32 = 0;
    }
    v10 = *(ptr_u *)&local_208[32];
    *(uint64_u *)local_188 = 70;
    local_198 = *(uint128_t *)v10;
    sub_1417e2d10(((struct s_140005030_32 *)(local_188)), ((struct s_140025f40_2 *)(&local_198)), a2);
    v11 = *(uint32_u *)&local_188[4];
    if (v11 == 0) {
        return;
    }
    if (a4 == 0) {
        v12 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
        v13 = 0;
        for (;;) {
            v14 = *(uint16_u *)(local_208 + (v13 << 2) + 136);
            if (v14 >= *(uint16_u *)&g_14a951d10) goto continue_b39;
            v15 = ((struct s_14053e7a0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v14 << 3))));
            if (v15 == NULL) goto continue_b39;
            local_1a8 = *(uint128_t *)*(uint64_u *)&local_208[32];
            v16 = v15->f0xb8_16;
            if (!(v12 > as_f32((uint32_t)sub_145530d30(((struct s_14018f890_1 *)(v15)), &local_1a8)))) goto continue_b39;
            sub_1411207d0(v16, (uint8_t)a3);
            if (!v2) {
                *(uint128_u *)&local_1e0[8] = 0;
                *(uint32_u *)local_1e0 = v16;
                sub_1417e2df0(v1, ((struct s_1401808c0_33 *)(local_1e0)));
            }
        continue_b39:
            v13 = v13 + 1;
            if (__builtin_expect(!!(v11 == v13), 1)) {
                return;
            }
        }
    }
    v17 = 0;
    v18 = v11;
    v19 = a3;
    for (;;) {
        v20 = *(uint16_u *)(local_208 + (v17 << 2) + 136);
        if (v20 < *(uint16_u *)&g_14a951d10) {
            v21 = ((struct s_14116c150_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v20 << 3))));
            if (v21 != NULL) {
                *(uint32_u *)local_1e0 = 0;
                *(uint128_u *)&local_1e0[8] = 0;
                if (v21->f0x8_16 == 0) {
                    *(uint32_u *)&local_1e0[12] = 0;
                } else if (v1 == NULL) {
                    v22 = 0;
                    do {
                        v23 = ((struct s_1412140a0_33 *)(*(ptr_u *)(v21->f0x0_64 + (v22 << 3))));
                        if (v23->f0x5d_8 == (uint8_t)v19) goto continue_b31;
                        *(uint128_t *)local_1c8 = *(uint128_t *)*(uint64_u *)&local_208[32];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 3))(v23, local_1c8, a2)   != 0) {
                            sub_1417e2ae0(v23, (uint8_t)v19);
                        }
                    continue_b31:
                        v22 = v22 + 1;
                    } while (v22 < v21->f0x8_16);
                    *(uint32_u *)&local_1e0[12] = 0;
                } else {
                    *(uint64_u *)&local_1c8[16] = v17;
                    *(uint64_u *)&local_1c8[24] = v18;
                    v24 = 0;
                    v25 = 0;
                    v26 = 0;
                    v27 = NULL;
                    do {
                        v28 = ((struct s_1412140a0_33 *)(*(ptr_u *)(v21->f0x0_64 + (v24 << 3))));
                        if (v28->f0x5d_8 == (uint8_t)v19) goto continue_b19;
                        *(uint128_t *)local_1c8 = *(uint128_t *)*(uint64_u *)&local_208[32];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 3))(v28, local_1c8, a2)   == 0) goto continue_b19;
                        v29 = v19;
                        sub_1417e2ae0(v28, (uint8_t)v19);
                        if (v25 != v26) {
                            v30 = v26;
                            v31 = v27;
                            v26 = v25;
                        } else {
                            v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                            v31 = (void *)sub_144d9c140(4, v30 << 2);
                            if (v26 != 0) {
                                memcpy(v31, v27, (uint64_t)v26 << 2);
                            }
                            if (v27 != NULL) {
                                sub_144d9c130(((uint64_t)(v27)));
                            }
                        }
                        *(uint32_u *)(((char *)(v31)) + ((uint64_t)v26 << 2)) = v24;
                        v19 = v29;
                        v25 = v26 + 1;
                        v26 = v30;
                        v27 = v31;
                    continue_b19:
                        v24 = v24 + 1;
                    } while (v24 < v21->f0x8_16);
                    *(uint32_u *)&local_1e0[12] = v25;
                    *(uint32_u *)&local_1e0[8] = v26;
                    v1 = (struct s_1417e26e0_32 *)a5;
                    v17 = *(uint64_u *)&local_1c8[16];
                    *(ptr_u *)&local_1e0[16] = v27;
                    if (v25 != 0) {
                        *(uint32_u *)local_1e0 = v21->f0xb8_16;
                        sub_1417e2df0(v1, ((struct s_1401808c0_33 *)(local_1e0)));
                    }
                    v18 = *(uint64_u *)&local_1c8[24];
                    *(uint32_u *)&local_1e0[12] = 0;
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                }
            }
        }
        v17 = v17 + 1;
        if (v17 == v18) break;
    }
    return;
}

int8_t class_1463ccba0::vf3(void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf6(this, &local_38, &local_48);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, v_fmin_x86_32x4(v_fmax_x86_32x4(v1, local_38), local_48));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

void sub_1417e2ae0(struct s_1417e2ae0_0 *a1, uint8_t a2)
{
    if (a1->f0x5d_8 != a2) {
        if (a2 == 0) {
            sub_140572990(((struct s_140572990_0 *)(a1)));
            sub_1417e2bb0(((struct s_140572990_0 *)(a1)), 0);
        }
        a1->f0x5d_8 = a2;
    }
    return;
}

uint128_t class_1463ccba0::vf6(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(uint128_u *)(((char *)((void *)this)) + 80);
    local_68 = *(uint128_u *)(((char *)((void *)this)) + 96);
    v2 = *(uint128_u *)(((char *)((void *)this)) + 64);
    local_88 = v1;
    local_78 = v2;
    sub_1417e2c20(local_58, ((struct s_140006c10_32 *)(&local_78)), &local_68, ((struct s_140005a50_0 *)(&local_88)));
    v3 = *(uint128_t *)&local_58[48];
    v4 = v_fmul32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fsub32x4(v3, v4);
    *(uint128_t *)a3 = v_fadd32x4(v4, v3);
    *(uint128_t *)a2 = v5;
    return v5;
}

void sub_1417e2bb0(struct s_1417e2bb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x8_64 + v1);
        if (((uint32_t)*(uint8_t *)(((char *)(v3)) + 24) | 2) == 3) {
            ((void (*)(FD_ANYARGS))sub_140572a00)(v3, (uint8_t)a2);
        }
        sub_14025f410(((struct s_14025f410_0 *)(v3)), 1);
        v2 = v2 + 1;
        v1 = v1 + 28;
    } while (v2 < a1->f0x10_16);
    return;
}

void sub_1417e2c20(void *a1, struct s_1417e2c20_1 *a2, void *a3, struct s_1417e2c20_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v19;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = a4->f0x4_32;
    v13 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = a4->f0x0_32;
    v16 = v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = a4->f0x8_32;
    v18 = v_fmul32x4(v14, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v13, 0, v_fmuladd32x4(v16, 0, v_fmul32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v13, 0, v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v18));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16, 0, v18));
    v19 = ((char *)(a1)) + 48;
    *(uint64_u *)v19 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)(v19)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)v19 = *(uint128_t *)a3;
    return;
}

void sub_1417e2d10(struct s_1417e2d10_0 *a1, struct s_1417e2d10_1 *a2, float a3)
{
    uint32_t v1, v8, v10, v11, v12;
    float v2, v7;
    int32_t v3, v4;
    uint64_t v5;
    void *v6;
    struct s_1417e2d10_32 *v9;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = *(uint16_u *)&g_14a951d10;
    local_6c = 0;
    local_70 = v1;
    v2 = a2->f0x4_f32;
    sub_1454adb30(v2 - a3, v2 + a3, &local_6c, &local_70);
    v3 = local_6c;
    v4 = local_70;
    if (v3 >= v4) {
        return;
    }
    v5 = a1->f0x4_32;
    v6 = *(ptr_u *)&g_14a951d08;
    v7 = a3 * a3;
    local_74 = a1->f0x0_32;
    v8 = v3;
    do {
        v9 = ((struct s_1400ff250_0 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)v8 << 3))));
        local_68 = *(uint128_t *)a2;
        if (!(v7 > as_f32((uint32_t)sub_145530d30(((struct s_14018f890_1 *)(v9)), &local_68)))) goto continue_b3;
        v10 = v9->f0xb8_32;
        v11 = v5 + 1;
        a1->f0x4_32 = v11;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v5 << 2) + 8) = v10;
        if (v11 == local_74) {
            return;
        }
        v6 = *(ptr_u *)&g_14a951d08;
        v5 = v11;
    continue_b3:
        v12 = v8 + 1;
        v8 = v12;
    } while ((uint32_t)v4 != v8);
    return;
}

void sub_1417e2df0(struct s_1417e2df0_0 *a1, struct s_1417e2df0_1 *a2)
{
    int32_t v1, v4, v5, v18;
    uint64_t v2, v3, v7, v10, v11, v14, v15, v20;
    void *v6, *v12, *v13, *v16, *v17, *v19;
    struct s_1456b2d40_0 *v8;
    struct s_1456b2d40_1 *v9;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 1)) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_60 = v3;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = (struct s_1456b2d40_0 *)(v3 + 8);
            v9 = ((struct s_140058f30_0 *)(((char *)(v6)) + 8));
            v10 = v7;
            do {
                if ((uint64_t)v8 != 8) {
                    *(uint32_u *)(((char *)((void *)v8)) - 8) = *(uint32_u *)(((char *)((void *)v9)) - 8);
                    *(uint128_u *)v8 = 0;
                    sub_1456b2d40(v8, v9);
                }
                v8 = ((struct s_140058f30_0 *)(((char *)((void *)v8)) + 24));
                v9 = ((struct s_140058f30_0 *)(((char *)((void *)v9)) + 24));
                v10 = v10 - 24;
            } while (v10 != 0);
            v11 = 0;
            for (;;) {
                v12 = ((char *)(v6)) + v11;
                *(uint32_u *)(((char *)(v12)) + 12) = 0;
                v13 = ((char *)(v12)) + 16;
                v14 = *(uint64_u *)v13;
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 8) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 24;
                if (v7 == v11) break;
            }
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
        *(uint32_u *)v16 = a2->f0x0_32;
        v17 = ((char *)(v16)) + 8;
        *(uint128_u *)v17 = 0;
        v18 = a2->f0xc_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = (uint64_t)v18 << 2;
            sub_145530cd0(((struct s_140058f30_0 *)(v17)), v18);
            memcpy(((void *)(*(uint64_u *)(((char *)(v16)) + 16))), v19, v20);
            *(uint32_u *)(((char *)(v16)) + 12) = v18;
        }
    }
    return;
}

int32_t sub_1417e2f80(struct s_1417e2f80_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint8_t local_68[92];

    v1 = *(uint32_u *)&g_146c0b278;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_68[24] = 0;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[52] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[12] = v1;
    *(uint8_t *)&local_68[4] = a2;
    *(uint32_u *)&g_146c0b278 = v1 + 1;
    *(uint32_u *)&local_68[88] = a1->f0x14_32;
    *(uint8_t *)&local_68[85] = a3;
    *(uint32_u *)local_68 = 3;
    *(uint8_t *)&local_68[84] = a4;
    *(uint8_t *)&local_68[5] = a4;
    return sub_143103790(((struct s_141ffa450_0 *)(local_68)));
}
