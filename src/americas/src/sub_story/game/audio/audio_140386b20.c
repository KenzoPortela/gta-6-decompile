#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038aa60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/weapons/weapons_141f697c0.h"
#include "americas/src/sub_story/game/audio/audio_1422590e0.h"
#include "americas/src/sub_story/game/audio/audio_142259580.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/frontend/frontend_145229510.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1456b6690.h"
#include "americas/src/sub_story/game/audio/audio_1456b6720.h"

int8_t sub_140386b20(void)
{
    void *v1;
    struct s_144de8380_0 *v2;
    struct s_140386b90_0 *v3;
    struct s_140386cc0_1 *v4;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v2);
    v3 = *(ptr_u *)&g_149e24e00;
    sub_140387d20(*(uint64_u *)&g_1474f8ac8);
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 != NULL) {
        sub_140386b90(v3, v4);
    }
    sub_1450f2820(v2);
    VCALL(v1, 2)(v1);
    return 1;
}

void sub_140386b90(struct s_140386b90_0 *a1, struct s_140386cc0_1 *a2)
{
    int32_t v1, v5, v7;
    struct s_140787a70_0 *v2;
    int32_t v3, v6;
    uint64_t v4, v8;
    uint8_t local_128[32];
    uint8_t local_108[212];

    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v1 = a1->f0x118_32;
    if (v1 != 0) {
        *(uint32_u *)&local_108[208] = 1;
        *(uint32_u *)&local_108[16] = v1;
        *(ptr_u *)local_108 = &local_108[16];
        *(uint64_u *)&local_108[8] = 1;
    }
    v2 = *(ptr_u *)&g_149e24da8;
    VCALL(a1, 1)(a1, a2, v2, local_108);
    v3 = *(uint32_u *)&local_108[208];
    *(uint32_u *)&local_108[208] = v3 + 1;
    *(uint32_u *)(local_128 + ((int64_t)v3 << 2) + 48) = 0xd94afe36;
    v4 = *(int32_u *)&local_108[208];
    *(uint64_u *)&local_108[8] = v4;
    *(ptr_u *)local_108 = &local_108[16];
    sub_140386e50((void *)a1 + 8, a2, v2, local_108);
    v5 = *(uint32_u *)&local_108[208];
    if (__builtin_expect(!!(*(uint64_u *)&local_108[8] == 0), 0)) {
        v6 = v5;
        v7 = v5 + 1;
    } else {
        v6 = v5 - 1;
        v7 = v5;
    }
    *(uint32_u *)&local_108[208] = v7;
    *(uint32_u *)(local_128 + ((int64_t)v6 << 2) + 48) = 0x650f93d8;
    v8 = *(int32_u *)&local_108[208];
    *(ptr_u *)local_108 = &local_108[16];
    *(uint64_u *)&local_108[8] = v8;
    sub_140386cc0((void *)a1 + 184, a2, v2, local_108);
    return;
}

void sub_140386cc0(struct s_140386cc0_0 *a1, struct s_140386cc0_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint32_t v1, v13;
    struct s_140386cc0_32 *v2;
    struct s_140386cc0_33 *v3;
    float v4, v5, v6, v7;
    struct s_140386cc0_34 *v8;
    uint128_t v9;
    struct s_140386cc0_35 *v10;
    struct s_140386cc0_36 *v11;
    struct s_140386cc0_37 *v12;
    uint8_t v14;
    uint8_t local_7c[4];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140386cc0_32 *)sub_1450dbe50(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140386cc0_33 *)sub_144df8430(v2);
    v4 = v3->f0x3c_f32;
    v5 = v3->f0x38_f32;
    v6 = v3->f0x40_f32;
    v7 = f32_min_x86(v5, v4 * v2->f0x8c_f32);
    v8 = (struct s_140386cc0_34 *)sub_14525f330(v1);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140386cc0_35 *)v8->f0x548_64;
        if (v10 == NULL) {
            v9 = 0x3f800000;
        } else {
            v11 = (struct s_140386cc0_36 *)v10->f0x18_64;
            if (v11 == NULL || v11->f0x8_32 != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = sub_14041e590(v10, v8);
            }
        }
    }
    sub_1403873b0(a1, v6 / v5, v9, v7 / v4, a1->f0x4c_32, a3, a4);
    v12 = (struct s_140386cc0_37 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x149c_32;
    if (v13 > 4) {
        v14 = (uint8_t)sub_140a422f0(sub_144e2d5a0((void *)v12 + 5264, v12->f0x8_64 & 0xfffffffffffffff0, local_7c, 0, 0)) == 4;
    } else {
        v14 = lshr8(16, (uint8_t)v13 & 0x1f);
    }
    sub_140389230(a1, v14 & 1, a3, a4); return;
}

void sub_140386e50(struct s_140386e50_0 *a1, struct s_140386e50_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint32_t v1, v6;
    struct s_140386e50_32 *v2;
    struct s_140386e50_33 *v3;
    bool v4;
    void *v5, *v7;
    float v8, v15, v16, v17, v18, v19, v20, v21, v22;
    int64_t v9;
    uint128_t v10, v11, v12;
    struct s_140386e50_34 *v13;
    struct s_140386e50_35 *v14;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c5;
    uint8_t local_c4[12];

    local_cc = 0x3f800000;
    local_d0 = 0x42c80000;
    *(uint32_u *)local_c4 = 0x42c80000;
    v1 = a2->f0x9c_32;
    v2 = (struct s_140386e50_32 *)sub_14525f330(v1);
    v3 = (struct s_140386e50_33 *)sub_14062dba0(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        if (v2 != NULL) {
            v5 = (void *)a1 + 96;
            *(ptr_u *)&local_c4[4] = v5;
            sub_1407bc650(a2, v5);
            v6 = a1->f0x64_32;
            v7 = (void *)a1->f0x68_64;
            sub_140387290(v6, v7, &local_d0, local_c4, &local_cc);
            v8 = as_f32((uint32_t)sub_1407bc5f0(*(uint64_u *)&local_c4[4], 3));
            v9 = v6;
        } else {
            v9 = a1->f0x64_32;
            v7 = (void *)a1->f0x68_64;
            v8 = 0.0f;
        }
        v10 = sub_14038aa60(v9, v7);
    } else {
        sub_140387290(v3->f0x4_32, v3->f0x8_64, &local_d0, local_c4, &local_cc);
        v11 = sub_1407bc5f0(v3, 3);
        v10 = sub_1403871b0(a2);
        v8 = as_f32((uint32_t)v11);
    }
    if (v2 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_140386e50_34 *)v2->f0x528_64;
        if (v13 == NULL) {
            v12 = 0x3f800000;
        } else {
            v14 = (struct s_140386e50_35 *)v13->f0x18_64;
            if (v14 == NULL || v14->f0x8_32 != 0) {
                v12 = 0x3f800000;
            } else {
                v12 = sub_14041e590(v13, v2);
            }
        }
    }
    v15 = as_f32(local_d0);
    v16 = as_f32(local_cc);
    v17 = v15 * a1->f0x4c_f32;
    v18 = v16 / v15;
    if (a1->f0xa8_8 == 1) {
        if (!(0.5f > v18)) {
            v17 = v17 / (float)(int32_t)((uint32_t)1 << (*(uint8_t *)&g_149e24bc0 & 0x1f));
        } else {
            v17 = f32_max_x86(v17, f32_fma(v15, 0.5f, -v16));
        }
    }
    if (v4) {
        v19 = as_f32((uint32_t)sub_14038a9d0((void *)a1 + 96));
    } else {
        v19 = as_f32((uint32_t)sub_140387110(a2));
    }
    v20 = 1.0f / v15;
    local_c5 = f32_fma(v19, *(float_u *)&g_14a9ad998, v8) > v16;
    v21 = v17 * v20;
    v22 = (as_f32((uint32_t)v10) - v8) * v20;
    sub_140389260((void *)a1 + 169, &local_c5, a3, a4, 0xe1f6074e);
    sub_1403873b0(a1, v18, v12, v22, v21, a3, a4);
    return;
}

float sub_140387110(struct s_140387110_0 *a1)
{
    struct s_140387110_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_78;
    uint8_t local_70[16];

    v1 = (struct s_140387110_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1407bc5d0(local_70);
        sub_144fd9dd0(&local_78, sub_14023cb90());
        sub_1407bc650(a1, local_70);
        sub_144fd9d80(local_78);
        v2 = sub_14038a9d0(local_70);
        v3 = *(uint64_u *)&local_70[8];
        *(uint32_u *)&local_70[4] = 0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 120);
    }
    return as_f32((uint32_t)v2);
}

float sub_1403871b0(struct s_1403871b0_0 *a1)
{
    uint32_t v1;
    struct s_1403871b0_32 *v2;
    struct s_1403871b0_33 *v3;
    float v4;
    uint128_t v5, v8;
    struct s_1403871b0_34 *v6;
    void *v7;
    uint64_t local_78;
    uint8_t local_70[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403871b0_32 *)sub_144db7b80(v1);
    if (v2 != NULL) {
        v3 = (struct s_1403871b0_33 *)v2->f0x20_64;
        v4 = v3->f0x84_f32;
        if (v4 >= 0.0f) {
            ((void (*)(FD_ANYARGS))sub_1450dbef0)(v3,   &v5);
            return as_f32((uint32_t)insert128(v5, as_u32(as_f32((uint32_t)v5) * v4), 0, 32));
        }
    }
    v6 = (struct s_1403871b0_34 *)sub_14062dba0(v1);
    if (v6 != NULL) {
        return sub_14038aa60(v6->f0x4_32, v6->f0x8_64);
    }
    sub_1407bc5d0(local_70);
    sub_144fd9dd0(&local_78, sub_14023cb90());
    sub_1407bc650(a1, local_70);
    sub_144fd9d80(local_78);
    v7 = *(ptr_u *)&local_70[8];
    v8 = sub_14038aa60(*(uint32_u *)&local_70[4], v7);
    *(uint32_u *)&local_70[4] = 0;
    if (v7 == NULL) {
        return as_f32((uint32_t)v8);
    }
    sub_144d9c130(v7);
    return as_f32((uint32_t)v8);
}

void sub_140387290(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    uint8_t v6;
    uint32_t v7, v8, v10, v13;
    float v9, v11, v12;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = a1;
    v3 = (v2 << 6) + (v2 << 2);
    v4 = 0;
    do {
        v5 = a2 + v4;
        if (*(int32_u *)v5 < 1) goto continue_b6;
        v6 = rol8(*(uint8_t *)(v5 + 63), 1);
        v7 = ror32(*(uint32_u *)(v5 + 16), 18);
        v8 = ror32(*(uint32_u *)(v5 + 32), 17);
        v9 = as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 3)), 16));
        if (__builtin_expect(!!((rol8(*(uint8_t *)(v5 + 62) ^ v6, (uint8_t)((v6 & 3) + 1)) & 0x10) == 0), 0)) {
            v10 = ror32(*(uint32_u *)(v5 + 24), 17);
            v11 = as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v10, 16), (uint8_t)(((uint8_t)v10 & 0xf) + 4)));
            v12 = f32_min_x86(v9, v11) + *(float_u *)a3;
            v9 = v11;
        } else {
            v12 = v9 + *(float_u *)a3;
        }
        *(float_u *)a3 = v12;
        *(float_u *)a4 = v9 + *(float_u *)a4;
        v13 = ror32(*(uint32_u *)(v5 + 8), 18);
        *(float_u *)v1 = as_f32(~rol32(ror32(*(uint32_u *)(v5 + 4) ^ v13, 16), (uint8_t)(((uint8_t)v13 & 0xf) + 2))) + *(float_u *)v1;
    continue_b6:
        v4 = v4 + 68;
    } while (v3 != v4);
    return;
}

void sub_1403873b0(struct s_1403873b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rdx;
    float v1, v17, v18, v27;
    struct s_1403873b0_32 *v2;
    struct s_140787a70_0 *v3;
    int32_t v4, v5, v7, v9, v13, v14, v25;
    struct s_1403873b0_33 *v6;
    uint8_t v8;
    uint64_t v10, v11, v15, v16, v19, v23;
    void *v12, *v20, *v26;
    int32_t v21, v22;
    uint128_t v24;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = as_f32((uint32_t)a2) - a1->f0x34_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        a1->f0x56_8 = 1;
    }
    v2 = (struct s_1403873b0_32 *)a7;
    v3 = (struct s_140787a70_0 *)a6;
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_1403873b0_33 *)a1->f0x10_64;
            v7 = v6->f0x10_32;
            if (__builtin_expect(!!(v7 - 3 >= 2), 1)) {
                if (v7 == 2) {
                    v8 = v6->f0x14_8;
                    if (a1->f0x59_8 == v8) goto L_140387648;
                    a1->f0x59_8 = v8;
                } else {
                    if (v7 != 1) goto L_140387648;
                    a1->f0x58_8 = v6->f0x14_8;
                }
                a1->f0x5c_8 = 1;
            }
            a1->f0x5a_8 = 1;
        L_140387648:
            sub_1403877d0(&local_d0, v2->f0x0_64, v2->f0x8_64);
            v6->f0x8_64 = local_d0;
            sub_141b19f00(v3, v6);
            v9 = a1->f0xc_32;
            if (__builtin_expect(!!(v9 != 1), 0)) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v11 = a1->f0x10_64 + 8;
                rdx = 24;
                do {
                    v12 = (void *)(v11 + rdx);
                    *(uint64_u *)(v12 - 24) = *(uint64_u *)v12;
                    *(uint32_u *)(v12 - 16) = *(uint32_u *)(v12 + 8);
                    *(uint16_u *)(v12 - 12) = *(uint16_u *)(v12 + 12);
                    rdx = rdx + 24;
                } while (v10 != rdx);
                v13 = a1->f0xc_32;
            } else {
                v13 = 1;
                rdx = __clobbered_rdx;
            }
            v14 = v5 + 1;
            a1->f0xc_32 = v13 - 1;
            if (v14 == v4) break;
            v5 = v14;
        }
    }
    if (__builtin_expect(!!(a1->f0x5d_8 != 0), 0)) {
        v15 = sub_140387790(a1, 1);
    } else {
        v16 = (rdx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a1->f0x5a_8 == 0), 1)) {
            v17 = as_f32((uint32_t)a2) - a1->f0x34_f32;
            if (1e-5f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) {
                v18 = as_f32((uint32_t)a3) - a1->f0x40_f32;
                v16 = (rdx & 0xffffffffffffff00) | (uint8_t)!(1e-5f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18));
            }
        }
        v19 = sub_140387790(a1, v16);
        v15 = (v19 & 0xffffffffffffff00) | (((as_f32((uint32_t)a4) + -1e-6f > as_f32((uint32_t)a2)) & a1->f0x5b_8) | (uint8_t)v19);
    }
    v20 = (void *)v2 + 16;
    a1->f0x57_8 = (uint8_t)v15 & 1;
    v21 = v2->f0xd0_32;
    v2->f0xd0_32 = v21 + 1;
    *(uint32_u *)((void *)v2 + ((int64_t)v21 << 2) + 16) = 0xecd4a24f;
    v22 = v2->f0xd0_32;
    v2->f0x0_64 = (uint64_t)v20;
    v2->f0x8_64 = v22;
    sub_1403877d0(&local_d0, v20, (int64_t)v22);
    if (__builtin_expect(!!(v22 != 0), 1)) {
        v23 = (int64_t)v22 - 1;
        v2->f0xd0_32 = v23;
        v2->f0x0_64 = (uint64_t)v20;
        v2->f0x8_64 = v23;
    }
    v24 = local_d0;
    v25 = a5;
    v26 = (void *)a1 + 40;
    local_a8 = v24;
    sub_140387760(v26, 0, v3, &local_a8);
    if (a1->f0x56_8 == 1) {
        v27 = a1->f0x30_f32;
        if (v27 != 0.0f) {
            if ((uint8_t)sub_140387cb0(v27) != 0) {
                a1->f0x56_8 = 0;
                if (0.0f > v1) goto L_b28;
                local_b8 = v24;
                sub_140387760(v26, 1, v3, &local_b8);
                sub_140389230(a1, 0, v3, v2);
                goto L_b11;
            }
        }
    }
    if (__builtin_expect(!!(0.0f > v1), 0)) {
    L_b28:
        sub_140387af0((void *)a1 + 72, (void *)a1 + 52, v3, v2, 0x5e596717);
        local_c8 = v24;
        sub_140387760(v26, 2, v3, &local_c8);
    }
L_b11:
    sub_140387820(a1, a2, a3, a4, v25, v3, v2);
    if (a1->f0x5c_8 == 1) {
        sub_1456b6720(a1, v3, 0x87697c48);
        a1->f0x5c_8 = 0;
    }
    a1->f0x34_32 = a2;
    a1->f0x5a_8 = 0;
    return;
}

void sub_140387760(void *a1, uint32_t a2, struct s_140787a70_0 *a3, void *a4)
{
    uint64_t local_8;

    if (__builtin_expect(!!(*(uint32_u *)a1 != a2), 0)) {
        local_8 = *(uint128_t *)a4;
        sub_1456b66a0(a1, a2, a3, &local_8);
    }
    return;
}

int8_t sub_140387790(struct s_140387790_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(uint32_u *)&g_14a943768;
        v2 = v1 + (v1 == 0);
        a1->f0x20_32 = v2;
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x20_32;
        if (v5 == 0) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14a943768;
        v4 = v5;
    }
    if ((int32_t)(v3 - v4) < (int32_t)a1->f0x24_32) {
        return 1;
    }
    a1->f0x20_32 = 0;
    return 0;
}

void sub_1403877d0(struct s_1403877d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 2), 0)) {
        if (a3 != 0) {
            v1 = 0;
            v2 = *(uint32_u *)a2;
        } else {
            v2 = 0;
            v1 = 0;
        }
    } else {
        v3 = a3 << 2;
        v1 = sub_144dd1900(a2 + 4, v3 - 4, *(uint32_u *)(a2 + v3 - 4));
        v2 = *(uint32_u *)a2;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v1;
    return;
}

void sub_140387820(struct s_140387820_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140387af0_3 *v1;
    struct s_140787a70_0 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_140387af0_3 *)a7;
    v2 = (struct s_140787a70_0 *)a6;
    local_6c = as_u32(a2);
    sub_140387af0((void *)a1 + 60, &local_6c, v2, v1, 0x9505a912);
    v3 = a1->f0x40_f32;
    v4 = v3 - a3;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
        a1->f0x40_f32 = a3;
        a1->f0x5c_8 = 1;
    }
    v5 = a1->f0x44_f32;
    v6 = as_f32(a5);
    v7 = v5 - a4;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        a1->f0x44_f32 = a4;
        a1->f0x5c_8 = 1;
    }
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))), 0)) {
        v8 = v6 + a1->f0x3c_f32;
        local_70 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
        sub_140387af0((void *)a1 + 56, &local_70, v2, v1, 0xa98fecc3);
    }
    v9 = a1->f0x3c_f32;
    local_74 = 0;
    v10 = 1.0f - v9;
    v11 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10);
    if (__builtin_expect(!!(a1->f0x51_8 == 1), 0)) {
        if (a1->f0x59_8 == 0) {
            local_74 = 2;
        } else if (!(1e-6f >= v11)) {
            local_74 = 3;
        }
    } else if (a1->f0x50_8 == 1) {
        if (a1->f0x58_8 == 0) {
            local_74 = 1;
        } else if (!(1e-6f >= v11)) {
            local_74 = 3;
        } else {
            local_74 = 4;
        }
    } else if (a1->f0x52_8 == 1) {
        local_74 = 5;
    } else if (a1->f0x53_8 == 1) {
        local_74 = 6;
    } else if (v6 > 0.0f) {
        v12 = v9 + -1.0f;
        if (f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
            local_74 = 4;
        } else {
            local_74 = 3;
        }
    }
    sub_140387c00((void *)a1 + 44, &local_74, v2, v1, 0x84671418);
    return;
}

int8_t sub_140387af0(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5;
    uint32_t v6;
    uint64_t v7, v10;
    void *v8;
    int32_t v9;
    uint8_t local_50[8];

    v1 = *(float_u *)a2;
    v2 = *(float_u *)a1;
    v3 = v2 - v1;
    v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-12f;
    if (__builtin_expect(!!(v5 >= v4), 0)) {
        return !(v5 >= v4);
    }
    v6 = a5;
    if (v6 == 0) {
        v7 = a4->f0x8_64;
        v8 = (void *)a4->f0x0_64;
    } else {
        v9 = a4->f0xd0_32;
        v8 = (void *)a4 + 16;
        a4->f0xd0_32 = v9 + 1;
        *(uint32_u *)((void *)a4 + ((int64_t)v9 << 2) + 16) = v6;
        v7 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v8;
        a4->f0x8_64 = v7;
    }
    sub_1403877d0(local_50, v8, v7);
    if (v7 != 0) {
        v10 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v10;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v10;
    }
    sub_141f697c0(a1, *(uint32_u *)a2, a3, local_50);
    return !(v5 >= v4);
}

void sub_140387c00(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140387c00_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    int32_t v4;
    uint8_t local_30[8];

    if (*(uint32_u *)a1 == *(uint32_u *)a2) {
        return;
    }
    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x8_64;
        v3 = (void *)a4->f0x0_64;
    } else {
        v4 = a4->f0xd0_32;
        v3 = (void *)a4 + 16;
        a4->f0xd0_32 = v4 + 1;
        *(uint32_u *)((void *)a4 + ((int64_t)v4 << 2) + 16) = v1;
        v2 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v2;
    }
    sub_1403877d0(local_30, v3, v2);
    if (v2 != 0) {
        v5 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v5;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v5;
    }
    sub_1422b1240(a1, *(uint32_u *)a2, a3, local_30);
    return;
}

uint64_t sub_140387cb0(uint128_t a1)
{
    return sub_140387cc0(a1);
}

uint64_t sub_140387cc0(float a1)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(1.0f / a1);
    v2 = v_ftosi_rtz32x4(v_fmul32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle32x4(0, *(uint128_u *)&g_14abbef40, 4, 1, 6, 3) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v3 = v_sgt32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 1, 1));
    return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140387d20(struct s_140387d20_0 *a1)
{
    struct s_140387d20_32 *v1;
    struct s_140387d20_33 *v2;
    uint64_t v3, v4, v5, v7, v12, v17, v18;
    uint32_t v6, v8, v9, v10, v13, v20;
    void *v11;
    uint8_t v14, v15, v16;
    bool v19;
    uint8_t local_68[22];
    uint64_t local_50;

    v1 = (struct s_140387d20_32 *)sub_145071880();
    sub_144ec8b40();
    v2 = (struct s_140387d20_33 *)sub_144ec8b50();
    v3 = sub_145229510(v2);
    v4 = sub_14006e640(v2->f0x20_64, v2->f0x28_16, 0xc3ff14ac);
    v5 = sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xd38d0bca);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_68, v1->f0x2af8_16, v1->f0x2afa_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_1452d2970(sub_14501bc50(*(uint64_u *)local_68), 0, 0.5f, v6);
    if (__builtin_expect(!!(*(uint8_t *)&g_149a62df8 != 1), 0)) {
        v8 = 1;
    } else {
        v8 = (uint32_t)sub_144e747b0();
    }
    if (__builtin_expect(!!(a1->f0x14_32 != v8), 0)) {
        a1->f0x14_32 = v8;
        a1->f0x19_8 = 1;
    }
    v9 = a1->f0x10_32;
    if (((uint8_t)v5 | (uint8_t)v4 | (((uint8_t)v3 | (v8 > 1) | (uint8_t)v7) ^ 1)) != 1) {
        if (v9 != 0) {
            sub_142259130(a1);
        }
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_68, v1->f0x2c54_16, v1->f0x2c56_8);
        v10 = *(uint32_u *)&g_14a9b3f50;
        if (__builtin_expect(!!((uint8_t)sub_140763780(sub_14501bc50(*(uint64_u *)local_68), 0, 0.5f, v10) != 0), 0)) {
            v11 = *(ptr_u *)&g_149e24da0;
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[14] = 0;
            *(uint32_u *)&local_68[16] = 0x9b57011f;
            *(uint8_t *)&local_68[20] = v9 == 0;
            VCALL(v11, 3)(v11, local_68);
            if (v9 == 1) {
                v12 = 2;
            } else {
                v12 = (uint32_t)(uint8_t)sub_142259580() + 1;
            }
            sub_142259160(a1, v12);
            v13 = *(uint32_u *)&g_14a9b3f50;
        } else {
            v13 = v10;
        }
        v14 = v8 == 0;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_68, v1->f0x2c58_16, v1->f0x2c5a_8);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2c5c_16, v1->f0x2c5e_8);
        v15 = (uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_68), 0, 0.5f, v13);
        v16 = v15 ^ 1;
        v17 = sub_1452d2970(sub_14501bc50(local_50), 0, 0.5f, v13);
        sub_144ec8b40();
        v18 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(sub_140388070() + 357));
        v19 = v9 == 4;
        if (__builtin_expect(!!((v19 | v14 | (uint8_t)v18 | v16) == 0), 0)) {
            if (v9 != 0) {
                sub_142259160(a1, 3);
            }
            sub_142259160(a1, 4);
            v18 = (uint32_t)v18;
        }
        v20 = a1->f0x8_32;
        if (__builtin_expect(!!(v20 != 0 && (int32_t)(*(uint32_u *)&g_14a943768 - v20) >= (int32_t)a1->f0xc_32), 0)) {
            sub_142259160(a1, 3);
            v18 = (uint32_t)v18;
        }
        if (v19) {
            if (((v15 | (uint8_t)v17) & ((uint8_t)v18 ^ 1)) == 0) {
                sub_142259160(a1, 5);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x19_8 == 1), 0)) {
        *(uint8_t *)(*(uint64_u *)&g_1478aeec8 + 3105) = 1;
        a1->f0x19_8 = 0;
    }
    return;
}
