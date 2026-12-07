#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/audio/audio_140604fa0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/network/network_14121ea60.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/system/system_1419468f0.h"
#include "americas/src/sub_story/game/system/system_1419469d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c600.h"
#include "americas/src/sub_story/game/physics/physics_1420ad190.h"
#include "americas/src/sub_story/game/scene/scene_1420c6ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b740.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/scene/scene_144348f60.h"
#include "americas/src/sub_story/game/scene/scene_144348fd0.h"
#include "americas/src/sub_story/game/scene/scene_1443492f0.h"
#include "americas/src/sub_story/game/audio/audio_14434a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/audio/audio_144f28880.h"
#include "americas/src/sub_story/game/audio/audio_144f84750.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"

void sub_14437eb80(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_141b1c5b0(a1, &local_28);
    sub_14039cca0(local_29, a1);
    return;
}

void sub_14437ebc0(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_141b1c600(a1, &local_28);
    sub_14039ce70(local_29, a1);
    return;
}

void sub_14437ec00(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_141946920(a1, &local_28);
    sub_14039b5a0(local_29, a1);
    return;
}

void sub_14437ec40(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_14434a7f0(a1, &local_28);
    sub_14039b5a0(local_29, a1);
    return;
}

void sub_14437ec80(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_141946b40(a1, &local_28);
    sub_14039c820(local_29, a1);
    return;
}

void sub_14437ecc0(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_141946af0(a1, &local_28);
    sub_14039af80(local_29, a1);
    return;
}

void sub_14437ed00(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_14159c200(a1, &local_28);
    sub_14039b390(local_29, a1);
    return;
}

void sub_14437ed40(struct s_1440ab850_0 *a1, uint128_t a2)
{
    uint8_t local_11[1];

    sub_144349420(a1, a2);
    sub_14436b7d0(local_11, a1);
    return;
}

void sub_14437ed70(struct s_1440ab850_0 *a1, uint128_t a2)
{
    uint8_t local_11[1];

    sub_144349470(a1, a2);
    sub_14436b800(local_11, a1);
    return;
}

void sub_14437eda0(struct s_14408f020_0 *a1, uint128_t a2)
{
    sub_14121ea60(a1, a2);
    sub_1400044d0(a1, 0.0); return;
}

void sub_14437edc0(struct s_14408f020_0 *a1, uint128_t a2)
{
    sub_1420c6ad0(a1, a2);
    sub_1420ad190(a1, 0.0); return;
}

void sub_14437ede0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_144348f60(a1, a2); return;
}

void sub_14437edf0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_144348fd0(a1, a2); return;
}

uint64_t sub_14437ee00(void *a1, struct s_1440ab850_0 *a2)
{
    return sub_1440ab8f0(a2, 0x9aa2352a, *(uint32_u *)a1);
}

void sub_14437ee10(struct s_14437ee10_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v9, v13, v15, v16, v19, v20, v21;
    void *v2, *v4, *v11, *v12;
    uint64_t v3, v8, v10, v14, v17, v18;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 88;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
        return;
    }
    v5 = *(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 88);
    for (; v5 != a2; v5 = v6, v3 = v7) {
        for (;;) {
            v7 = (uint32_t)v3 + 1;
            if (v7 >= v1) {
                if (v7 == v1) {
                    return;
                }
                v3 = v7;
            } else {
                v6 = *(uint32_u *)(v2 + (uint64_t)v7 * 88);
                if (v6 != 0) break;
                v3 = v7;
            }
        }
    }
    for (;;) {
        v8 = (uint32_t)v3;
        if (*(uint32_u *)(v2 + v8 * 88) != 0) break;
        v9 = (uint32_t)v3 + 1;
        if (__builtin_expect(!!(v1 == v9), 0)) {
            v8 = v1;
            break;
        }
        v3 = v9;
    }
    v10 = v8 * 88;
    v11 = v2 + v10;
    v12 = v2 + (uint64_t)((v1 - 1) & ((uint32_t)((v10 + 88) >> 3) * 0xba2e8ba3)) * 88;
    v13 = *(uint32_u *)v12;
    v14 = v1;
    v15 = v13;
    while (v15 != 0) {
        v16 = v14 - 1;
        v17 = (uint32_t)v14;
        v18 = (uint64_t)(v15 & v16) * 88 + (uint64_t)v2;
        if ((uint32_t)((((uint64_t)v11 < v18 ? v17 : 0) * 88 + (uint64_t)v11 - v18) >> 3) * 0xba2e8ba3 >= (uint32_t)((((uint64_t)v12 >= v18 ? 0 : v17) * 88 + (uint64_t)v12 - v18) >> 3) * 0xba2e8ba3) {
            v19 = v16;
        } else {
            *(uint32_u *)v11 = v15;
            sub_140604fb0(v11 + 8, v12 + 8);
            v20 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v19 = v20 - 1;
            v14 = v20;
            v11 = v12;
        }
        v12 = v2 + (uint64_t)(((uint32_t)(((uint64_t)v12 - (uint64_t)v2 + 88) >> 3) * 0xba2e8ba3) & v19) * 88;
        v21 = *(uint32_u *)v12;
        v15 = v21;
    }
    *(uint32_u *)v11 = 0;
    sub_144f28880(v11 + 8);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t sub_14437ef90(struct s_14437ef90_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
    v3 = a1->f0x4_32 & 0x7fffffff;
    v4 = (uint64_t)v3 << 2;
    v5 = v2 + v4;
    if (v3 == 0) {
        return v2 != v5;
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return v2 != v5;
        }
        v2 = v2 + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    return v5 != v5;
}

void sub_14437efe0(struct s_14437efe0_0 *a1, struct s_144da64b0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v5, *v7, *v9;
    uint64_t v4, v6, v8;

    v1 = a5;
    v2 = a6;
    if (sub_1450284c0(a1->f0x188_64) == 0 || v2 > 4) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (void *)a1 + 24;
        v4 = sub_14437f0f0(a1->f0x190_64, a3);
        sub_14437f110(v3, a2, a3, v1, v4);
        break;
    case 1:
        v5 = (void *)a1 + 24;
        v6 = sub_14437f0f0(a1->f0x190_64, a3);
        sub_14437f1b0(v5, a2, a3, v1, v6);
        break;
    case 2:
        v7 = (void *)a1 + 24;
        v8 = sub_14437f0f0(a1->f0x190_64, a3);
        sub_14437f250(v7, a2, a3, v1, v8);
        break;
    case 3:
        break;
    case 4:
        v9 = (void *)a1 + 24;
        sub_14437f310(v9, a3, v1, sub_14437f2f0(a1->f0x190_64, a3)); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_14437f0f0(uint64_t a1, uint32_t a2)
{
    return sub_140e07b30(sub_1452a14f0(a1), a2) + 16;
}

void sub_14437f110(struct s_14437ee10_0 *a1, struct s_144da64b0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_9c;
    uint8_t local_98[17];
    uint8_t local_80[80];

    v1 = a5;
    local_9c = a3;
    sub_14437ee10(a1, a3);
    sub_14437fb50(local_80, a4, a3, a2, v1);
    sub_14437f3f0(a1, local_98, &local_9c);
    if (*(uint8_t *)&local_98[16] == 1) {
        sub_140604fa0(*(uint64_u *)local_98 + (uint64_t)*(uint32_u *)&local_98[12] * 88 + 8, local_80);
    }
    sub_144f28880(local_80);
    return;
}

void sub_14437f1b0(struct s_14437ee10_0 *a1, struct s_144da64b0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_9c;
    uint8_t local_98[17];
    uint8_t local_80[80];

    v1 = a5;
    local_9c = a3;
    sub_14437ee10(a1, a3);
    sub_14437fa30(local_80, a4, a3, a2, v1);
    sub_14437f3f0(a1, local_98, &local_9c);
    if (*(uint8_t *)&local_98[16] == 1) {
        sub_140604fa0(*(uint64_u *)local_98 + (uint64_t)*(uint32_u *)&local_98[12] * 88 + 8, local_80);
    }
    sub_144f28880(local_80);
    return;
}

void sub_14437f250(struct s_14437ee10_0 *a1, struct s_144da64b0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_9c;
    uint8_t local_98[17];
    uint8_t local_80[80];

    v1 = a5;
    local_9c = a3;
    sub_14437ee10(a1, a3);
    sub_14437f820(local_80, a4, a3, a2, v1);
    sub_14437f3f0(a1, local_98, &local_9c);
    if (*(uint8_t *)&local_98[16] == 1) {
        sub_140604fa0(*(uint64_u *)local_98 + (uint64_t)*(uint32_u *)&local_98[12] * 88 + 8, local_80);
    }
    sub_144f28880(local_80);
    return;
}

uint64_t sub_14437f2f0(uint64_t a1, uint32_t a2)
{
    return sub_140e07b30(sub_1452a14f0(a1), a2) + 8;
}

void sub_14437f310(struct s_14437ee10_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_78[80];

    local_94 = a2;
    sub_14437ee10(a1, a2);
    sub_14437f3a0(local_78, a3, a2, a4);
    sub_14437f3f0(a1, local_90, &local_94);
    if (*(uint8_t *)&local_90[16] == 1) {
        sub_140604fa0(*(uint64_u *)local_90 + (uint64_t)*(uint32_u *)&local_90[12] * 88 + 8, local_78);
    }
    sub_144f28880(local_78);
    return;
}

struct s_14437f3a0_0 *sub_14437f3a0(struct s_14437f3a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x48_8 = 0;
    if (a3 == 0x64579385) {
        a1->f0x48_8 = 1;
        sub_140458ac0(a1, 0x2deefadd, a2, 4);
        sub_1401b83c0(a1, a4);
    }
    return a1;
}

void sub_14437f3f0(struct s_14437f3f0_0 *a1, struct s_14437f3f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v7, v8, v9, v11, v12, v13, v14;
    uint64_t v4, v5;
    void *v6;
    uint8_t v10;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b8;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = a1->f0x8_64;
        v5 = v2 & v3;
        v6 = (void *)(v4 + v5 * 88);
        v7 = *(uint32_u *)v6;
        if (v7 != v2) {
            v8 = v7;
            while (v8 != 0) {
                v5 = ((uint32_t)(((uint64_t)v6 - v4 + 88) >> 3) * 0xba2e8ba3) & v3;
                v6 = (void *)(v4 + v5 * 88);
                v9 = *(uint32_u *)v6;
                if (v9 == v2) goto L_b11;
                v8 = v9;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            *(uint32_u *)v6 = v2;
            v10 = 1;
            v4 = a1->f0x8_64;
            v11 = a1->f0x0_32;
            v12 = (uint32_t)(((uint64_t)v6 - v4) >> 3) * 0xba2e8ba3;
            if (v11 == v12) {
                v13 = v12;
                v5 = v12;
                break;
            }
            v5 = v12;
            for (;;) {
                if (*(uint32_u *)(v4 + (uint64_t)(uint32_t)v5 * 88) != 0) {
                    v13 = v11;
                    goto break_b15;
                }
                v14 = (uint32_t)v5 + 1;
                if (v11 == v14) {
                    v13 = v11;
                    v5 = v13;
                    goto break_b15;
                }
                v5 = v14;
            }
        }
        for (;;) {
        L_b11:
            if (v1 == (uint32_t)v5) break;
            if (*(uint32_u *)(v4 + (uint64_t)(uint32_t)v5 * 88) != 0) {
                v13 = v1;
                v10 = 0;
                goto break_b15;
            }
            v5 = (uint32_t)v5 + 1;
        }
        v13 = v1;
        v10 = 0;
        v5 = v13;
        break;
    continue_b8:
        sub_14437f4f0(a1, v1 << 1);
    }
break_b15:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v10;
    return;
}

void sub_14437f4f0(struct s_14437f4f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v24, *v29, *v30, *v31;
    int32_t v2, v3, v25, v27;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v23, v26, v28;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, (uint64_t)v3 * 88);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = (uint64_t)v4;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 88) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 176) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 264) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 352) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 440) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 528) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 616) = 0;
        }
        v11 = v11 + 8;
        v4 = v4 + 704;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = (uint64_t)v2 * 88 + (uint64_t)v1;
    v24 = v1;
    do {
        v25 = *(uint32_u *)v24;
        if (v25 == 0) goto continue_b27;
        v26 = a1->f0x8_64;
        v27 = a1->f0x0_32 - 1;
        v28 = v27 & v25;
        v29 = (void *)(v26 + v28 * 88);
        if (*(uint32_u *)v29 != 0) {
            v30 = (void *)(v26 + 88);
            do {
                v28 = ((uint32_t)((v28 * 88 + (uint64_t)v30 - v26) >> 3) * 0xba2e8ba3) & v27;
                v29 = (void *)(v26 + v28 * 88);
            } while (*(uint32_u *)v29 != 0);
        }
        v31 = v24 + 8;
        *(uint32_u *)v29 = v25;
        sub_140604fa0(v29 + 8, v31);
        sub_144f28880(v31);
        *(uint32_u *)v24 = 0;
    continue_b27:
        v24 = v24 + 88;
    } while ((uint64_t)v24 != v23);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

struct s_14437f820_0 *sub_14437f820(struct s_14437f820_0 *a1, uint32_t a2, uint32_t a3, struct s_144da64b0_0 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;
    uint8_t local_70[9];
    uint8_t local_60[16];
    uint8_t local_50[32];

    a1->f0x48_8 = 0;
    if (a3 == 0x4a6a3968) {
        a1->f0x48_8 = 5;
        sub_140458ac0(a1, 0x2deefadd, a2, 2);
    } else {
        v1 = a5;
        if (a3 == 0x1ba6c01f) {
            v2 = (void *)a1 + 32;
            a1->f0x48_8 = 4;
            *(v256_u *)&a1->f0x8_8 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = 4;
            a1->f0x40_32 = 0;
            sub_140458ac0(local_70, 0x2deefadd, a2, 2);
            a1->f0x0_64 = *(uint64_u *)local_70;
            a1->f0x8_8 = *(uint8_t *)&local_70[8];
            if ((void *)local_70 != a1) {
                a1->f0x18_64 = (uint64_t)v2;
                a1->f0x10_64 = 4;
                sub_140605080((void *)a1 + 16, local_60);
            }
            *(uint32_u *)&local_60[4] = 0;
            v3 = *(uint64_u *)&local_60[8];
            if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 0)) {
                sub_144d9c130(v3);
            }
            sub_1401b83c0(a1, v1);
            v4 = sub_144f215a0(a4);
        } else {
            if (a3 != 0xf5d26b83) {
                return a1;
            }
            if ((uint32_t)sub_145242f60(a4) == 13) {
                if ((uint8_t)sub_14045af10(a4) != 0) {
                    return a1;
                }
                a1->f0x48_8 = 1;
                sub_140458ac0(a1, 0x2deefadd, a2, 2);
                sub_1401b83c0(a1, v1);
                return a1;
            }
            v5 = (void *)a1 + 32;
            a1->f0x48_8 = 3;
            *(v256_u *)&a1->f0x8_8 = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            a1->f0x18_64 = (uint64_t)v5;
            a1->f0x10_32 = 4;
            a1->f0x40_32 = 0;
            sub_140458ac0(local_70, 0x2deefadd, a2, 2);
            a1->f0x0_64 = *(uint64_u *)local_70;
            a1->f0x8_8 = *(uint8_t *)&local_70[8];
            if ((void *)local_70 != a1) {
                a1->f0x18_64 = (uint64_t)v5;
                a1->f0x10_64 = 4;
                sub_140605080((void *)a1 + 16, local_60);
            }
            *(uint32_u *)&local_60[4] = 0;
            v6 = *(uint64_u *)&local_60[8];
            if (__builtin_expect(!!((uint64_t)local_50 != v6 && v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            sub_1401b83c0(a1, v1);
            v4 = sub_145242f60(a4);
        }
        a1->f0x40_32 = v4;
    }
    return a1;
}

struct s_14437fa30_0 *sub_14437fa30(struct s_14437fa30_0 *a1, uint32_t a2, uint32_t a3, struct s_144da64b0_0 *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x48_8 = 0;
    if (a3 == 0xf9305c2d) {
        if ((uint32_t)sub_145242f60(a4) == 0) {
            if ((uint8_t)sub_14045af10(a4) == 0) {
                a1->f0x48_8 = 1;
                sub_140458ac0(a1, 0x2deefadd, a2, 1);
                sub_14437faa0(a1, v1);
            }
        }
    }
    return a1;
}

void sub_14437faa0(struct s_14437faa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    v1 = a1->f0x14_32;
    if (v1 != a1->f0x10_32) {
        v2 = v1;
        v3 = (void *)a1->f0x18_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = (void *)a1 + 32;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x14_32;
        }
        if (v5 != 0) {
            memcpy(v3, a1->f0x18_64, (uint64_t)v5 << 3);
        }
        v6 = (void *)a1->f0x18_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = (uint64_t)v3;
        a1->f0x10_32 = v4;
        v2 = a1->f0x14_32;
    }
    a1->f0x14_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}

struct s_14437fb50_0 *sub_14437fb50(struct s_14437fb50_0 *a1, uint32_t a2, uint32_t a3, struct s_144da64b0_0 *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x48_8 = 0;
    if (a3 != 0x45f90aaf) {
        if (a3 != 0x22130266) {
            return a1;
        }
        if ((uint8_t)sub_14045af10(a4) != 0) {
            return a1;
        }
    }
    a1->f0x48_8 = 1;
    sub_140458ac0(a1, 0x2deefadd, a2, 0);
    sub_1401b83c0(a1, v1);
    return a1;
}

void sub_14437fbb0(struct s_14437efe0_0 *a1, struct s_144da64b0_0 *a2, uint32_t a3)
{
    sub_14437efe0(a1, a2, 0x64579385, 0x64579385, a3, 4);
    return;
}

void sub_14437fbe0(void *a1, struct s_14437fbe0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint8_t *)a1 = 1;
    if (a2->f0x44_8 == 0) {
        v1 = (void *)a2->f0x18_64;
        sub_144e46d90(*(uint64_u *)v1, local_38);
        sub_144f84a10(&local_69, &local_68, a2->f0x40_32, local_38);
        v2 = local_69;
        *(uint8_t *)a1 = v2;
        if ((v2 & 1) == 0) {
            return;
        }
        v3 = local_68;
        v4 = (uint64_t)local_48;
    } else {
        v1 = (void *)a2->f0x18_64;
        sub_144e46d90(*(uint64_u *)v1, &local_68);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v3 = local_68;
        v4 = (uint64_t)local_58;
    }
    *(uint128_t *)v4 = v3;
    sub_144f84750(a2->f0x14_32, v1, v4);
    return;
}

void sub_14437fca0(void *a1, struct s_14437fca0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a2->f0x18_64;
    sub_144e46d90(*(uint64_u *)v1, local_38);
    sub_144f84a10(&local_59, &local_58, a2->f0x40_32, local_38);
    v2 = local_59;
    *(uint8_t *)a1 = v2;
    if ((v2 & 1) != 0) {
        local_48 = local_58;
        sub_144f84750(a2->f0x14_32, v1, &local_48);
    }
    return;
}

void sub_14437fd10(void *a1, struct s_14437fd10_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    *(uint8_t *)a1 = 1;
    v1 = (void *)a2->f0x18_64;
    sub_144e46d90(*(uint64_u *)v1, &local_38);
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(9.999999e-9f > as_f32((uint32_t)v5))) {
        v6 = rsqrtps(v5);
        local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_144f84750(a2->f0x14_32, v1, &local_48);
    } else {
        *(uint8_t *)a1 = 0;
    }
    return;
}

void sub_14437fdb0(void *a1, uint128_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_14437eda0(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), a2); return;
}

void sub_14437fe00(void *a1, uint128_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_14437edc0(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), a2); return;
}

void sub_14437fe50(void *a1, void *a2)
{
    sub_14016ef30(a1, a2); return;
}

void sub_14437fe60(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        if ((uint32_t)sub_145242f60(sub_145028480(*(uint64_u *)(*(uint64_u *)a1 + 400))) != 0) {
            local_28 = *(uint128_t *)a2;
            sub_14437ec00(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
        }
    }
    return;
}

void sub_14437fed0(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        if ((uint32_t)sub_145242f60(sub_145028480(*(uint64_u *)(*(uint64_u *)a1 + 400))) == 0) {
            local_28 = *(uint128_t *)a2;
            sub_14437ec40(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
        }
    }
    return;
}

void sub_14437ff40(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437ec80(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_14437ff90(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437ecc0(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_14437ffe0(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437ed00(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_144380030(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437eb80(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_144380080(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437ebc0(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_1443800d0(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14437ec00(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), &local_28);
    }
    return;
}

void sub_144380120(void *a1, uint128_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_14437ed40(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), a2); return;
}

void sub_144380170(void *a1, uint128_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_14437ed70(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), a2); return;
}

void sub_1443801c0(struct s_14437ee10_0 *a1, uint32_t a2, struct s_144da64b0_0 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_78[80];

    v1 = a5;
    local_94 = a2;
    sub_14437ee10(a1, a2);
    sub_14437fb50(local_78, a4, 0x45f90aaf, a3, v1);
    sub_14437f3f0(a1, local_90, &local_94);
    if (*(uint8_t *)&local_90[16] == 1) {
        sub_140604fa0(*(uint64_u *)local_90 + (uint64_t)*(uint32_u *)&local_90[12] * 88 + 8, local_78);
    }
    sub_144f28880(local_78);
    return;
}
