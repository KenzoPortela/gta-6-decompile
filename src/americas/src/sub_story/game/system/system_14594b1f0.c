#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc6c0.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b2e0.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/script/script_141967df0.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_14594b1f0(struct s_14594b1f0_0 *a1, struct s_14594b1f0_1 *a2)
{
    uint32_t v1, v3;
    struct s_14594b1f0_32 *v2;
    struct s_14594b1f0_33 *v4;
    struct s_14594b1f0_34 *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14594b1f0_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        a1->f0x0_32 = (uint32_t)sub_144e68600(v2->f0xc4_32, v2->f0xc8_64);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_14594b1f0_33 *)sub_144fc0920(v3);
    if (v4 != NULL) {
        a1->f0x4_32 = v4->f0xe0_32;
        sub_14594b340(v4, (void *)a1 + 8);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_14594b1f0_34 *)sub_144f516d0(v3);
    if (v5 != NULL) {
        a1->f0x18_8 = v5->f0x4a9_8 >> 7;
    }
    return;
}

void sub_14594b280(struct s_14594b280_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14594b2e0(struct s_14594b2e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 * 112);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14594b340(struct s_14594b340_0 *a1, struct s_14594b340_1 *a2)
{
    uint128_t xmm4;
    uint32_t v1, v22;
    uint128_t v2, v7;
    uint64_t v3, v4, v9, v13, v14, v16, v18, v19, v24;
    v256_t v5, v6, v8, v11, v12, v15, v17, v20, v21;
    void *v10;
    struct s_14594b340_32 *v23;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (uint64_t)v1 * 48 - 48;
        v4 = (v3 / 48 + 8) & 0xfffffffffffffff8;
        v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
        v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 5);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = (void *)(a2->f0x8_64 + 352);
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v10 - 336) = 0x1ffff;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 288) = 0x1ffff;
            }
            v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(v10 - 240) = 0x1ffff;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 192) = 0x1ffff;
            }
            v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 144) = 0x1ffff;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v10 - 96) = 0x1ffff;
            }
            v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v10 = 0x1ffff;
            }
            v9 = v9 + 8;
            v10 = v10 + 384;
        } while (v4 != v9);
    }
    a2->f0x4_32 = 0;
    v22 = a1->f0x14_32;
    if (v22 == 0) {
        return;
    }
    v23 = (struct s_14594b340_32 *)a1->f0x18_64;
    v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
    do {
        if (v23->f0x18_32 != 0) {
            sub_14594b5e0(a2, v23);
        }
        v23 = (void *)v23 + 48;
        v24 = v24 - 48;
    } while (v24 != 0);
    return;
}

struct s_14193b2e0_0 *sub_14594b5e0(struct s_14594b5e0_0 *a1, struct s_14193b390_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_14193b2e0_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141967df0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 48;
    if (v3 != NULL) {
        sub_14193b2e0(v4, a2);
    }
    return v4;
}
