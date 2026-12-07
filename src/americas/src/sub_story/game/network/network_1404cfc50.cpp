#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/script/script_141074a90.h"
#include "americas/src/sub_story/game/peds/peds_14121d370.h"
#include "americas/src/sub_story/game/peds/peds_14121d8e0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/camera/camera_14338ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/peds/peds_1450ea820.h"
#include "americas/src/sub_story/game/network/network_145103d50.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/network/network_1452d0190.h"
#include "americas/src/sub_story/game/network/network_1452d6070.h"
#include "americas/src/sub_story/game/control/control_145358510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14634d3f0::vf11(struct s_1404cfc50_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v11;
    struct s_1404cfc50_32 *v2;
    uint64_t v6;
    void *v8, *v12;
    uint128_t v9, v10;
    uint8_t local_80d8[104];
    uint128_t local_8068;
    uint128_t local_8058;
    uint8_t local_8048[16388];
    uint8_t local_4040[16388];

    __chkstk();
    sub_1452d0140((uint8_t)a2->f0x6c_32, ((struct s_1400262f0_0 *)(a2->f0x240_64)));
    v1 = this->f0x90_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    *(uint32_u *)&local_4040[16384] = 0;
    v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    v7 = v5 >> 17;
    *(uint32_u *)&local_8048[16384] = 0;
    v8 = (void *)((((v1 >> 22) ^ (v7 & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v6);
    local_8068 = *(uint128_t *)(((char *)(v8)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_8068, &local_8058, (uint8_t)v7, (uint8_t)v4);
    v9 = local_8058;
    v10 = local_8058;
    *(ptr_u *)local_80d8 = v8;
    *(ptr_u *)&local_80d8[8] = local_4040;
    *(uint128_t *)&local_80d8[16] = v9;
    *(v256_u *)&local_80d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80d8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80d8[80] = 0xffffffff;
    *(uint64_u *)&local_80d8[84] = 0;
    *(uint32_u *)&local_80d8[92] = 0;
    *(ptr_u *)&local_80d8[96] = local_8048;
    *(uint128_t *)&local_80d8[48] = v10;
    v11 = a2->f0xb4_32;
    v12 = (void *)a2->f0xb8_64;
    if (__builtin_expect(!!(this->f0x94_8 == 1), 0)) {
        sub_1452d0190(v11, v12, ((fn_t)(sub_1452d6070)), ((uint64_t)(local_80d8)));
        sub_1404d05a0(this, ((struct s_1404d05a0_1 *)(local_8048)));
    } else {
        sub_1452d0190(v11, v12, ((fn_t)(sub_145103d50)), ((uint64_t)(local_80d8)));
        sub_1450eaaa0(this);
    }
    return this->vt->vf9(this, v8, local_4040);
}

void sub_1404cfde0(void *a1)
{
    sub_1404d0990(((uint64_t)(a1))); return;
}

int8_t sub_1404cfdf0(struct s_1404cfdf0_0 *a1, struct s_1404cfdf0_1 *a2)
{
    struct s_1404d0e10_2 *v1;
    struct s_1404cfdf0_32 *v2;
    struct s_1404cfdf0_33 *v3;
    uint64_t v4, v7;
    uint8_t v5;
    uint128_t v6;
    float v8, v11, v12;
    struct s_1404cfdf0_34 *v9;
    uint32_t v10;
    uint128_t local_48;

    v1 = (struct s_1404d0e10_2 *)a1->f0xe0_64;
    v2 = (struct s_1404cfdf0_32 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = (struct s_1404cfdf0_33 *)sub_145162130(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_1404cff30()));
            v5 = 1;
            if ((uint64_t)v2 == v4 || (v3->f0x59_8 & 2) == 0) {
                return v5;
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v6 = ((float (*)(FD_ANYARGS))sub_1404d0e10)(&local_48, a1, v1, 0,   &v7);
    if (__builtin_expect(!!(as_f32((uint32_t)v6) > 0.0f), 0)) {
        v7 = sub_1404d8aa0(a1->f0xf8_32);
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v8 = as_f32((uint32_t)v6) + a2->f0x8_f32;
            a2->f0x8_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(*(float_u *)&g_1492a7fb8, v8));
            if (as_f32((uint32_t)v6) > a2->f0x4_f32) {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec958));
                v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a2->f0x0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                a2->f0x4_32 = v6;
                v7 = v10;
            }
        }
        v11 = as_f32((uint32_t)v6) + a2->f0x24_f32;
        v12 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_1492a7fb8, v11))));
        a2->f0x24_f32 = v12;
    } else {
        v12 = a2->f0x24_f32;
    }
    return a2->f0x28_f32 > v12;
}

void *sub_1404cff30(void)
{
    uint32_t v1, v3, v4;
    struct s_1404cff30_32 *v2;

    v1 = *(uint32_u *)&g_1487ba3e0;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

void sub_1404cff80(struct s_1404cff80_0 *a1, void *a2, float a3, uint8_t a4)
{
    struct s_1404cff80_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v10, v14, v15, v16, v17, v22, v31, v41;
    float v4;
    struct s_1404cff80_33 *v7;
    uint32_t v9, v12, v13, v38;
    void *v11, *v19, *v21, *v23, *v28, *v32, *v33, *v34, *v35, *v36;
    struct s_1404cff80_34 *v18;
    uint8_t v20, v24;
    int32_t v25, v37;
    v256_t v26, v27, v29, v39, v40, v42;
    struct s_1404d0320_16 *v30;
    uint64_t local_d8;
    uint8_t local_d0[120];

    local_d8 = (uint64_t)a1;
    v1 = (struct s_1404cff80_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = ((uint64_t)(sub_1404d0300(v2)));
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 != 2), 0)) {
        if (__builtin_expect(!!(a4 != 1), 1)) {
            v4 = 0.0f;
        } else {
            v5 = 4;
            v4 = *(float_u *)(v3 + v5);
        }
    } else {
        v6 = 28;
        v4 = *(float_u *)(v3 + v6);
    }
    if (!(a3 >= v4)) {
        return;
    }
    v7 = (struct s_1404cff80_33 *)a1->f0x28_64;
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)&g_14a210d10;
    v9 = v7->f0x10_32;
    if (v9 != (uint32_t)sub_144ee1290()) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1495885c0)));
    v10 = v8 << 4;
    v11 = ((char *)((void *)g_1495885e0)) + v10;
    v12 = *(uint32_u *)v11;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v12 - 1;
        v14 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
        v16 = *(uint64_u *)(g_1495885e8 + v10);
        v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v13;
        v18 = (struct s_1404cff80_34 *)(v16 + v17 * 1744);
        v19 = *(ptr_u *)v18;
        v20 = v19 != NULL;
        if (__builtin_expect(!!(((v19 == a1) | (v19 == NULL)) == 0), 1)) {
            v21 = (void *)(v16 + 1744);
            for (;;) {
                v17 = ((uint32_t)((v17 * 1744 + (uint64_t)v21 - v16) >> 4) * 0xda6c0965) & v13;
                v22 = v17 * 1744;
                v18 = (struct s_1404cff80_34 *)(v16 + v22);
                v23 = *(ptr_u *)v18;
                v24 = v23 != NULL;
                if (__builtin_expect(!!((v24 & (v23 != a1)) == 0), 1)) {
                    v20 = v24;
                    break;
                }
            }
        }
        if (v20 != 0) {
            v25 = v18->f0x530_32;
            if (v25 == 16) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
            }
            v18->f0x530_32 = v25 + 1;
            v26 = *(v256_u *)a2;
            v27 = *(v256_u *)(((char *)(a2)) + 48);
            *(v256_u *)&local_d0[72] = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)&local_d0[88] = v27;
            v28 = ((char *)((void *)v18)) + (int64_t)v25 * 80;
            *(v256_u *)(((char *)(v28)) + 48) = v26;
            v29 = *(v256_u *)&local_d0[88];
            *(v256_u *)(((char *)(v28)) + 80) = *(v256_u *)&local_d0[72];
            *(v256_u *)(((char *)(v28)) + 96) = v29;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
        }
    }
    if (*(uint32_u *)(g_1495885e4 + v10) > 7 || a1->f0x20_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
    }
    v30 = (struct s_1404d0320_16 *)sub_1404d0320(((struct s_14003d350_38 *)(a1)), *(uint32_u *)v3, 1);
    if (v30 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
    }
    sub_1404d0420(((struct s_1404d0420_0 *)(v11)), ((struct s_1400155c0_1 *)(local_d0)), &local_d8);
    if (*(uint8_t *)&local_d0[16] == 0) {
        v31 = *(uint32_u *)&local_d0[12];
        v32 = *(ptr_u *)local_d0;
    } else {
        v31 = *(uint32_u *)&local_d0[12];
        v32 = *(ptr_u *)local_d0;
        v33 = ((char *)(v32)) + v31 * 1744;
        v34 = ((char *)(v33)) + 1344;
        *(uint64_u *)(((char *)(v33)) + 32) = 0;
        memset(((char *)(v33)) + 48, 0, 1284);
        memset(v34, 0, 388);
    }
    v35 = ((char *)(v32)) + v31 * 1744;
    *(uint64_u *)(((char *)(v35)) + 16) = a1->f0x28_64;
    *(ptr_u *)(((char *)(v35)) + 24) = a1;
    *(uint64_u *)(((char *)(v35)) + 32) = *(uint64_u *)(a1->f0x20_64 + 96);
    v36 = ((char *)(v35)) + 1328;
    v37 = *(uint32_u *)v36;
    v38 = v37 + 1;
    *(uint32_u *)v36 = v38;
    v39 = *(v256_u *)a2;
    v40 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)&local_d0[24] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)&local_d0[40] = v40;
    v41 = (int64_t)v37 * 80 + (uint64_t)v35;
    *(v256_u *)(v41 + 48) = v39;
    v42 = *(v256_u *)&local_d0[40];
    *(v256_u *)(v41 + 80) = *(v256_u *)&local_d0[24];
    *(v256_u *)(v41 + 96) = v42;
    *(float_u *)(((char *)(v35)) + 40) = a3;
    *(uint8_t *)(((char *)(v35)) + 1732) = a4;
    *(uint32_u *)(((char *)(v35)) + 1736) = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e98420)(v30, (uint8_t)v38);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
}

void *sub_1404d0300(uint64_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14405a390(a1)));
    return (void *)(*(uint32_u *)v1 == 0 ? 0 : v1);
}

struct s_1404d0320_16 *sub_1404d0320(struct s_1404d0320_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1404d0320_32 *v2;
    uint32_t v3;
    struct s_1404d0320_16 *v4;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_30[24];

    local_59 = 0;
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_30 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    *(uint32_u *)&local_30[4] = 0;
    *(ptr_u *)&local_30[8] = (void *)&g_1495885c0;
    *(uint64_u *)&local_30[16] = (uint64_t)a3 + 0x636249f4;
    v4 = (struct s_1404d0320_16 *)sub_140058310(((struct s_140001830_35 *)(local_30)), a2, &local_59, 0, 0, 0);
    if (v4 != NULL && local_59 == 1) {
        v4->f0x3bc_8 = v4->f0x3bc_8 | 0x80;
        local_48 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_u *)(((char *)((void *)a1)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1402dde10(v4, local_58, &local_48);
        sub_140b6c9d0(v4);
    }
    return v4;
}

void sub_1404d0420(struct s_1404d0420_0 *a1, struct s_1404d0420_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 1744);
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_1404d0509;
                if (a1->f0x4_32 == v1 * 75 / 100) {
                    sub_1404d34a0(a1, v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v5 = a1->f0x8_64;
                v10 = a1->f0x0_32;
                v11 = 1;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4) * 0xda6c0965;
                if (v10 == v12) {
                    v13 = v12;
                    v7 = v12;
                    goto break_b8;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 1744) != 0) {
                        v13 = v10;
                        goto break_b8;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v10 == v14) {
                        v13 = v10;
                        v7 = v13;
                        goto break_b8;
                    }
                    v7 = v14;
                }
            continue_1404d0509:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 1744) >> 4) * 0xda6c0965) & v3;
                v8 = (void *)(v5 + v7 * 1744);
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v13 = v1;
                v11 = 0;
                v7 = v13;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 1744) != 0) {
                    v13 = v1;
                    v11 = 0;
                    goto break_b8;
                }
                v15 = (uint32_t)v7 + 1;
                v7 = v15;
            } while (v1 != v15);
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        sub_1404d34a0(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

__regs_t sub_1404d05a0(struct class_14634d3f0 *a1, struct s_1404d05a0_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v23, v25, v51, v54;
    uint64_t v3, v5, v6, v8, v10, v12, v13, v16, v17, v24, v27, v28, v30, v31, v35, v36, v42, v44, v48,
        v49;
    int64_t v4, v9, v14, v15, v19, v26, v29, v37, v38, v39, v40, v41, v43, v45;
    struct s_1404d05a0_32 *v7, *v22, *v34;
    void *v11, *v20, *v21, *v32, *v33, *v46, *v47;
    bool v18;
    struct s_1404d05a0_33 *v50;
    uint8_t v52;
    struct s_1404d05a0_34 *v53;

    v1 = a2->f0x4000_32;
    if ((int32_t)v1 < 1) {
        return __tailcall(sub_1450eaaa0(a1));
    }
    v2 = v1 < 8 ? v1 : 8;
    if (v1 != 1) {
        v3 = (uint64_t)v2 - 1;
        v5 = (v3 << 4) + (uint64_t)a2;
        v4 = v3 >> 1;
        v6 = ((int64_t)(int32_t)v1 << 4) + (uint64_t)a2;
        v7 = ((struct s_1400f8e20_33 *)(((char *)((void *)a2)) + (v2 << 4)));
        v8 = (v4 << 4) + (uint64_t)a2;
        v9 = v2 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)((void *)a2)) + (v10 << 4);
            v12 = *(uint64_u *)(((char *)(v11)) + 8);
            v13 = *(uint64_u *)v11;
            if (__builtin_expect(!!(v9 > v4), 0)) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(((char *)((void *)a2)) + (v17 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v14 << 4) + 8)) {
                        v14 = v17;
                    }
                    *(uint128_u *)(((char *)((void *)a2)) + (v15 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v14 << 4));
                    v15 = v14;
                } while (v15 < v4);
            }
            v18 = ((uint8_t)v2 & 1) != 0;
            if (__builtin_expect(!!(!v18 && v14 == v4), 1)) {
                *(uint128_u *)v8 = *(uint128_u *)v5;
                v14 = v3;
            }
            if (__builtin_expect(!!(v14 >= v9), 1)) {
                for (;;) {
                    v19 = (v14 - 1) >> 1;
                    v20 = ((char *)((void *)a2)) + (v19 << 4);
                    if (*(uint32_u *)(((char *)(v20)) + 8) >= (uint32_t)v12) break;
                    *(uint128_u *)(((char *)((void *)a2)) + (v14 << 4)) = *(uint128_u *)v20;
                    if (v19 < v9) goto continue_b17;
                    v14 = v19;
                }
            }
            v19 = v14;
        continue_b17:
            v21 = ((char *)((void *)a2)) + (v19 << 4);
            *(uint64_u *)v21 = v13;
            *(uint64_u *)(((char *)(v21)) + 8) = v12;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v1 >= 9), 1)) {
            v22 = v7;
            for (;;) {
                v23 = v22->f0x8_32;
                if (__builtin_expect(!!(v23 < a2->f0x8_32), 0)) {
                    v24 = v22->f0x0_64;
                    v25 = v22->f0xc_32;
                    *(uint128_u *)v22 = *(uint128_u *)a2;
                    v26 = 0;
                    do {
                        v27 = v26 << 1;
                        v28 = v27 + 2;
                        v29 = v27 + 1;
                        if (*(uint32_u *)(((char *)((void *)a2)) + (v28 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v29 << 4) + 8)) {
                            v29 = v28;
                        }
                        *(uint128_u *)(((char *)((void *)a2)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v29 << 4));
                        v26 = v29;
                    } while (v26 < v4);
                    if (!v18 && v29 == v4) {
                        *(uint128_u *)v8 = *(uint128_u *)v5;
                        v29 = v3;
                    }
                    if (__builtin_expect(!!(v29 >= 1), 0)) {
                        for (;;) {
                            v30 = v29 - 1;
                            v31 = v30 >> 1;
                            v32 = ((char *)((void *)a2)) + (v31 << 4);
                            if (*(uint32_u *)(((char *)(v32)) + 8) >= v23) break;
                            *(uint128_u *)(((char *)((void *)a2)) + (v29 << 4)) = *(uint128_u *)v32;
                            if (v30 <= 1) {
                                v29 = 0;
                                break;
                            }
                            v29 = v31;
                        }
                    }
                    v33 = ((char *)((void *)a2)) + (v29 << 4);
                    *(uint64_u *)v33 = v24;
                    *(uint32_u *)(((char *)(v33)) + 8) = v23;
                    *(uint32_u *)(((char *)(v33)) + 12) = v25;
                }
                v22 = ((struct s_1400f8e20_33 *)(((char *)((void *)v22)) + 16));
                if ((uint64_t)v22 >= v6) break;
            }
        }
        do {
            v34 = ((struct s_1400f8e20_33 *)(((char *)((void *)v7)) - 16));
            v35 = v34->f0x0_64;
            v36 = *(uint64_u *)(((char *)((void *)v7)) - 8);
            *(uint128_u *)v34 = *(uint128_u *)a2;
            v37 = (uint64_t)v34 - (uint64_t)a2;
            v38 = (v37 >> 4) - 1;
            v39 = v38 >> 1;
            if (v39 < 1) {
                v40 = 0;
            } else {
                v41 = 0;
                do {
                    v42 = v41 << 1;
                    v43 = v42 + 2;
                    v40 = v42 + 1;
                    if (*(uint32_u *)(((char *)((void *)a2)) + (v43 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v40 << 4) + 8)) {
                        v40 = v43;
                    }
                    *(uint128_u *)(((char *)((void *)a2)) + (v41 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v40 << 4));
                    v41 = v40;
                } while (v41 < v39);
            }
            if (((uint8_t)v37 & 0x10) == 0 && v40 == v39) {
                *(uint128_u *)(((char *)((void *)a2)) + (v39 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v38 << 4));
                v40 = v38;
            }
            if (v40 < 1) goto continue_b49;
            for (;;) {
                v44 = v40 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)((void *)a2)) + (v45 << 4);
                if (*(uint32_u *)(((char *)(v46)) + 8) >= (uint32_t)v36) break;
                *(uint128_u *)(((char *)((void *)a2)) + (v40 << 4)) = *(uint128_u *)v46;
                if (__builtin_expect(!!(v44 <= 1), 1)) {
                    v40 = 0;
                    break;
                }
                v40 = v45;
            }
        continue_b49:
            v47 = ((char *)((void *)a2)) + (v40 << 4);
            *(uint64_u *)v47 = v35;
            *(uint64_u *)(((char *)(v47)) + 8) = v36;
            v7 = v34;
        } while (v37 > 16);
        xmm0 = v36;
    }
    a1->f0xb8_32 = v2;
    v48 = (uint64_t)(v2 + (v2 == 0)) << 2;
    v49 = 0;
    do {
        v50 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a2)) + (v49 << 2))));
        if (v50 == NULL) {
            v51 = 0x1ffff;
        } else {
            v52 = v50->f0x30_8;
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3))));
            v54 = (uint32_t)(((uint64_t)v50 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
            v51 = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
            v50 = (struct s_1404d05a0_33 *)(uint64_t)v54;
        }
        *(uint32_u *)(((char *)((void *)a1)) + v49 + 152) = v51;
        v49 = v49 + 4;
    } while (v48 != v49);
    return __regs(  (uint64_t)v50,   xmm0);
}

void sub_1404d0990(uint64_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16, v17, v20, v22, v23, v26, v28, v29, v30, v32,
        v34, v35, v36, v38, v40, v41, v42, v43, v46, v48, v49, v52, v54, v55, v56, v58, v60, v62, v65,
        v67, v69;
    uint64_t v3, v4, v9, v12, v18, v19, v24, v27, v31, v37, v44, v45, v50, v53, v57, v61, v64, v66;
    uint128_t v6, v10, v21, v25, v47, v51;
    void *v33, *v39, *v59, *v68;
    int32_t v63;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    v1 = *(uint32_u *)&g_1478873b0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = (uint64_t)v8 * 272;
            v10 = *(uint128_t *)(g_1478873c0 + v9);
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + (uint64_t)&g_1478873d0;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) == a1) {
                        if ((v14 | (v8 << 4)) == -1) goto break_b10;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v15 = (v13 - 1) & v13;
                    if (v15 == 0) break;
                    v13 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    v16 = *(uint32_u *)&g_1478875f0;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = (v19 >> 33) ^ v19;
        v21 = (uint8_t)v20 & 0x7f;
        v22 = v20 >> 7;
        for (;;) {
            v23 = v22 & v17;
            v24 = (uint64_t)v23 * 272;
            v25 = *(uint128_t *)(g_147887600 + v24);
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = v24 + (uint64_t)&g_147887610;
                v28 = (uint16_t)v26;
                for (;;) {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(v27 + (v29 << 4)) == a1) {
                        if ((v29 | (v23 << 4)) == -1) goto break_b28;
                        sub_141074a90(((struct s_1402ab5e0_0 *)(local_48)), &local_50);
                        v30 = *(uint32_u *)&local_48[12];
                        if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 0), 0)) {
                            v31 = v30 >> 4;
                            v32 = v30 & 0xf;
                            v33 = *(ptr_u *)local_48;
                        } else {
                            v33 = *(ptr_u *)local_48;
                            v34 = v30 & 0xf;
                            v31 = v30 >> 4;
                            *(uint64_u *)(((char *)(v33)) + v31 * 272 + (v34 << 4) + 16) = a1;
                            v32 = v34;
                        }
                        if (*(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(((char *)(v33)) + v31 * 272 + (v32 << 4) + 24) * 0x8028) < 1) goto break_b28;
                        v35 = *(uint32_u *)&g_14ab5d014;
                        sub_141074a90(((struct s_1402ab5e0_0 *)(local_48)), &local_50);
                        v36 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v37 = v36 >> 4;
                            v38 = v36 & 0xf;
                            v39 = *(ptr_u *)local_48;
                        } else {
                            v39 = *(ptr_u *)local_48;
                            v40 = v36 & 0xf;
                            v37 = v36 >> 4;
                            *(uint64_u *)(((char *)(v39)) + v37 * 272 + (v40 << 4) + 16) = a1;
                            v38 = v40;
                        }
                        if (v35 - *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(((char *)(v39)) + v37 * 272 + (v38 << 4) + 24) * 0x8028) >= 20) goto break_b28;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v41 = (v28 - 1) & v28;
                    if (v41 == 0) break;
                    v28 = v41;
                }
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b28:
    v42 = *(uint32_u *)&g_1478874d0;
    if (v42 != 0) {
        v43 = v42 - 1;
        v44 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
        v46 = (v45 >> 33) ^ v45;
        v47 = (uint8_t)v46 & 0x7f;
        v48 = v46 >> 7;
        for (;;) {
            v49 = v48 & v43;
            v50 = (uint64_t)v49 * 272;
            v51 = *(uint128_t *)(g_1478874e0 + v50);
            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v52 != 0), 0)) {
                v53 = v50 + (uint64_t)&g_1478874f0;
                v54 = (uint16_t)v52;
                for (;;) {
                    v55 = ctz32(v54);
                    if (*(uint64_u *)(v53 + (v55 << 4)) == a1) {
                        if ((v55 | (v49 << 4)) == -1) goto break_b40;
                        sub_14122c8c0(((struct s_140005030_32 *)(&g_1478874d0)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
                        v56 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v57 = v56 >> 4;
                            v58 = v56 & 0xf;
                            v59 = *(ptr_u *)local_48;
                        } else {
                            v59 = *(ptr_u *)local_48;
                            v60 = v56 & 0xf;
                            v57 = v56 >> 4;
                            *(uint64_u *)(((char *)(v59)) + v57 * 272 + (v60 << 4) + 16) = a1;
                            v58 = v60;
                        }
                        v61 = ((uint64_t)*(uint32_u *)(((char *)(v59)) + v57 * 272 + (v58 << 4) + 24) << 4) + (uint64_t)g_1477e6fe0;
                        *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v62 = (v54 - 1) & v54;
                    if (v62 == 0) break;
                    v54 = v62;
                }
            }
            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
            v48 = v49 + 1;
        }
    }
break_b40:
    v63 = *(uint32_u *)&g_1477e7078;
    if (v63 == 10) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
    }
    *(uint32_u *)&g_1477e7078 = v63 + 1;
    v64 = (int64_t)v63 << 4;
    *(uint64_u *)(g_1477e6fd8 + v64) = a1;
    *(uint32_u *)(g_1477e6fe0 + v64) = 1;
    sub_14122c8c0(((struct s_140005030_32 *)(&g_1478874d0)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v65 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v66 = v65 >> 4;
        v67 = v65 & 0xf;
        v68 = *(ptr_u *)local_48;
    } else {
        v68 = *(ptr_u *)local_48;
        v69 = v65 & 0xf;
        v66 = v65 >> 4;
        *(uint64_u *)(((char *)(v68)) + v66 * 272 + (v69 << 4) + 16) = a1;
        v67 = v69;
    }
    *(uint32_u *)(((char *)(v68)) + v66 * 272 + (v67 << 4) + 24) = v63;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
}

float sub_1404d0e10(void *a1, struct s_1404d0e10_1 *a2, struct s_1404d0e10_2 *a3, uint8_t a4)
{
    uint128_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44;
    uint8_t v2;
    uint64_t v4, v5;
    struct s_1404d0e10_32 *v28;
    uint32_t v29, v43;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = a3->f0x11d_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 1) {
            return as_f32((uint32_t)0);
        }
        v3 = *(uint128_t *)a1;
        local_e8 = v1;
        local_d8 = v3;
        v4 = (uint64_t)&local_d8;
        v5 = (uint64_t)&local_e8;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v1);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v14) > 1.0f) {
            v15 = rsqrtps(v14);
            v6 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v6);
        }
        v16 = (uint32_t)v6;
        v17 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v9, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = *(uint128_t *)a1;
        v23 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v24 = v_fsub32x4(v22, v13);
        v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v27) >= 0.0f)) {
            return as_f32((uint32_t)0);
        }
        v28 = (struct s_1404d0e10_32 *)a3->f0x50_64;
        v29 = a3->f0xc_32;
        v30 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v35 = rsqrtps(v34);
        v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v27), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
        v39 = rsqrtps(v38);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
        v41 = v_fmul32x4(v36, v36);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        local_ec = as_u32(0.017453292f * v28->f0x4_f32);
        local_f0 = as_u32(0.017453292f * v28->f0x0_f32);
        v43 = a2->f0xa0_32;
        local_98 = v23;
        local_a8 = v13;
        sub_1404d11a0(&local_ec, &local_f0, ((struct s_14001b8c0_0 *)(&local_a8)), ((struct s_14001b8c0_0 *)(&local_98)), v29, v43);
        if (!(*(float_u *)(a4 != 0 ? (uint64_t)&local_ec : (uint64_t)&local_f0) > as_f32((uint32_t)v_select32x4(v36, v_fmuladd32x4(v_fneg32x4(v42), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v40))))) {
            return as_f32((uint32_t)0);
        }
        local_c8 = v1;
        local_b8 = v22;
        v4 = (uint64_t)&local_b8;
        v5 = (uint64_t)&local_c8;
    }
    v44 = sub_1404d1380(((void *)(v4)), ((void *)(v5)), a3);
    return as_f32((uint32_t)v44);
}

void sub_1404d11a0(void *a1, void *a2, struct s_1404d11a0_2 *a3, struct s_1404d11a0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    float v3, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    struct s_1404d11a0_32 *v4;
    struct s_1404d11a0_33 *v6;
    uint64_t v8;
    uint128_t v9, v10, v15;
    uint32_t local_7c;

    v1 = a6;
    v2 = v1 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) == 0) {
        return;
    }
    v3 = *(float_u *)a1;
    if (!(1.5707964f > v3)) {
        return;
    }
    sub_144d9d8a0((uint16_t)v2, &local_7c);
    v4 = (struct s_1404d11a0_32 *)sub_144f57870(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = local_7c;
    if (v5 > 30) {
        return;
    }
    v6 = (struct s_1404d11a0_33 *)v4->f0xc8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a4->f0x0_f32;
    v8 = v6->f0x118_64 + (uint64_t)v5 * 80;
    v9 = *(uint128_t *)(v8 + 16);
    v10 = *(uint128_t *)v8;
    if (v7 > 1e-6f) {
        v11 = as_f32((uint32_t)v9);
        v12 = (v11 - a3->f0x0_f32) / v7;
    } else if (!(-1e-6f > v7)) {
        v12 = 100000000.0f;
    } else {
        v13 = as_f32((uint32_t)v10);
        v12 = (v13 - a3->f0x0_f32) / v7;
    }
    v14 = a4->f0x4_f32;
    if (v14 > 1e-6f) {
        v15 = v9;
    } else {
        if (!(-1e-6f > v14)) goto L_b11;
        v15 = v10;
    }
    v12 = f32_min_x86((as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) - a3->f0x4_f32) / v14, v12);
L_b11:
    v16 = a4->f0x8_f32;
    v17 = as_f32(a5);
    if (!(v16 > 1e-6f)) {
        if (!(-1e-6f > v16)) goto L_b14;
        v9 = v10;
    }
    v12 = f32_min_x86((as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - a3->f0x8_f32) / v16, v12);
L_b14:
    if (v17 > v12) {
        v18 = v17 * as_f32((uint32_t)as_u128(tanf(v3))) / v12;
        *(uint32_u *)a1 = (uint32_t)as_u128(atanf(v18));
        v19 = *(float_u *)a2;
        if (1.5707964f > v19) {
            v20 = v17 * as_f32((uint32_t)as_u128(tanf(v19))) / v12;
            *(uint32_u *)a2 = (uint32_t)as_u128(atanf(v20));
        }
    }
    return;
}

float sub_1404d1380(void *a1, void *a2, struct s_1404d1380_2 *a3)
{
    uint128_t v1, v2, v3, v9, v10, v11, v12, v13, v14, v15;
    float v4, v5, v7, v8, v16, v17, v18, v19;
    struct s_1404d1380_32 *v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = a3->f0x2c_f32;
    if (a3->f0x11d_8 != 2) {
        v5 = v4;
    } else {
        v6 = (struct s_1404d1380_32 *)a3->f0x50_64;
        if (v6 == NULL) {
            v5 = v4;
        } else {
            v8 = 0.017453292f * v6->f0x4_f32;
            v7 = v6->f0x8_f32;
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
            v10 = cosf(0.017453292f * v6->f0x0_f32);
            v5 = v4 * as_f32((uint32_t)sub_144e506a0(cosf(v8), v10, v9));
        }
    }
    v11 = v_fmul32x4(v3, v3);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v1), v2);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = v16 / as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7));
    v18 = f32_fma(-v17, v17, 1.0f);
    v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
    return v5 * (v19 * v19) / f32_max_x86(0.0001f, v16);
}

int32_t sub_1404d14e0(void *a1, uint32_t a2, void *a3)
{
    return sub_1404d14f0(((uint64_t)(a1)), a2, a3);
}

int32_t sub_1404d14f0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v8, v9, v12, v14, v15, v16, v18, v20, v23;
    uint64_t v4, v5, v10, v13, v19, v21, v22;
    uint128_t v7, v11;
    void *v17;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    v1 = *(uint32_u *)&g_1478875f0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 272;
        v11 = *(uint128_t *)(g_147887600 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + (uint64_t)&g_147887610;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) == a1) {
                    if ((v15 | (v9 << 4)) == -1) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    sub_141074a90(((struct s_1402ab5e0_0 *)(local_38)), &local_40);
                    v16 = *(uint32_u *)&local_38[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] != 0), 1)) {
                        v17 = *(ptr_u *)local_38;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        *(uint64_u *)(((char *)(v17)) + v19 * 272 + (v18 << 4) + 16) = a1;
                        v20 = v18;
                    } else {
                        v19 = v16 >> 4;
                        v20 = v16 & 0xf;
                        v17 = *(ptr_u *)local_38;
                    }
                    v21 = (uint64_t)*(uint32_u *)(((char *)(v17)) + v19 * 272 + (v20 << 4) + 24) * 0x8028;
                    if (*(uint8_t *)(g_1477ef0a4 + v21) != 1) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    v22 = v21 + (uint64_t)g_1477e7080;
                    if (*(uint32_u *)(g_1477ef090 + v21) <= a2) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    *(uint32_u *)a3 = *(uint32_u *)(v22 + ((uint64_t)a2 << 2));
                    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                    return v2;
                }
                v23 = (v14 - 1) & v14;
                if (v23 == 0) break;
                v14 = v23;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
    return v2;
}

void sub_1404d16a0(void *a1, void *a2, struct s_1404d16a0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;
    float v36, v37, v38, v39, v40, v41, v42, v43;

    v1 = ((uint64_t)(sub_1404d1b00(a3->f0xd_8)));
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(v1 + 16);
    v4 = *(uint128_t *)(v1 + 32);
    v5 = v_fmul32x4(0, v2);
    v6 = v_fmuladd32x4(v4, 0, v_fmuladd32x4(v3, 0, v2));
    v7 = v_fmuladd32x4(v4, 0, v_fadd32x4(v3, v5));
    v8 = v_sitof32x4(v_zext8to32x4((uint32_t)a3->f0x6_16));
    v9 = v_fadd32x4(v4, v_fmuladd32x4(0, v3, v5));
    v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v10, insert128(0x38d1b717, as_u32(f32_sqrt(f32_max_x86(0.0001f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))))), 0, 32), 0, 1, 4, 3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = v_fmul32x4(v15, v15);
        v22 = v_fmuladd32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v23 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v17), 0x3f800000, v_shuffle32x4(v12, v10, 0, 1, 2, 4));
        v24 = v_fmul32x4(v23, 0x3f800000);
        v25 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v16)), 0, 32) & v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v20), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20)));
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        v33 = v_shuffle64x2(v31, v31, 1, 2);
        v34 = cosf(v30);
        v35 = sinf(v30);
        v36 = 1.0f - as_f32((uint32_t)v34);
        v37 = as_f32((uint32_t)v31) * v36;
        v38 = as_f32((uint32_t)v33) * as_f32((uint32_t)v35);
        v39 = as_f32((uint32_t)v32) * v37;
        v40 = as_f32((uint32_t)v33) * v37;
        v41 = as_f32((uint32_t)v33) * (as_f32((uint32_t)v32) * v36);
        v42 = as_f32((uint32_t)v32) * as_f32((uint32_t)v35);
        v43 = as_f32((uint32_t)v31) * as_f32((uint32_t)v35);
        v44 = (uint32_t)v6;
        v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v36, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), insert128(v32, as_u32(v39 + v38), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v40 - v42), 0, 32), 0, 1, 4, 3);
        v46 = v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v39 - v38), 0, 32), insert128(v32, as_u32(f32_fma(v36, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v41 + v43), 0, 32), 0, 1, 4, 3);
        v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v40 + v42), 0, 32), insert128(v33, as_u32(v41 - v43), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(f32_fma(v36, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
        v48 = (uint32_t)v7;
        v49 = (uint32_t)v9;
        v6 = v_fmuladd32x4(v47, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v7 = v_fmuladd32x4(v47, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v9 = v_fmuladd32x4(v47, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    }
    if (a1 == NULL) {
        v50 = 0;
    } else {
        v51 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
        v52 = *(uint128_t *)(((char *)(a1)) + 128);
        v50 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v_sitof32x4(pshufb(insert128((uint128_t)a3->f0x0_64, a3->f0x4_16, 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 144), v52), v52);
    }
    *(uint128_t *)a2 = v6;
    *(uint128_t *)(((char *)(a2)) + 16) = v7;
    *(uint128_t *)(((char *)(a2)) + 32) = v9;
    *(uint128_t *)(((char *)(a2)) + 48) = v50;
    return;
}

void *sub_1404d1b00(uint32_t a1)
{
    return (void *)((uint64_t)(a1 % 72) * 48 + *(uint64_u *)&g_1477d8d48);
}

float sub_1404d1b30(void *a1)
{
    float v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = *(float_u *)(((char *)(a1)) + 4);
    v2 = *(float_u *)(((char *)(a1)) + 12);
    v3 = *(float_u *)(((char *)(a1)) + 8);
    v4 = *(float_u *)(((char *)(a1)) + 16);
    v5 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v1)))) - v3) * (*(float_u *)(((char *)(a1)) + 20) - v4) / (v2 - v3) + v4;
    v6 = sub_144db8060();
    return *(float_u *)a1 * *(float_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v6 << 2) + 24) * v5;
}

int8_t sub_1404d1ba0(struct s_1404d1ba0_0 *a1, struct s_1404cfaa0_0 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1404d1ba0_32 *v3;
    void *v6;
    uint128_t v8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    sub_14121d8d0(&local_98, ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_98;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = local_98;
    v7 = *(uint64_u *)&g_149e52030;
    v8 = v_shuffle32x4(local_98, 0x41a00000, 0, 1, 2, 4);
    *(uint128_t *)local_88 = v_fadd32x4(v8, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)&local_88[16] = v_fadd32x4(v8, u128(0x41a0000041a00000, 0x41a0000041a00000));
    *(uint128_t *)&local_88[32] = v8;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x100000000;
    sub_1404cfaa0(a2, v7, local_88, 16, ((uint64_t)(&g_14aad4060)), 1, 1, a3, 128, 5);
    return 1;
}

void sub_1404d1d10(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1404d1d10_32 *v1;
    uint64_t v2, v3, v19, v37, v39, v94, v96, v133, v135, v178, v179;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v38, v40, v43, v44, v45, v46, v48, v50, v56, v57,
        v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v97, v100, v101, v102, v109,
        v110, v112, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v134, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v183, v184, v185;
    uint32_t v5, v33, v41, v47, v54, v55, v98, v103, v107, v108, v132, v137;
    float v22, v49, v139, v140, v151, v180, v181, v186, v187, v188, v190, v191, v192;
    void *v36, *v42, *v53, *v59, *v93, *v99, *v106, *v115, *v138;
    uint16_t v51, v104, v111, v114;
    bool v52, v62, v105, v119;
    uint8_t v58, v113;
    struct s_1404d1d10_33 *v136;
    struct s_1404d1d10_34 *v182;
    int32_t v189;
    uint8_t local_2a8[32];
    uint8_t local_288[64];
    uint8_t local_248[32];
    uint128_t local_228;
    uint8_t local_218[288];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1404d1d10_32 *)a9;
    v2 = (uint64_t)((uint32_t)(a4 + 3) & 0xfffffffc) << 2;
    __chkstk();
    v3 = (uint64_t)local_2a8 - v2;
    v4 = *(uint128_t *)a1;
    v5 = (uint32_t)a4 >> 2;
    v6 = v_fsub32x4(*(uint128_t *)a2, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v11, v9);
    *(uint128_t *)&local_218[128] = v12;
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v11, v6), 0x3f800000);
    v14 = *(uint128_t *)(((char *)(a3)) + 16);
    *(uint128_t *)&local_218[224] = v13;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = __clobbered_r10 + 112;
    v20 = *(uint128_t *)v19;
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v22 = as_f32((uint32_t)v12) * 0.5f;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_218[240] = v21;
    *(uint128_t *)&local_218[160] = v24;
    v25 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v4);
    v26 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    *(uint128_t *)&local_218[208] = v26;
    v27 = (uint128_t)as_u32(v22 + 1.0f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v25;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)&local_218[192] = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    *(uint128_t *)&local_218[112] = v30;
    *(uint128_t *)&local_218[144] = v28;
    v31 = (uint32_t)a4;
    *(uint128_t *)&local_218[176] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if ((uint32_t)a4 < 4) {
            v32 = u128(0x300000002, 0x100000000);
            v33 = 0;
        } else {
            v34 = *(uint128_t *)(__clobbered_r10 + 128);
            v35 = *(uint128_t *)&local_218[160];
            xmm12 = *(uint128_t *)&local_218[176];
            xmm14 = *(uint128_t *)&local_218[144];
            v36 = (void *)v1->f0x178_64;
            v37 = (uint64_t)(v5 + (v5 == 0)) << 6;
            *(uint128_t *)&local_218[272] = *(uint128_t *)(__clobbered_r10 + 96);
            *(uint128_t *)&local_218[256] = *(uint128_t *)(__clobbered_r10 + 80);
            *(uint128_t *)&local_218[96] = *(uint128_t *)__clobbered_r10;
            *(uint128_t *)&local_218[16] = *(uint128_t *)(__clobbered_r10 + 16);
            *(uint128_t *)&local_218[32] = *(uint128_t *)(__clobbered_r10 + 32);
            *(uint128_t *)&local_218[48] = *(uint128_t *)(__clobbered_r10 + 48);
            *(uint128_t *)&local_218[64] = *(uint128_t *)(__clobbered_r10 + 64);
            *(uint64_u *)&local_218[80] = 0x400000004;
            *(uint64_u *)&local_218[88] = 0x400000004;
            v38 = *(uint128_t *)&local_218[192];
            v39 = 0;
            v40 = u128(0x300000002, 0x100000000);
            v41 = 0;
            do {
                v42 = ((char *)(v36)) + v39;
                v43 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_218[64]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v34, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v42)) + 2), *(uint16_u *)(((char *)(v42)) + 18), 32, 16), *(uint16_u *)(((char *)(v42)) + 34), 64, 16), *(uint16_u *)(((char *)(v42)) + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_218[16])));
                v44 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_218[48]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v34, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v42, *(uint16_u *)(((char *)(v42)) + 16), 32, 16), *(uint16_u *)(((char *)(v42)) + 32), 64, 16), *(uint16_u *)(((char *)(v42)) + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_218[96])), v30);
                v45 = v_fadd32x4(v38, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v34, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v42)) + 4), *(uint16_u *)(((char *)(v42)) + 20), 32, 16), *(uint16_u *)(((char *)(v42)) + 36), 64, 16), *(uint16_u *)(((char *)(v42)) + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_218[256], v_fneg32x4(*(uint128_t *)&local_218[32])));
                v39 = v39 + 64;
                v46 = v_fmuladd32x4(v35, v_fmuladd32x4(v20, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v42)) + 11), *(uint8_t *)(((char *)(v42)) + 27), 32, 8), *(uint8_t *)(((char *)(v42)) + 43), 64, 8), *(uint8_t *)(((char *)(v42)) + 59), 96, 8)), *(uint128_u *)&local_218[272]), xmm14);
                v47 = movemask32x4(v_sgt32x4(xmm12, v40) & v_fcmp_ole32x4(v_fmuladd32x4(v45, v45, v_fmuladd32x4(v43, v43, v_fmul32x4(v44, v44))), v_fmul32x4(v46, v46)));
                v32 = v_add32x4(v40, *(uint128_u *)&local_218[80]);
                v33 = popcnt32(v47) + v41;
                *(uint128_u *)(v3 + ((uint64_t)v41 << 2)) = pshufb(v40, *(uint128_u *)(g_1465f2250 + (v47 << 4)));
                v40 = v32;
                v41 = v33;
            } while (v37 != v39);
        }
        if (__builtin_expect(!!(((uint8_t)a4 & 3) == 0), 0)) {
            v48 = *(uint128_t *)&local_218[224];
            v49 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
            goto L_b17;
        }
        v50 = *(uint128_t *)&local_218[176];
        v51 = v1->f0x180_16 & 3;
        v52 = v51 == 3;
        if (v52) {
            v53 = (void *)v1->f0x178_64;
            v54 = (uint32_t)a4 & 0xfffffffc;
            v55 = v54;
            v56 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v53)) + ((uint64_t)(v54 + 2) << 4) + 11));
            v57 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v53)) + ((uint64_t)(v55 | 1) << 4) + 11));
            v58 = 1;
        } else {
            v53 = (void *)v1->f0x178_64;
            v55 = (uint32_t)a4 & 0xfffffffc;
            if (v51 > 1) {
                v56 = 0x3f800000;
                v57 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v53)) + ((uint64_t)(v55 | 1) << 4) + 11));
                v58 = 1;
            } else {
                v57 = 0x3f800000;
                v58 = 0;
                v56 = 0x3f800000;
            }
        }
        v59 = ((char *)(v53)) + ((uint64_t)v55 << 4);
        v60 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v59)) + 11));
        if (v52) {
            v61 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 2) << 4) + 4));
        } else {
            v61 = 0x3f800000;
        }
        v62 = v58 != 0;
        if (v62) {
            v63 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 1) << 4) + 4));
        } else {
            v63 = 0x3f800000;
        }
        v64 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v59)) + 4)), v63, 0, 4, 2, 3), v61, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        v65 = *(uint128_t *)(__clobbered_r10 + 128);
        if (v52) {
            v66 = insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 2) << 4) + 2)), 0, 32);
        } else {
            v66 = 0x3f800000;
        }
        v67 = *(uint128_t *)v19;
        if (v62) {
            v68 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 1) << 4) + 2)), 0, 32);
        } else {
            v68 = 0x3f800000;
        }
        v69 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v60, v57, 0, 4, 2, 3), v56, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v67, *(uint128_u *)(__clobbered_r10 + 96));
        v70 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v59)) + 2)), 0, 32), v68, 0, 4, 2, 3), v66, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v65), 0);
        if (v52) {
            v71 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 2) << 4))), 0, 32);
        } else {
            v71 = 0x3f800000;
        }
        v72 = v_fmul32x4(v69, *(uint128_u *)&local_218[160]);
        v73 = *(uint128_t *)(__clobbered_r10 + 32);
        v74 = *(uint128_t *)(__clobbered_r10 + 80);
        v75 = *(uint128_t *)(__clobbered_r10 + 16);
        v76 = *(uint128_t *)(__clobbered_r10 + 64);
        if (v62) {
            v77 = insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)(v55 | 1) << 4))), 0, 32);
        } else {
            v77 = 0x3f800000;
        }
        v78 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v74), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v64, v65), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v73)), *(uint128_u *)&local_218[192]);
        v79 = v_fadd32x4(v72, *(uint128_u *)&local_218[144]);
        v80 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v76), v_fmin_x86_32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v75)), *(uint128_u *)&local_218[208]);
        v81 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v59), 0, 32), v77, 0, 4, 2, 3), v71, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v65), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(__clobbered_r10 + 48), v_fneg32x4(*(uint128_u *)__clobbered_r10)), *(uint128_u *)&local_218[112]);
        v82 = v_fcmp_ole32x4(v_fmuladd32x4(v78, v78, v_fmuladd32x4(v80, v80, v_fmul32x4(v81, v81))), v_fmul32x4(v79, v79));
    } else {
        if ((uint32_t)a4 < 4) {
            v32 = u128(0x300000002, 0x100000000);
            v33 = 0;
        } else {
            v83 = v_fadd32x4(v28, v24);
            v84 = *(uint128_t *)(__clobbered_r10 + 128);
            v85 = *(uint128_t *)__clobbered_r10;
            v86 = *(uint128_t *)(__clobbered_r10 + 16);
            v87 = *(uint128_t *)(__clobbered_r10 + 32);
            xmm15 = *(uint128_t *)(__clobbered_r10 + 48);
            v88 = *(uint128_t *)(__clobbered_r10 + 64);
            v89 = *(uint128_t *)&local_218[176];
            v90 = *(uint128_t *)&local_218[112];
            v91 = *(uint128_t *)&local_218[208];
            v92 = *(uint128_t *)&local_218[192];
            v93 = (void *)v1->f0x178_64;
            v94 = (uint64_t)(v5 + (v5 == 0)) << 6;
            v95 = *(uint128_t *)(__clobbered_r10 + 80);
            *(uint128_t *)&local_218[272] = v_fmul32x4(v83, v83);
            *(uint128_t *)&local_218[256] = v95;
            v96 = 0;
            v97 = u128(0x300000002, 0x100000000);
            v98 = 0;
            do {
                v99 = ((char *)(v93)) + v96;
                v100 = v_fadd32x4(v91, v_fmuladd32x4(v_fneg32x4(v88), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v84, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v99)) + 2), *(uint16_u *)(((char *)(v99)) + 18), 32, 16), *(uint16_u *)(((char *)(v99)) + 34), 64, 16), *(uint16_u *)(((char *)(v99)) + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v86)));
                v101 = v_fadd32x4(v90, v_fmuladd32x4(v_fneg32x4(xmm15), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v84, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v99, *(uint16_u *)(((char *)(v99)) + 16), 32, 16), *(uint16_u *)(((char *)(v99)) + 32), 64, 16), *(uint16_u *)(((char *)(v99)) + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v85)));
                v96 = v96 + 64;
                v102 = v_fadd32x4(v92, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v84, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v99)) + 4), *(uint16_u *)(((char *)(v99)) + 20), 32, 16), *(uint16_u *)(((char *)(v99)) + 36), 64, 16), *(uint16_u *)(((char *)(v99)) + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_218[256], v_fneg32x4(v87)));
                v103 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v102, v102, v_fmuladd32x4(v100, v100, v_fmul32x4(v101, v101))), *(uint128_u *)&local_218[272]) & v_sgt32x4(v89, v97));
                v33 = popcnt32(v103) + v98;
                v32 = v_add32x4(v97, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v3 + ((uint64_t)v98 << 2)) = pshufb(v97, *(uint128_u *)(g_1465f2250 + (v103 << 4)));
                v97 = v32;
                v98 = v33;
            } while (v94 != v96);
        }
        if (((uint8_t)a4 & 3) == 0) {
            v48 = *(uint128_t *)&local_218[224];
            v12 = *(uint128_t *)&local_218[128];
            v49 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
            goto L_b17;
        }
        v104 = v1->f0x180_16 & 3;
        v105 = v104 == 3;
        if (v105) {
            v106 = (void *)v1->f0x178_64;
            v107 = (uint32_t)a4 & 0xfffffffc;
            v108 = v107;
            v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v106)) + ((uint64_t)(v107 + 2) << 4) + 4));
            v110 = *(uint128_t *)&local_218[208];
            v111 = *(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 1) << 4) + 4);
            v112 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v111);
            v113 = 1;
        } else {
            v110 = *(uint128_t *)&local_218[208];
            v106 = (void *)v1->f0x178_64;
            v108 = (uint32_t)a4 & 0xfffffffc;
            if (v104 < 2) {
                v112 = 0x3f800000;
                v109 = 0x3f800000;
                v113 = 0;
            } else {
                v109 = 0x3f800000;
                v114 = *(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 1) << 4) + 4);
                v112 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v114);
                v113 = 1;
            }
        }
        v115 = ((char *)(v106)) + ((uint64_t)v108 << 4);
        v116 = *(uint128_t *)(__clobbered_r10 + 128);
        v117 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v115)) + 4)), v112, 0, 4, 2, 3), v109, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        if (v105) {
            v118 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 2) << 4) + 2));
        } else {
            v118 = 0x3f800000;
        }
        v119 = v113 == 0;
        if (v119) {
            v120 = 0x3f800000;
        } else {
            v120 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 1) << 4) + 2));
        }
        v121 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v115)) + 2)), v120, 0, 4, 2, 3), v118, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v116), 0);
        if (v105) {
            v122 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 2) << 4)));
        } else {
            v122 = 0x3f800000;
        }
        v123 = *(uint128_t *)(__clobbered_r10 + 32);
        v124 = *(uint128_t *)(__clobbered_r10 + 80);
        v125 = *(uint128_t *)(__clobbered_r10 + 16);
        v126 = *(uint128_t *)(__clobbered_r10 + 64);
        if (v119) {
            v127 = 0x3f800000;
        } else {
            v127 = insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v106)) + ((uint64_t)(v108 | 1) << 4))), 0, 32);
        }
        v128 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v124), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v117, v116), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v123)), *(uint128_u *)&local_218[192]);
        v129 = v_fadd32x4(v110, v_fmuladd32x4(v_fneg32x4(v126), v_fmin_x86_32x4(v121, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v125)));
        v130 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v115), 0, 32), v127, 0, 4, 2, 3), v122, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v116), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(__clobbered_r10 + 48), v_fneg32x4(*(uint128_u *)__clobbered_r10)), *(uint128_u *)&local_218[112]);
        v131 = v_fadd32x4(*(uint128_t *)&local_218[160], *(uint128_u *)&local_218[144]);
        v50 = *(uint128_t *)&local_218[176];
        v82 = v_fcmp_ole32x4(v_fmuladd32x4(v128, v128, v_fmuladd32x4(v129, v129, v_fmul32x4(v130, v130))), v_fmul32x4(v131, v131));
    }
    v12 = *(uint128_t *)&local_218[128];
    v132 = movemask32x4(v_shl32x4(v82 & v_sgt32x4(v50, v32), 31));
    *(uint128_u *)(v3 + ((uint64_t)v33 << 2)) = pshufb(v32, *(uint128_u *)(g_1465f2250 + (v132 << 4)));
    v33 = v33 + popcnt32(v132);
    v48 = *(uint128_t *)&local_218[224];
    v49 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
L_b17:
    if (v33 == 0) {
        return;
    }
    v133 = (uint64_t)v33 << 2;
    v134 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    v135 = 0;
    v136 = (struct s_1404d1d10_33 *)a8;
    do {
        v137 = *(uint32_u *)(v3 + v135);
        v138 = (void *)(((uint64_t)v137 << 4) + v1->f0x178_64);
        v139 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 160));
        v140 = v1->f0xa4_f32 - v139;
        if (!(v140 > 0.0f)) {
            v141 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v142 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v138)) + 11), 0.003921569f * v140, v139));
            v141 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        }
        v143 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v144 = *(uint128_t *)a1;
        v145 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v134), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v134, v134), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v138, *(uint16_u *)(((char *)(v138)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 144), v143), v143);
        v146 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v145, v144), v48), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        v149 = ~(int32_t)-(int32_t)(as_f32((uint32_t)v148) < 0.0f) & (uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v148)), 0, 32), v12, v148);
        v150 = v_fmuladd32x4(v48, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fsub32x4(v144, v145));
        v151 = as_f32((uint32_t)v141) * v49;
        v152 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > v151 * v151) goto continue_b22;
        *(ptr_u *)&local_218[272] = a1;
        sub_1404d16a0(((void *)(v136->f0x110_64)), local_288, ((struct s_1404d16a0_2 *)(v138)));
        v154 = *(uint128_t *)&local_288[48];
        v155 = *(uint128_t *)local_288;
        v156 = *(uint128_t *)&local_288[16];
        v157 = *(uint128_t *)&local_288[32];
        *(ptr_u *)&local_218[256] = a2;
        *(ptr_u *)&local_218[96] = a3;
        v158 = v_fsub32x4(v144, v154);
        v159 = v_shuffle32x4(v_fmul32x4(v157, v158), 0, 0, 1, 2, 7);
        v160 = v_shuffle32x4(v_fmul32x4(v155, v158), 0, 0, 1, 2, 7);
        v161 = v_shuffle32x4(v_fmul32x4(v156, v158), 0, 0, 1, 2, 7);
        v162 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v163 = v_fadd32x4(v_shuffle32x4(v159, v161, 0, 2, 4, 6), v_shuffle32x4(v159, v161, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v160, v161, 0, 2, 4, 6), v_shuffle32x4(v160, v161, 1, 3, 5, 7));
        v165 = v_fadd32x4(v_shuffle32x4(v164, v163, 0, 2, 4, 6), v_shuffle32x4(v164, v163, 1, 3, 5, 7));
        v166 = v_fsub32x4(*(uint128_t *)a2, v154);
        v167 = v_shuffle32x4(v_fmul32x4(v166, v155), 0, 0, 1, 2, 7);
        v168 = v_shuffle32x4(v_fmul32x4(v166, v156), 0, 0, 1, 2, 7);
        v169 = v_shuffle32x4(v_fmul32x4(v166, v157), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v168, 0, 2, 4, 6), v_shuffle32x4(v169, v168, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v167, v168, 0, 2, 4, 6), v_shuffle32x4(v167, v168, 1, 3, 5, 7));
        *(uint128_t *)local_248 = v_fmul32x4(v141, *(uint128_u *)a3);
        v172 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v171, v170, 0, 2, 4, 6), v_shuffle32x4(v171, v170, 1, 3, 5, 7)), v165);
        *(uint128_t *)&local_248[16] = v_fmul32x4(v141, *(uint128_u *)(((char *)(a3)) + 16));
        v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v172);
        local_228 = v165;
        *(uint128_t *)local_218 = v177;
        *(uint32_u *)(v3 - 16) = (uint32_t)(v177 >> 64);
        v178 = sub_1404d2cf0(local_248, &local_228, v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), local_218, __unset(stack_28));
        local_ec = 0;
        v136 = (struct s_1404d1d10_33 *)a8;
        v179 = sub_1404d14e0(v136, v137, &local_ec);
        v180 = as_f32(a5);
        v181 = as_f32(a6);
        if ((uint8_t)v178 != 0) {
            v182 = (struct s_1404d1d10_34 *)a10;
            v182->f0x30_f32 = f32_max_x86(v180, v182->f0x30_f32);
            if (v182->f0x38_8 == 1) {
                v183 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_218[272], v145);
                v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                v186 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)));
                v187 = as_f32(rsqrtss(as_u32(v186)));
                *(uint64_u *)&local_2a8[8] = 0x417000003f800000;
                *(uint64_u *)&local_2a8[16] = 0x3fc000003dcccccd;
                *(uint64_u *)&local_2a8[24] = 0x3fa000003f800000;
                *(float_u *)local_2a8 = v181;
                *(uint32_u *)&local_2a8[4] = (uint32_t)-(int32_t)(1.1754944e-38f <= v186) & as_u32(f32_fma(f32_fma(v187 * v187 * v186, -0.5f, 0.5f), v187, v187) * v186);
                v181 = as_f32((uint32_t)sub_1404d1b30(local_2a8));
            }
            v188 = v181 * v182->f0x2c_f32;
            v189 = v182->f0x34_32;
            v182->f0x34_32 = v189 + 1;
            if ((uint8_t)v179 != 0) {
                v190 = 1.0f - as_f32(local_ec);
                v191 = as_f32((uint32_t)~(int32_t)-(int32_t)(v190 < 0.0f) & as_u32(f32_min_x86(1.0f, v190)));
            } else {
                v191 = 1.0f;
            }
            v192 = f32_fma(v191, (float)v189 * 0.01f + v188, v182->f0x28_f32);
            v182->f0x28_f32 = v192;
            if (v192 >= 1.0f) {
                return;
            }
        }
        a1 = *(ptr_u *)&local_218[272];
        v48 = *(uint128_t *)&local_218[224];
        v12 = *(uint128_t *)&local_218[128];
        v49 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
        a2 = *(ptr_u *)&local_218[256];
        a3 = *(ptr_u *)&local_218[96];
    continue_b22:
        v135 = v135 + 4;
    } while (v133 != v135);
    return;
}

int32_t sub_1404d2cf0(void *a1, void *a2, float a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v6, v7, v8, v11;
    bool v3, v5, v12, v13;
    float v4, v9, v10, v15;
    uint8_t v14;
    uint32_t v16;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a2;
    v2 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a4);
    v3 = !(0.0f > as_f32((uint32_t)v2));
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v5 = 0.0f > v4;
    *(uint128_t *)local_48 = *(uint128_t *)a1;
    *(uint128_t *)&local_48[16] = *(uint128_t *)(((char *)(a1)) + 16);
    v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_48 + ((uint32_t)(0.0f > as_f32((uint32_t)v2)) << 4)), (uint128_t)*(uint32_u *)(local_48 + ((uint32_t)!(0.0f > v4) << 4) + 4), 0, 4, 2, 3), v1), v2);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v7)) {
        return 0;
    }
    v8 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_48 + ((uint32_t)v3 << 4)), (uint128_t)*(uint32_u *)(local_48 + ((uint32_t)v5 << 4) + 4), 0, 4, 2, 3), v1), v2);
    v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    if (v9 > as_f32((uint32_t)v8)) {
        return 0;
    }
    v10 = 1.0f / as_f32(a5);
    v11 = v_fcmp_olt32x4(v6, v_shuffle32x4(v8, v8, 1, 0, 6, 7));
    v12 = !(0.0f > v10);
    v13 = 0.0f > v10;
    v14 = movemask64x2(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
    if ((v14 & 1) == 0) {
        v9 = as_f32((uint32_t)v6);
    }
    if ((v14 & 2) == 0) {
        v7 = v8;
    }
    v15 = (*(float_u *)(local_48 + ((uint32_t)v12 << 4) + 8) - a3) * v10;
    if (v9 > v15) {
        v16 = 0;
    } else if (!((*(float_u *)(local_48 + ((uint32_t)v13 << 4) + 8) - a3) * v10 > as_f32((uint32_t)v7))) {
        v16 = f32_min_x86(v15, as_f32((uint32_t)v7)) > 0.0f;
    } else {
        v16 = 0;
    }
    return v16;
}

uint64_t sub_1404d2e50(struct s_1404d2e50_0 *a1, struct s_1404d2e50_1 *a2)
{
    uint32_t v1, v5, v6, v14, v37, v39;
    uint64_t v2, v7, v9, v15, v17, v19, v20, v21, v22, v23, v24, v27, v28, v30, v31, v32, v35, v36, v38,
        v42, v44, v46, v47, v48, v49, v50, v56, v58, v60, v61;
    struct s_1404d2e50_33 *v3;
    struct s_1404d2e50_32 *v4;
    struct s_1404d2e50_35 *v8;
    uint128_t v10;
    struct s_1404d2e50_34 *v11;
    int32_t v12, v13;
    int64_t v16, v18, v25, v26, v29, v33, v34, v40, v41, v43, v45, v51, v52, v53, v54, v55, v57, v59;
    void *v62;
    uint8_t local_4138[80];
    uint128_t local_40e8;
    uint128_t local_40d8;
    uint8_t local_40c8[28];
    uint8_t local_40a8[48];
    uint8_t local_4078[48];
    uint8_t local_4048[16388];

    __chkstk();
    sub_1452d0140((uint8_t)a2->f0x6c_32, ((struct s_1400262f0_0 *)(a2->f0x240_64)));
    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1404d2e50_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = sub_14511c520(v3);
    VCALL(v3, 142)(v3, &local_40e8, (uint32_t)v7);
    if (__builtin_expect(!!((uint8_t)(v3->f0xfa_8 - 12) < 3), 0)) {
        v8 = (struct s_1404d2e50_35 *)sub_140c45dd0(v3);
        if (v8 != NULL && (v8->f0xc_8 & 1) != 0) {
            sub_1417446b0(((struct s_1400016d0_33 *)(v8->f0x0_64)), v8->f0x2b4_8, local_4048);
            local_40e8 = *(uint128_t *)local_4048;
        }
    }
    *(ptr_u *)&local_4138[40] = v3;
    *(ptr_u *)&local_4138[56] = a1;
    *(uint32_u *)&local_4048[16384] = 0;
    v9 = *(uint64_u *)&local_4138[40];
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    *(ptr_u *)local_40a8 = v3;
    *(ptr_u *)&local_40a8[8] = local_4048;
    *(uint128_t *)&local_40a8[16] = v10;
    *(uint64_u *)&local_40a8[32] = 0x43c8000043c80000;
    *(uint64_u *)&local_40a8[40] = 0x43c8000043c80000;
    *(uint64_u *)&local_4078[32] = 0xffffffff;
    ((fn_t)*(uint64_u *)(v3->f0x0_64 + 560))(v9, local_40c8);
    v11 = ((struct s_140001440_32 *)(*(ptr_u *)&local_4138[40]));
    *(uint64_u *)&local_4078[40] = v_fadd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_40c8[24], (uint128_t)*(uint32_u *)&local_40c8[8], 0, 4, 2, 3), 0xbf0000003f000000);
    local_40d8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    sub_144dc3790(&local_40d8, local_4078);
    *(uint128_t *)&local_4078[16] = local_40e8;
    sub_1452d0190(a2->f0xb4_32, ((void *)(a2->f0xb8_64)), ((fn_t)(sub_145358510)), ((uint64_t)(local_40a8)));
    v12 = *(uint32_u *)&local_4048[16384];
    *(uint64_u *)&local_4138[32] = v12;
    v13 = v12 < 24 ? v12 : 24;
    if (v12 == 0) {
        v14 = v13;
    } else {
        *(uint32_u *)&local_4138[52] = v13;
        v15 = (int64_t)v13 << 4;
        v16 = (int64_t)v13 >> 1;
        if (v16 >= 1) {
            v17 = (int64_t)v13 - 1;
            v18 = v17 >> 1;
            v19 = (uint64_t)local_4138 + (v17 << 4) + 240;
            v20 = (uint64_t)local_4138 + (v18 << 4) + 240;
            for (;;) {
                v21 = v16 - 1;
                v22 = (uint64_t)local_4138 + (v21 << 4);
                v23 = *(uint64_u *)(v22 + 248);
                v24 = *(uint64_u *)(v22 + 240);
                if (__builtin_expect(!!(v16 > v18), 0)) {
                    v25 = v21;
                } else {
                    v26 = v21;
                    do {
                        v27 = v26 << 1;
                        v28 = v27 + 2;
                        v25 = v27 + 1;
                        if (*(uint32_u *)(local_4138 + (v28 << 4) + 248) >= *(uint32_u *)(local_4138 + (v25 << 4) + 248)) {
                            v25 = v28;
                        }
                        *(uint128_u *)(local_4138 + (v26 << 4) + 240) = *(uint128_u *)(local_4138 + (v25 << 4) + 240);
                        v26 = v25;
                    } while (v26 < v18);
                }
                if (((uint8_t)v13 & 1) == 0 && v25 == v18) {
                    *(uint128_u *)v20 = *(uint128_u *)v19;
                    v25 = v17;
                }
                if (v25 < v16) {
                    v29 = v25;
                } else {
                    for (;;) {
                        v29 = (v25 - 1) >> 1;
                        v30 = (uint64_t)local_4138 + (v29 << 4);
                        if (*(uint32_u *)(v30 + 248) >= (uint32_t)v23) break;
                        *(uint128_u *)(local_4138 + (v25 << 4) + 240) = *(uint128_u *)(v30 + 240);
                        if (v29 < v16) goto continue_b20;
                        v25 = v29;
                    }
                    v29 = v25;
                }
            continue_b20:
                v31 = (uint64_t)local_4138 + (v29 << 4);
                *(uint64_u *)(v31 + 240) = v24;
                *(uint64_u *)(v31 + 248) = v23;
                if (v16 > 1) {
                    v16 = v21;
                } else {
                    break;
                }
            }
        }
        v32 = (uint64_t)local_4138 + v15 + 240;
        if (*(int32_u *)&local_4138[32] >= 25) {
            v33 = (int64_t)v13 - 1;
            v34 = v33 >> 1;
            v35 = (uint64_t)local_4138 + (*(uint64_u *)&local_4138[32] << 4) + 240;
            *(ptr_u *)&local_4138[72] = ((char *)((void *)local_4138)) + (v33 << 4) + 240;
            *(ptr_u *)&local_4138[64] = ((char *)((void *)local_4138)) + (v34 << 4) + 240;
            v36 = v32;
            do {
                v37 = *(uint32_u *)(v36 + 8);
                if (v37 >= *(uint32_u *)&local_4048[8]) goto continue_b38;
                v38 = *(uint64_u *)v36;
                v39 = *(uint32_u *)(v36 + 12);
                *(uint128_u *)v36 = *(uint128_u *)local_4048;
                if (v34 < 1) {
                    v40 = 0;
                } else {
                    v41 = 0;
                    do {
                        v42 = v41 << 1;
                        v43 = v42 + 2;
                        v40 = v42 + 1;
                        if (*(uint32_u *)(local_4138 + (v43 << 4) + 248) >= *(uint32_u *)(local_4138 + (v40 << 4) + 248)) {
                            v40 = v43;
                        }
                        *(uint128_u *)(local_4138 + (v41 << 4) + 240) = *(uint128_u *)(local_4138 + (v40 << 4) + 240);
                        v41 = v40;
                    } while (v41 < v34);
                }
                if (((uint8_t)v13 & 1) == 0 && v40 == v34) {
                    *(uint128_u *)*(uint64_u *)&local_4138[64] = *(uint128_u *)*(uint64_u *)&local_4138[72];
                    v40 = v33;
                }
                if (v40 >= 1) {
                    for (;;) {
                        v44 = v40 - 1;
                        v45 = v44 >> 1;
                        v46 = (uint64_t)local_4138 + (v45 << 4);
                        if (*(uint32_u *)(v46 + 248) >= v37) break;
                        *(uint128_u *)(local_4138 + (v40 << 4) + 240) = *(uint128_u *)(v46 + 240);
                        if (v44 <= 1) {
                            v40 = 0;
                            break;
                        }
                        v40 = v45;
                    }
                }
                v47 = (uint64_t)local_4138 + (v40 << 4);
                *(uint64_u *)(v47 + 240) = v38;
                *(uint32_u *)(v47 + 248) = v37;
                *(uint32_u *)(v47 + 252) = v39;
            continue_b38:
                v36 = v36 + 16;
            } while (v36 < v35);
        }
        v11 = ((struct s_140001440_32 *)(*(ptr_u *)&local_4138[40]));
        v14 = *(uint32_u *)&local_4138[52];
        if (*(int32_u *)&local_4138[32] >= 2) {
            do {
                v48 = v32 - 16;
                v49 = *(uint64_u *)v48;
                v50 = *(uint64_u *)(v32 - 8);
                *(uint128_u *)v48 = *(uint128_u *)local_4048;
                v51 = v48 - (uint64_t)local_4048;
                v52 = (v51 >> 4) - 1;
                v53 = v52 >> 1;
                if (v53 < 1) {
                    v54 = 0;
                } else {
                    v55 = 0;
                    do {
                        v56 = v55 << 1;
                        v57 = v56 + 2;
                        v54 = v56 + 1;
                        if (__builtin_expect(!!(*(uint32_u *)(local_4138 + (v57 << 4) + 248) >= *(uint32_u *)(local_4138 + (v54 << 4) + 248)), 0)) {
                            v54 = v57;
                        }
                        *(uint128_u *)(local_4138 + (v55 << 4) + 240) = *(uint128_u *)(local_4138 + (v54 << 4) + 240);
                        v55 = v54;
                    } while (v55 < v53);
                }
                if (((uint8_t)v51 & 0x10) == 0 && v54 == v53) {
                    *(uint128_u *)(local_4138 + (v53 << 4) + 240) = *(uint128_u *)(local_4138 + (v52 << 4) + 240);
                    v54 = v52;
                }
                if (v54 < 1) goto continue_b52;
                for (;;) {
                    v58 = v54 - 1;
                    v59 = v58 >> 1;
                    v60 = (uint64_t)local_4138 + (v59 << 4);
                    if (*(uint32_u *)(v60 + 248) >= (uint32_t)v50) break;
                    *(uint128_u *)(local_4138 + (v54 << 4) + 240) = *(uint128_u *)(v60 + 240);
                    if (v58 <= 1) {
                        v54 = 0;
                        break;
                    }
                    v54 = v59;
                }
            continue_b52:
                v61 = (uint64_t)local_4138 + (v54 << 4);
                *(uint64_u *)(v61 + 240) = v49;
                *(uint64_u *)(v61 + 248) = v50;
                v32 = v48;
            } while (v51 > 16);
        }
    }
    *(uint32_u *)&local_4048[16384] = v14;
    sub_14121d8e0(v11->f0x9c_32, ((struct s_14121d370_2 *)(local_4048)));
    v62 = *(ptr_u *)&local_4138[56];
    return VCALL(v62, 9)(v62, v11, local_4048);
}

void sub_1404d34a0(struct s_1404d34a0_0 *a1, uint32_t a2)
{
    struct s_1404d34a0_32 *v1, *v4, *v18, *v20;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v14, v16;
    int64_t v6, v11, v17, v19, v21, v22, v24;
    v256_t v7, v8, v10, v12, v13, v15;
    struct s_14338ed00_0 *v25;
    void *v26;

    v1 = (struct s_1404d34a0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1404d34a0_32 *)sub_144d9c140(16, (uint64_t)v3 * 1744);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x6d0_64 = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0xda0_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x1470_64 = 0;
        }
        v11 = v11 + 4;
        v4 = ((struct s_1404d34a0_32 *)(((char *)((void *)v4)) + 6976));
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v17 = (uint64_t)v2 * 1744 + (uint64_t)v1;
    v18 = v1;
    for (;;) {
        v19 = v18->f0x0_64;
        if (v19 != 0) {
            v20 = (struct s_1404d34a0_32 *)a1->f0x8_64;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = a1->f0x0_32 - 1;
            v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
            v25 = ((struct s_14338ed00_0 *)(((char *)((void *)v20)) + v24 * 1744));
            if (*(uint64_u *)v25 != 0) {
                v26 = ((char *)((void *)v20)) + 1744;
                do {
                    v24 = ((uint32_t)((v24 * 1744 + (uint64_t)v26 - (uint64_t)v20) >> 4) * 0xda6c0965) & v23;
                    v25 = ((struct s_14338ed00_0 *)(((char *)((void *)v20)) + v24 * 1744));
                } while (*(uint64_u *)v25 != 0);
            }
            sub_14338ed00(v25, v18);
        }
        if ((uint64_t)&v18->f0x6d0_64 == v17) break;
        v18 = ((struct s_1404d34a0_32 *)(((char *)((void *)v18)) + 1744));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
