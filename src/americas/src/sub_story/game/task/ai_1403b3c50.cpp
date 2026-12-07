#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/scene/scene_1415a07c0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1452115d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523d1c0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/task/ai_14523d450.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_1403b3c50(struct s_1403b3d00_0 *a1, uint128_t a2)
{
    sub_1403b4110(((struct s_1403b4110_0 *)(a1)), a2);
    sub_1403b3c90(((struct s_1403b3ee0_0 *)(a1)));
    sub_14523d1c0(((struct s_14523d270_0 *)(a1)));
    sub_1403b3d00(a1, a2); return;
}

void sub_1403b3c90(struct s_1403b3ee0_0 *a1)
{
    sub_1403b3ee0(a1);
    sub_1403b42e0(((struct s_1403b42e0_0 *)(a1))); return;
}

void sub_1403b3cb0(struct s_1403b3cb0_0 *a1)
{
    uint128_t v1;
    uint8_t local_38[16];

    a1->f0x60_32 = 0;
    v1 = *(uint32_u *)&g_1492dcfb8;
    VCALL(a1, 4)(a1, local_38);
    sub_144ff6d50(((struct s_144ff6d50_0 *)(a1)), ((struct s_144ff6d50_1 *)(sub_1403b3dc0(local_38, v1))));
    return;
}

void sub_1403b3d00(struct s_1403b3d00_0 *a1, float a2)
{
    int32_t v1, v9;
    float v2, v8;
    uint64_t v3, v4, v10;
    void *v5, *v6, *v7;

    v1 = a1->f0x6990_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = a2 * *(float_u *)&g_147c3226c;
    v3 = v1;
    for (;;) {
        v4 = (uint64_t)a1 + v3 + 0x694f;
        v5 = ((char *)((void *)a1)) + (uint64_t)*(uint8_t *)v4 * 272;
        v6 = ((char *)(v5)) + 848;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   != 0) {
            v7 = ((char *)(v5)) + 936;
            v8 = *(float_u *)v7 - v2;
            *(float_u *)v7 = v8;
            if (!(0.0f >= v8)) goto L_b7;
            *(uint32_u *)v7 = 0;
        }
        v9 = a1->f0x6990_32;
        a1->f0x6990_32 = v9 - 1;
        *(uint8_t *)v4 = *(uint8_t *)(((char *)((void *)a1)) + v9 + 0x694f);
    L_b7:
        v10 = v3 - 1;
        if (v3 < 2) break;
        v3 = v10;
    }
    return;
}

void *sub_1403b3dc0(void *a1, uint128_t a2)
{
    struct s_1407e7cc0_0 *v1;
    void *v2;
    uint32_t v3;
    struct s_1403b3dc0_32 *v4;
    struct s_1403b3dc0_33 *v5;
    uint128_t v6, v7, v8;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4c = 8272;
    local_50 = 16;
    local_38 = *(uint128_t *)a1;
    if (__builtin_expect(!!((int32_t)sub_1453e2820(v1, &local_38, a2, ((uint64_t)(&local_58)), 1, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)), 0) <= 0), 1)) {
        return NULL;
    }
    v2 = (void *)(*(uint64_u *)(local_58 - 32) & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    if ((uint8_t)sub_1453d8230(v3) != 0) {
        return NULL;
    }
    v4 = (struct s_1403b3dc0_32 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_1403b3dc0_33 *)v4->f0x11e8_64;
    if (v5 == NULL || v5->f0x24a0_8 != 1) {
        return v2;
    }
    sub_14022bfc0(((char *)((void *)v5)) + 9104, &local_48);
    v6 = v_fsub32x4(local_48, *(uint128_u *)a1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)a2) * as_f32((uint32_t)a2))) {
        return v2;
    }
    return NULL;
}

void sub_1403b3ee0(struct s_1403b3ee0_0 *a1)
{
    uint64_t rbx;
    struct s_1403b3ee0_32 *v1;
    uint64_t v2, v26, v27;
    void *v3, *v5, *v28, *v29;
    uint32_t v4, v6, v23, v24;
    float v7, v16;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22;
    struct s_1403b3ee0_33 *v25;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = ((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 112));
    v2 = 3;
    do {
        if (v1->f0x0_8 != 1) goto continue_b11;
        v3 = ((char *)((void *)v1)) - 16;
        local_78 = *(uint128_t *)v3;
        if ((uint8_t)sub_14523d380(v1, &local_7c, &local_78) == 0) goto continue_b11;
        v4 = local_7c;
        v5 = ((char *)((void *)v1)) - 32;
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 != 2) {
                v6 = 0;
                rbx = 0;
            } else {
                v7 = *(float_u *)&g_147c32284;
                v8 = *(uint128_t *)v3;
                v9 = (uint128_t)as_u32(v7 * v7);
                v10 = *(uint128_t *)v5;
                v11 = v_fsub32x4(v10, v8);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = local_78;
                if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v6 = 1;
                } else {
                    v15 = v_fsub32x4(v14, v8);
                    v16 = *(float_u *)&g_147c32288;
                    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = (uint128_t)as_u32(v16 * v16);
                    v6 = (uint32_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1;
                }
                v20 = v_fsub32x4(v14, v10);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        } else {
            v6 = 3;
            rbx = 0;
        }
        sub_14546e580(v1);
        v23 = v1->f0x30_32;
        v24 = v1->f0x34_32;
        v1->f0x30_32 = 0xffffffff;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v25 = (struct s_1403b3ee0_33 *)a1->f0x298_64;
        v26 = (uint16_t)v23;
        if (__builtin_expect(!!(v25 != NULL), 1)) {
            if (v25->f0x9000_32 <= (uint16_t)v23) goto continue_b11;
            v27 = (uint32_t)(v26 * 9) << 5;
        } else {
            v27 = v26 * 272;
            v25 = (struct s_1403b3ee0_33 *)a1->f0x2a0_64;
        }
        v28 = ((char *)((void *)v25)) + v27;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 2))(v28)   == 0 || *(uint32_u *)(((char *)(v28)) + 144) != v23) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 2))(v28)   != 0) {
            sub_144ff6cb0(v28, v6, 2, v24);
            v29 = ((char *)(v28)) + 84;
            *(uint32_u *)v29 = (*(uint32_u *)v29 & 0xfffdffff) | ((uint32_t)(uint8_t)rbx << 17);
        }
    continue_b11:
        v1 = ((struct s_1403b3ee0_32 *)(((char *)((void *)v1)) + 96));
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

uint64_t sub_1403b4110(struct s_1403b4110_0 *a1, float a2)
{
    uint32_t v1, v2, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4, *v7, *v8, *v9;
    uint128_t v5;
    uint64_t v6, v12;
    float v10, v11;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_70;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((char *)((void *)a1)) + 848;
            v5 = (uint128_t)as_u32(a2);
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 0) goto continue_b26;
                v8 = ((char *)(v7)) + 92;
                *(uint64_u *)v8 = v_fadd32x4((uint128_t)*(uint64_u *)v8, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 11))(v7)   != 0) {
                    *(uint32_u *)(((char *)(v7)) + 108) = *(uint32_u *)&g_14abbef40;
                }
                if ((*(uint32_u *)(((char *)(v7)) + 32) & 0xfffffffe) == 2) {
                    *(uint32_u *)(((char *)(v7)) + 40) = *(uint32_u *)&g_14abbef40;
                }
                v9 = ((char *)(v7)) + 100;
                v10 = *(float_u *)v9;
                if (!(v10 > 0.0f)) goto continue_b26;
                v11 = v10 - a2;
                *(float_u *)v9 = v11;
                if (0.0f >= v11) {
                    sub_1415a07c0(VCALL(v7, 9)(v7), v7);
                }
            continue_b26:
                v6 = v6 + 272;
            } while (v6 != 0x6600);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)))));
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x20_64;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = a1->f0x20_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x20_64;
        do {
            local_70 = v21;
            for (; v21 <= 4294967295; v21 = local_70) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, &local_70) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_70 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_1403b42e0(struct s_1403b42e0_0 *a1)
{
    void *v1, *v3, *v9, *v13, *v19, *v23, *v29;
    int32_t v2, v12, v22;
    uint128_t v4, v14, v24;
    uint64_t v5, v15, v25;
    struct s_1403b4b40_0 *v6;
    uint32_t v7, v10, v11, v17, v20, v21, v27, v30, v31;
    struct s_1403b42e0_32 *v8, *v18, *v28;
    struct s_1403b4b40_0 *v16;
    struct s_1403b4b40_0 *v26;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    sub_1403b4770(a1);
    v1 = ((char *)((void *)a1)) + 848;
    local_68 = u128(0xfffffffe, 0x100000003);
    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        v2 = (uint32_t)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_68)));
        if (v2 < 0) {
            return;
        }
        v3 = ((char *)(v1)) + (uint64_t)(uint32_t)v2 * 272;
        VCALL(v3, 4)(v3, local_a8);
        *(float_u *)&local_a8[8] = *(float_u *)&local_a8[8] + a1->f0x7650_f32;
        v4 = *(uint128_t *)(((char *)(v3)) + 192);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
            if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v3)) + 44)) != 0) {
                v5 = 48;
                v6 = NULL;
                v7 = 1;
                goto L_b5;
            }
        }
        v8 = (struct s_1403b42e0_32 *)a1->f0x340_64;
        VCALL(v3, 4)(v3, local_78);
        v6 = (struct s_1403b4b40_0 *)sub_1452115d0(v8->f0x2a070_64, local_78);
        if (v6 == NULL) goto L_b8;
        sub_144ffa0a0(v6, &local_88);
        v4 = local_88;
        v5 = 32;
        v7 = 0;
    L_b5:
        *(uint32_u *)(((char *)(v3)) + v5 + 12) = *(uint32_u *)&g_14abbef40;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v9 = ((char *)((void *)a1)) + 96;
            local_98 = *(uint128_t *)local_a8;
            *(uint128_t *)v9 = v4;
            if ((uint8_t)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 112)), &local_98, v6, ((char *)((void *)a1)) + 80, ((uint64_t)(v9))) != 0) {
                v10 = *(uint32_u *)(((char *)(v3)) + 144);
                a1->f0xa0_32 = v10;
                a1->f0xa4_32 = v7;
                *(uint32_u *)(((char *)(v3)) + 92) = 0;
                v11 = a1->f0x174_32;
                a1->f0x174_32 = v11 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v11 << 2) + 376) = v10;
            }
        }
    }
L_b8:
    if (__builtin_expect(!!(a1->f0xd0_8 == 0), 1)) {
        v12 = (uint32_t)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_68)));
        if (v12 < 0) {
            return;
        }
        v13 = ((char *)(v1)) + (uint64_t)(uint32_t)v12 * 272;
        VCALL(v13, 4)(v13, local_a8);
        *(float_u *)&local_a8[8] = *(float_u *)&local_a8[8] + a1->f0x7650_f32;
        v14 = *(uint128_t *)(((char *)(v13)) + 192);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0), 0)) {
            if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v13)) + 44)) != 0) {
                v15 = 48;
                v16 = NULL;
                v17 = 1;
                goto L_b13;
            }
        }
        v18 = (struct s_1403b42e0_32 *)a1->f0x340_64;
        VCALL(v13, 4)(v13, local_78);
        v16 = (struct s_1403b4b40_0 *)sub_1452115d0(v18->f0x2a070_64, local_78);
        if (v16 == NULL) goto L_b16;
        sub_144ffa0a0(v16, &local_88);
        v14 = local_88;
        v15 = 32;
        v17 = 0;
    L_b13:
        *(uint32_u *)(((char *)(v13)) + v15 + 12) = *(uint32_u *)&g_14abbef40;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v19 = ((char *)((void *)a1)) + 192;
            local_98 = *(uint128_t *)local_a8;
            *(uint128_t *)v19 = v14;
            if ((uint8_t)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 208)), &local_98, v16, ((char *)((void *)a1)) + 176, ((uint64_t)(v19))) != 0) {
                v20 = *(uint32_u *)(((char *)(v13)) + 144);
                a1->f0x100_32 = v20;
                a1->f0x104_32 = v17;
                *(uint32_u *)(((char *)(v13)) + 92) = 0;
                v21 = a1->f0x174_32;
                a1->f0x174_32 = v21 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 2) + 376) = v20;
            }
        }
    }
L_b16:
    if (__builtin_expect(!!(a1->f0x130_8 != 0), 0)) {
        return;
    }
    v22 = (uint32_t)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_68)));
    if (v22 < 0) {
        return;
    }
    v23 = ((char *)(v1)) + (uint64_t)(uint32_t)v22 * 272;
    VCALL(v23, 4)(v23, local_a8);
    *(float_u *)&local_a8[8] = *(float_u *)&local_a8[8] + a1->f0x7650_f32;
    v24 = *(uint128_t *)(((char *)(v23)) + 192);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0), 0)) {
        if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v23)) + 44)) != 0) {
            v25 = 48;
            v26 = NULL;
            v27 = 1;
            goto L_b21;
        }
    }
    v28 = (struct s_1403b42e0_32 *)a1->f0x340_64;
    VCALL(v23, 4)(v23, local_78);
    v26 = (struct s_1403b4b40_0 *)sub_1452115d0(v28->f0x2a070_64, local_78);
    if (v26 == NULL) {
        return;
    }
    sub_144ffa0a0(v26, &local_88);
    v24 = local_88;
    v25 = 32;
    v27 = 0;
L_b21:
    *(uint32_u *)(((char *)(v23)) + v25 + 12) = *(uint32_u *)&g_14abbef40;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
        return;
    }
    v29 = ((char *)((void *)a1)) + 288;
    local_98 = *(uint128_t *)local_a8;
    *(uint128_t *)v29 = v24;
    if ((uint8_t)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 304)), &local_98, v26, ((char *)((void *)a1)) + 272, ((uint64_t)(v29))) == 0) {
        return;
    }
    v30 = *(uint32_u *)(((char *)(v23)) + 144);
    a1->f0x160_32 = v30;
    a1->f0x164_32 = v27;
    *(uint32_u *)(((char *)(v23)) + 92) = 0;
    v31 = a1->f0x174_32;
    a1->f0x174_32 = v31 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v31 << 2) + 376) = v30;
    return;
}

void sub_1403b4770(struct s_1403b4770_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x174_32 = 0;
    if (a1->f0x70_8 == 1) {
        a1->f0x174_32 = 1;
        a1->f0x178_32 = a1->f0xa0_32;
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (a1->f0xd0_8 == 1) {
        v2 = (uint32_t)v1 + 1;
        a1->f0x174_32 = v2;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 2) + 376) = a1->f0x100_32;
        v1 = v2;
    }
    if (a1->f0x130_8 == 1) {
        a1->f0x174_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 2) + 376) = a1->f0x160_32;
    }
    return;
}

float class_146370910__vf4(void)
{
    return *(float_u *)&g_147c32484;
}

struct s_1403b4800_16 *class_1463708a0::vf4()
{
    return (struct s_1403b4800_16 *)this->f0x340_64;
}

int8_t sub_1403b4830(struct s_14544d320_0 *a1, void *a2, struct s_1403b4b40_0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v16;
    bool v2;
    uint128_t v3, v4, v5, v6, v15;
    uint32_t v7;
    uint64_t v8, v18;
    v256_t v9, v10, v11, v12, v13, v14;
    struct s_1403b4830_33 *v17;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (void *)a5;
    local_df8 = *(uint128_t *)v1;
    v2 = a3 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        if ((uint8_t)sub_1403b4b40(a3, a2, ((struct s_1400044d0_16 *)(&local_df8))) == 0) {
            return 0;
        }
    }
    v3 = local_df8;
    v4 = v_fsub32x4(*(uint128_t *)a2, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(u128(0x4974240049742400, 0x4974240049742400), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v7 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8d8[32] = v7;
            }
            memcpy(local_8b0, local_da0, v8);
            *(uint32_u *)&local_8d8[36] = v7;
        }
        v9 = *(v256_u *)&local_da0[1024];
        v10 = *(v256_u *)&local_da0[1101];
        v11 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v12 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v10;
        *(v256_u *)&local_8b0[1088] = v11;
        *(v256_u *)&local_8b0[1024] = v9;
        v13 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v12;
        v14 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v13;
        *(v256_u *)&local_438[48] = v14;
    }
    *(ptr_u *)local_8d8 = local_438;
    v15 = *(uint128_t *)a2;
    v16 = (void *)sub_144febb80(local_8d8);
    local_de8 = v3;
    local_dd8 = v15;
    sub_1451ae4b0(v16, &local_dd8, &local_de8);
    if (!v2) {
        sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(sub_144ef3e20(a3))), 0);
    }
    *(uint64_u *)&local_8b0[1104] = 0x3e00000;
    *(uint64_u *)&local_8b0[1096] = 0x20820c4;
    *(uint32_u *)&local_2a8[568] = 1;
    v17 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8d8));
    v17->f0x1f_8 = v17->f0x1f_8 & 0xfc;
    v17->f0x8_64 = sub_1452b3730(1);
    sub_14544d320(a1, ((struct s_140095710_0 *)(local_8d8)));
    *(uint128_t *)a4 = *(uint128_t *)a2;
    *(uint128_t *)v1 = local_df8;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v18 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v18 && v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return 1;
}

int8_t sub_1403b4b40(struct s_1403b4b40_0 *a1, void *a2, struct s_14057dcf0_3 *a3)
{
    struct s_1403b4b40_32 *v1, *v3;
    uint8_t v2;
    uint32_t v4, v6;
    struct s_1403b4b40_33 *v5;
    uint64_t v7;
    struct s_1403b4b40_34 *v8;
    uint128_t local_148;
    uint8_t local_130[13];
    uint8_t local_120[56];
    uint128_t local_e8;

    sub_1409cc2d0(a1, &local_e8);
    *(uint128_t *)a3 = local_e8;
    v1 = (struct s_1403b4b40_32 *)sub_144ef3e20(a1);
    v2 = 1;
    if (v1 == NULL) {
        return ((uint8_t)(uint64_t)v1 | v2) & 1;
    }
    v3 = (struct s_1403b4b40_32 *)sub_144fd5390(a1->f0x50_32);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return ((uint8_t)(uint64_t)v3 | v2) & 1;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1403b4b40_33 *)sub_1450bd950(v4);
    if (v5 == NULL) {
        v6 = v4;
        ((void (*)(FD_ANYARGS))sub_145225c10)(v6, a3,   &v7);
        v1 = (struct s_1403b4b40_32 *)((v7 & 0xffffffffffffff00) | 1);
        return ((uint8_t)(uint64_t)v1 | 0) & 1;
    }
    v8 = (struct s_1403b4b40_34 *)sub_145491cc0(v5->f0x330_32, v5->f0x334_8);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (v8->f0x130_16 != 0xffff) {
            if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v8)) + 32))) != 0 && v8->f0x130_16 != 0xffff) {
                *(ptr_u *)local_130 = (void *)&g_1466c8688;
                *(uint32_u *)&local_130[8] = 0;
                *(uint8_t *)&local_130[12] = 0;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_120)));
                sub_144ff6990(((struct class_1466c8690 *)(local_130)), v8);
                local_148 = *(uint128_t *)a2;
                ((struct class_1466c8690 *)((struct class_1466c8690 *)&local_e8))->ctor(((struct s_14013ca70_0 *)(local_130)), &local_148, v1);
                v1 = (struct s_1403b4b40_32 *)sub_140a914d0(((struct s_14013ca70_0 *)(&local_e8)), a3, 0);
                return ((uint8_t)(uint64_t)v1 | 0) & 1;
            }
        }
        v1 = NULL;
        return ((uint8_t)(uint64_t)v1 | 0) & 1;
    }
    v6 = v1->f0x9c_32;
    ((void (*)(FD_ANYARGS))sub_145225c10)(v6, a3,   &v7);
    v1 = (struct s_1403b4b40_32 *)((v7 & 0xffffffffffffff00) | 1);
    return ((uint8_t)(uint64_t)v1 | 0) & 1;
}
