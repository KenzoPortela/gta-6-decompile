#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/animation/animation_14134d210.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/weapons/weapons_141508cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14173f940.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d888f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142223770.h"
#include "americas/src/sub_story/game/renderer/renderer_142750f80.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2630.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"
#include "americas/src/sub_story/game/audio/audio_1458dcd10.h"
#include "americas/src/sub_story/game/weapons/weapons_145b271a0.h"

void sub_143049bd0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    struct s_1452dfd90_0 *v6;

    v1 = 0;
    v2 = 8;
    do {
        v3 = v1 << 1;
        v4 = *(ptr_u *)(((char *)(a2)) + v3 + 8);
        if (v4 == NULL) {
            v5 = (uint64_t)a1 + v3 + 8;
            if (*(uint64_u *)v5 == 0) goto continue_b7;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1452dfd90(v6, ((char *)(a1)) + v2);
            }
            *(uint64_u *)v5 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        } else {
            sub_1452dfc40(((char *)(a1)) + v2, ((struct class_1463ca1c0 *)(VCALL(v4, 4)(v4))));
            *(uint32_u *)(((char *)(a1)) + v1 + 136) = *(uint32_u *)(((char *)(a2)) + v1 + 136);
        }
    continue_b7:
        v1 = v1 + 4;
        v2 = v2 + 8;
    } while (v1 != 64);
    return;
}

struct s_141abcea0_0 *sub_143049c70(struct s_143049c70_0 *a1)
{
    struct s_143049c70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct s_141abcea0_0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_141abcea0_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_141abcea0(v10);
            sub_143049bd0(v10, a1);
            v11 = ((char *)((void *)v10)) + 204;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffffffc) | (a1->f0xcc_32 & 3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143049d30(struct s_143049d30_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v3, v4;
    struct s_143049d30_32 *v2;
    void *v5;
    uint64_t v6, v12;
    struct s_143049d30_34 *v7;
    v256_t v8, v9, v13, v14, v15, v16, v17, v18, v19, v22, v23;
    uint128_t v10, v11, v20;
    struct s_14183f7c0_1 *v21;

    v1 = a1->f0xc8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_143049d30_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v6) + 1616))), 45);
    if (v7 == NULL) {
        return;
    }
    v8 = concat256_128(ymm4h, xmm4);
    v9 = v_eq32x8(v8, v8);
    v10 = trunc128_256(v9);
    v11 = extract128_256(v9, 128);
    v12 = 0;
    for (;;) {
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(((char *)((void *)a1)) + 104), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(((char *)((void *)a1)) + 72), v256(0, 0, 0, 0))));
        v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
        v15 = concat256_128(v11, v10);
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(((char *)((void *)a1)) + 40), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(((char *)((void *)a1)) + 8), v256(0, 0, 0, 0))));
        v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
        v18 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v15)), v_truncsats32to16x8(xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v15)));
        v19 = v_shuffle64x4(v18, v18, 0, 2, 1, 3);
        v20 = ((uint128_t)v_truncsats16to8x8(extract128_256(v19, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v19));
        if (v12 >= popcnt32(movemask8x16(v_shuffle32x4(v20, v20, 0, 2, 1, 3)))) break;
        v21 = ((struct s_14183eea0_39 *)(*(ptr_u *)(((char *)((void *)a1)) + (v12 << 3) + 8)));
        if (__builtin_expect(!!(v21 != NULL && v12 > v7->f0x128_32), 1)) {
            sub_14183f7c0(*(uint32_u *)v6, v21);
            v22 = concat256_128(__clobbered_ymm4h, v10);
            v23 = v_eq32x8(v22, v22);
            v10 = trunc128_256(v23);
            v11 = extract128_256(v23, 128);
        }
        v12 = v12 + 1;
    }
    return;
}

uint64_t sub_143049e70(void)
{
    struct s_14173f940_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14173f940_0 *)&g_149e1db60;
    v2 = 0;
    do {
        *(uint8_t *)(g_149e1dae0 + v2) = 0;
        v3 = sub_14173f940(v1);
        *(uint64_u *)(g_147f04000 + (v2 << 3)) = 0xffffffff;
        v1 = ((struct s_14173f940_0 *)(((char *)((void *)v1)) + 216));
        v2 = v2 + 1;
    } while (v2 != 128);
    return v3;
}

int32_t sub_143049ed0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_143049ed0_32 *v2;
    uint64_t v4;
    struct s_142223770_0 *v5;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_143049ed0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        v3 = (void *)VCALL(&v2->f0x8_64, 4)(((char *)((void *)v2)) + 8);
        v4 = VCALL(v3, 1)(v3);
        v5 = (struct s_142223770_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, v4, 0);
        if (v5 != NULL) {
            return sub_143049f50(v5, a2, a3);
        }
    }
    return 0xffffffff;
}

int32_t sub_143049f50(struct s_142223770_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143049f50_32 *v1;
    uint32_t v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_4c = a3;
    local_50 = a2;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = &local_4c;
    *(ptr_u *)&local_40[16] = &local_48;
    local_48 = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_143049fd0;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_142223770(a1, ((struct s_140007b80_0 *)(local_28)));
    v1 = (struct s_143049f50_32 *)local_48;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x10_32;
    }
    return v2;
}

int32_t sub_143049fd0(struct s_143049fd0_0 *a1, struct s_143049fd0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x10_32;
    if (v1 > 127) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        if (*(uint32_u *)(g_147f04000 + v3) != *(uint32_u *)a1->f0x0_64 || *(uint32_u *)(g_147f04004 + v3) != *(uint32_u *)a1->f0x8_64) {
            v2 = 0;
        } else {
            *(ptr_u *)a1->f0x10_64 = a2;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_14304a010(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_149e1db68 + (uint64_t)a1 * 216) != 0;
}

struct class_1463bcbf0 *class_1463bcbf0::ctor(struct s_14048a690_39 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint8_t a21, uint8_t a22, uint8_t a23, uint32_t a24)
{
    uint32_t v1, v2, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v12;
    void *v21;
    uint64_t v22, v23;

    v1 = a15;
    v2 = a24;
    v3 = a23;
    v4 = a22;
    v5 = a21;
    v6 = a20;
    v7 = a19;
    v8 = a18;
    v9 = a17;
    v10 = a5;
    v11 = a14;
    v12 = a16;
    v13 = a6;
    v14 = a7;
    v15 = a8;
    v16 = a9;
    v17 = a10;
    v18 = a11;
    v19 = a12;
    v20 = a13;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v21 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1463bcbf0_vtbl *)((void *)&g_1463bcbf0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v21)));
    *(uint128_t *)v21 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = a3;
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x19c_32 = as_u32(a4);
    this->f0x1a0_32 = 0;
    this->f0x1a4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = v10;
    this->f0x1d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d4_32 = v13;
    this->f0x1d8_32 = 0;
    this->f0x1dc_8 = 0;
    this->f0x1f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f4_32 = v14;
    this->f0x1f8_32 = 0;
    this->f0x1fc_8 = 0;
    this->f0x210_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x214_32 = v15;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    this->f0x234_32 = v16;
    this->f0x238_32 = 0;
    this->f0x23c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_32 = 0;
    this->f0x254_32 = v17;
    this->f0x258_32 = 0;
    this->f0x25c_8 = 0;
    this->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x274_32 = v18;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 0;
    this->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x294_32 = v19;
    this->f0x298_32 = 0;
    this->f0x29c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_32 = v20;
    this->f0x2b8_32 = 0;
    this->f0x2bc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_32 = v11;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_8 = v12;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_8 = v9;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x318_8 = v8;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x330_8 = v7;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x348_8 = v6;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_8 = v5;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x378_8 = v4;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_8 = v3;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a8_32 = v2;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3c0_32 = v1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x29;
    if ((*(uint8_t *)&g_14a955015 & 2) == 0) {
        v22 = atomic_or64((uint64_t)&g_14a955010, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x20000000000) == 0) {
        v23 = atomic_or64((uint64_t)&g_14a955090, 0x20000000000);
    }
    return this;
}

struct class_1463bcbf0 *class_1463bcbf0::vf4()
{
    struct s_14304a460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v12, v13, v14, v15, v16, v17, v18, v21, v28, v29, v30, v31;
    void *v9;
    struct class_1463bcbf0 *v10;
    uint128_t v19;
    uint8_t v20, v22, v23, v24, v25, v26, v27;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint32_t local_80;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463bcbf0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x2b4_32;
            v12 = this->f0x294_32;
            v13 = this->f0x274_32;
            v14 = this->f0x254_32;
            v15 = this->f0x234_32;
            v16 = this->f0x214_32;
            v17 = this->f0x1f4_32;
            v18 = this->f0x1d4_32;
            v19 = this->f0x19c_32;
            v20 = this->f0x378_8;
            v21 = this->f0x3a8_32;
            v22 = this->f0x360_8;
            v23 = this->f0x348_8;
            v24 = this->f0x330_8;
            v25 = this->f0x318_8;
            v26 = this->f0x300_8;
            v27 = this->f0x2e8_8;
            v28 = this->f0x3c0_32;
            v29 = this->f0x2d0_32;
            v30 = this->f0x1b8_32;
            v31 = this->f0x180_32;
            local_88 = this->f0x390_8;
            local_90 = v20;
            local_80 = v21;
            local_98 = v22;
            ((struct class_1463bcbf0 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), v31, v19, v30, v18, v17, v16, v15, v14, v13, v12, v11, v29, v28, v27, v26, v25, v24, v23, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463bcbf0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else if (a2 == 1) {
            if (a3 == 1) {
                sub_14304a710(this, ((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14304a6e0(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14304a6e0(struct class_1463bcbf0 *a1)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14304a710(struct class_1463bcbf0 *a1, struct s_14304a710_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v11;
    uint64_t v4;
    struct s_14304a710_32 *v5;
    void *v8;
    int32_t v9;
    float v10, v12, v18;
    uint128_t v13, v14, v15, v16, v17, v19;
    struct s_1452a2f40_0 *v20;
    uint8_t local_518[20];
    uint8_t local_504[52];
    uint8_t local_4c4[68];
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[392];
    uint8_t local_150[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_478)));
    v1 = a1->f0x3a8_32;
    *(uint32_u *)&local_478[144] = v1 != 0 ? v1 : 0xe4df46d5;
    v2 = a1->f0x158_32;
    v3 = a1->f0x2d0_32;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v2 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_478)), ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), 0);
                        goto L_b7;
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), local_518);
    sub_145338810(((struct s_1401013c0_1 *)(local_478)), local_518);
L_b7:
    sub_1452a2630(((struct s_1452a2630_0 *)(local_4c4)));
    *(uint32_u *)&local_4c4[64] = a1->f0x2d0_32;
    *(uint32_u *)&local_4c4[24] = a1->f0x300_8;
    *(uint32_u *)&local_4c4[16] = a1->f0x318_8;
    *(uint32_u *)&local_4c4[20] = a1->f0x330_8;
    *(uint32_u *)&local_4c4[8] = a1->f0x348_8;
    *(uint32_u *)&local_4c4[12] = a1->f0x360_8;
    *(uint32_u *)local_4c4 = a1->f0x378_8;
    *(uint32_u *)&local_4c4[4] = a1->f0x390_8;
    sub_1414ea5e0(((struct s_140762e30_33 *)(local_478)), local_4c4);
    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(local_504)));
    v9 = a1->f0x180_32;
    if (v9 >= 1) {
        *(uint32_u *)&local_504[8] = v9;
    }
    v10 = a1->f0x19c_f32;
    v11 = a1->f0x1b8_32;
    *(uint32_u *)&local_504[12] = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v10), 0, 32), 0x40490fdb, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 0.0f), 0x40490fdb, (uint128_t)as_u32(v10)));
    *(uint32_u *)&local_504[16] = v11;
    v12 = a1->f0x234_f32;
    v13 = a1->f0x274_32;
    v14 = a1->f0x2b4_32;
    v15 = a1->f0x294_32;
    v16 = v_shuffle32x4((uint128_t)a1->f0x1d4_32, (uint128_t)a1->f0x1f4_32, 0, 4, 2, 3);
    v17 = v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v16) | v_fcmp_ole32x4(v16, 0);
    v18 = a1->f0x214_f32;
    v19 = a1->f0x254_32;
    *(v256_u *)&local_504[20] = v_select32x8(v_shl32x8(v_zext16to32x8(v_shuffle32x4(v_shuffle32x4(pshufb(v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v12), 0, 4, 2, 3), v19, 0, 1, 4, 3), v13, 0, 1, 2, 4), 0xbfc90fdbbfc90fdb), u128(0xd0c0908, 0x504010000000000)), v_shuffle16x8(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7), 4, 1, 2, 3), pshufb(v_fcmp_olt32x4(v_shuffle32x4(v15, v14, 0, 4, 2, 3), 0), u128(0x504010000000000, 0x0)), 0, 1, 2, 7)), 31), *(v256_u *)&g_14616ab00, concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v13, 0, 4, 2, 3), v15, 0, 1, 4, 3), v14, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v16, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v18)), 0, 32), 0, 1, 4, 3), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v12)), 0, 32), 0, 1, 2, 4)));
    sub_140ba5e90(((struct s_14048acc0_0 *)(local_2d8)), (v3 >> 14) & 1, a1->f0x3c0_32, ((struct s_140ba6090_0 *)(local_504)), ((uint64_t)(local_478)), 1, 0);
    v20 = (struct s_1452a2f40_0 *)sub_144f99170(a2->f0x9c_32);
    if (v20 != NULL) {
        sub_1452a2f40(v20, ((char *)((void *)v20)) + 6312, ((struct s_1401013c0_1 *)(local_2d8)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_1452a2430(local_150);
    sub_1452a2430(local_2f0);
    return;
}

struct class_1463bd010 *class_1463bd010::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bd010_vtbl *)((void *)&g_1463bd010));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2a;
    if ((*(uint8_t *)&g_14a955015 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x40000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x40000000000);
    }
    return this;
}

struct class_1463bd010 *class_1463bd010__vf4(void)
{
    struct s_14304ab20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463bd010 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1463bd010 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bd010 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463bd010::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_14304ac00(this, *(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
        } else {
            if (a3 == 1) {
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14304ac00(struct class_1463bd010 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f99170(a2)));
    if (v1 != 0) {
        sub_14541a710(a2, ((void *)(v1 + 6312)), 0);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

struct class_1463bd430 *class_1463bd430::ctor(struct s_1400df830_33 *a2)
{
    void *v1;
    uint64_t v2, v3, v7;
    v256_t v4, v5, v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    this->vt = ((struct class_1463bd430_vtbl *)((void *)&g_1463bd430));
    sub_1452a2690(((struct s_1451621c0_0 *)(v1)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2b;
    if ((*(uint8_t *)&g_14a955015 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x80000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x80000000000);
    }
    this->f0x170_64 = ((uint64_t)(sub_1450fb340(a2->f0x40_32)));
    v4 = *(v256_u *)a2;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)&a2->f0x40_32;
    *(v256_u *)v1 = v4;
    *(v256_u *)(((char *)((void *)this)) + 288) = v5;
    *(v256_u *)(((char *)((void *)this)) + 336) = v6;
    v7 = ((uint64_t)(sub_1450fb340(a2->f0x40_32)));
    this->f0x178_8 = (this->f0x178_8 & 0xfe) | (v7 != 0);
    return this;
}

struct class_1463bd430 *class_1463bd430::vf4()
{
    v256_t v1, v2, v3;
    struct s_14304ad20_32 *v4;
    uint64_t v5, v10, v11, v12, v13, v16;
    uint8_t v6;
    struct s_14304ad20_33 *v7;
    uint32_t v8, v15;
    struct s_14304ad20_34 *v9;
    bool v14;
    void *v17;
    struct class_1463bd430 *v18;
    uint8_t local_78[112];

    v1 = *(v256_u *)(((char *)((void *)this)) + 256);
    v2 = *(v256_u *)(((char *)((void *)this)) + 288);
    v3 = *(v256_u *)(((char *)((void *)this)) + 320);
    *(v256_u *)&local_78[80] = *(v256_u *)(((char *)((void *)this)) + 336);
    *(v256_u *)&local_78[64] = v3;
    *(v256_u *)&local_78[32] = v2;
    *(v256_u *)local_78 = v1;
    v4 = (struct s_14304ad20_32 *)this->f0x170_64;
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_78[64] = v5;
    if (__builtin_expect(!!(sub_1450fb340(v5) == 0), 1)) {
        if (__builtin_expect(!!(*(uint32_u *)&local_78[68] != 0), 1)) {
            *(uint32_u *)&local_78[68] = 0;
            *(uint16_u *)&local_78[84] = 0;
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((struct class_1463bd430 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1463bd430 *)(v18))->ctor(((struct s_1400df830_33 *)(local_78)));
            return v18;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

int32_t class_1463bd430::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else if (a2 == 1) {
            if (a3 == 1) {
                sub_14304af00(this, *(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14304aed0(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14304aed0(struct class_1463bd430 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (a1->f0x178_8 & 1) != 0 ? (uint32_t)(a1->f0x170_64 == 0) + 1 : 1); return;
}

void sub_14304af00(struct class_1463bd430 *a1, uint32_t a2)
{
    struct s_140315fb0_0 *v1;
    struct s_14304af00_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14304af00_33 *v5;
    uint32_t v6;
    void *v7;

    v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a2);
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v2 = (struct s_14304af00_32 *)a1->f0x170_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x140_32 = v3;
    v7 = ((char *)((void *)a1)) + 256;
    if (sub_1450fb340(v3) == 0) {
        if (a1->f0x144_32 != 0) {
            a1->f0x144_32 = 0;
            a1->f0x154_16 = 0;
        }
    }
    sub_1451d3090(v1, ((struct s_140315ed0_1 *)(v7)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int32_t class_146623a20::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return 1;
            }
            if (a3 == 1) {
                this->sub_14304b020();
                return 0;
            }
        } else {
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_146623a20::sub_14304b020()
{
    struct s_14304b020_32 *v1;
    uint64_t v2, v5;
    uint128_t v3;
    void *v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14304b020_32 *)this->f0x10_64;
    if (this->f0x190_8 != 1) {
        v2 = ((uint64_t)(sub_1452da260(v1)));
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
            sub_144ecf9b0(); return;
        }
        v3 = this->f0x174_32;
        v4 = (void *)(v2 + 7024);
        if (this->f0x198_8 != 1) {
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 304);
            sub_141c3c7e0(((struct s_14081c390_0 *)(v4)), 0, &local_48, v3, 0, 0);
        } else {
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 336);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 304);
            sub_142786520(((struct s_140094bc0_1 *)(v4)), &local_38, &local_28, v3, 0);
        }
        sub_14304b110(v1);
    } else {
        v5 = sub_14526f780(v1->f0x9c_32);
        if (v5 != 0) {
            sub_141b60820(((struct s_14081c390_0 *)(v5 + 7024)), 0);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
    sub_144ecf9b0(); return;
}

void sub_14304b110(struct s_14304b110_0 *a1)
{
    struct s_14304b110_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14304b110_32 *)sub_14526f780(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v1)) + 4256))) == 2) {
                v1->f0x15b0_32 = 1;
            }
        }
    }
    return;
}

int8_t class_1463bd850::vf94()
{
    uint8_t v1;
    bool v2;

    v1 = this->f0x14e_8;
    if (this->f0x160_8 != v1) {
        this->f0x160_8 = v1;
    }
    v2 = this->f0x170_32 != -1;
    if (this->f0x1b8_8 != (uint8_t)v2) {
        this->f0x1b8_8 = v2;
    }
    return v2;
}

int8_t class_1463bd850::vf95()
{
    uint8_t v1;

    v1 = this->f0x160_8;
    this->f0x14e_8 = v1;
    return v1;
}

uint64_t class_1463bd850::vf126()
{
    uint32_t v1;
    uint64_t v2;

    this->f0x1dc_32 = 3;
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 == 0x80000), 0)) {
        v2 = v1;
    } else {
        v2 = ((uint64_t)(sub_14304b1f0(this->f0x168_64, this->f0x170_32)));
        if (v2 == 0) {
            v2 = sub_14304b210(this);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                this->f0x1dc_32 = 2;
            }
        }
    }
    return v2;
}

void *sub_14304b1f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14304b2b0(a2);
    return (void *)(v1 == 0 ? a1 : v1);
}

int32_t sub_14304b210(struct class_1463bd850 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1b8_8 != 1) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x170_32 != -1), 0)) {
        return v1;
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return v1;
    }
    v3 = a1->f0x188_32;
    if (v3 != -1) {
        v4 = sub_143049ed0(v2, v3, a1->f0x1a0_32);
        if ((int32_t)v4 >= 0) {
            if ((uint8_t)sub_14304a010((uint32_t)v4) != 0) {
                sub_14304b290(((char *)((void *)a1)) + 368, (uint32_t)v4);
                return v1;
            }
        }
    }
    return 0;
}

uint64_t sub_14304b290(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145b271a0)(((struct s_14006a130_0 *)(g_149e1db60 + (uint64_t)a2 * 216)))));
}

uint64_t sub_14304b2b0(int32_t a1)
{
    return a1 != -1 ? (int64_t)a1 * 216 + (uint64_t)g_149e1db60 : 0;
}

uint64_t class_1463bd850::vf59(uint64_t a2, struct s_14118cdc0_2 *a3)
{
    struct s_14304b2d0_32 *v1;
    void *v2;

    v1 = (struct s_14304b2d0_32 *)sub_145756120(this->f0x168_64, this->f0x170_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            return VCALL(v2, 59)(v2, a2, a3);
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1458dcd10)(__noarg, __noarg, a3)));
}

int32_t class_1463bd850::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (this->f0xc0_32 >> 3) & 1;
    sub_144ecf9b0();
    return v1;
}

void *sub_14304b360(void *a1, int32_t a2)
{
    *(uint32_u *)a1 = a2;
    if (__builtin_expect(!!(a2 != -1), 0)) {
        sub_145b271a0(((struct s_14006a130_0 *)(g_149e1db60 + (int64_t)a2 * 216)));
    }
    return a1;
}

struct class_1463bd850 *class_1463bd850::vf4()
{
    struct s_14304b3a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463bd850 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1463bd850 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bd850 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463bd850::vf27(int32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a3 != 1;
    if (!v1) {
        v2 = this->f0x1dc_32;
        if (v2 != 3) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v2);
            this->f0x1dc_32 = 3;
            return 0;
        }
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (!v1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else {
            if (a2 != 1) {
                if (__builtin_expect(!!(a2 != 0), 1)) {
                    return 1;
                }
                if (v1) goto L_14304b47a;
                sub_14304b780(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_14304b7e0(this);
                return 0;
            }
            if (!v1) {
                sub_14304b970(this);
                return 0;
            }
        }
        if (a3 != 2) {
            return 0;
        }
        v3 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
L_14304b47a:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1463bd850::vf35()
{
    int32_t v1, v4, v7, v15, v18;
    bool v2;
    uint64_t v3, v5, v8, v9, v13, v14, v16, v19, v20;
    struct s_14304b4f0_32 *v6;
    struct s_14304b4f0_33 *v10;
    uint32_t v11, v12;
    struct s_14304b4f0_34 *v17;
    uint8_t local_138[296];

    v1 = this->f0x68_32;
    v2 = v1 < 1;
    if (!v2) {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct s_14304b4f0_32 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
            if ((v6->f0xd0_32 & 0x7ff) == 1) {
                this->f0x14e_8 = (v6->f0x510_8 >> 2) & 1;
                break;
            }
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    v10 = (struct s_14304b4f0_33 *)this->f0x20_64;
    if (((v10 == NULL) | (v1 == 0)) == 0) {
        v11 = v10->f0xd0_32;
        v12 = v11 & 0x7ff;
        if (v12 == 114) {
            v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            if ((int32_t)(v11 << 7) <= 201326591) {
                if (((uint32_t)v10->f0x598_64 & 0x100) == 0) {
                    v13 = sub_140e23980(((struct s_1400016d0_33 *)(v10->f0x10_64)), v11);
                }
            }
            this->f0x14e_8 = v13;
        }
    }
    if (v2) {
        return (int32_t)(this->f0xd0_32 << 7) >> 25;
    }
    v14 = (int64_t)v1 + 1;
    v15 = 0;
    do {
        v16 = *(uint64_u *)(((char *)((void *)this)) + (v14 << 3) + 16);
        if (v16 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v15 << 3) + 32) = v16;
            v15 = v15 + 1;
        }
        v14 = v14 - 1;
    } while (v14 > 1);
    if (v15 == 0) {
        return (int32_t)(this->f0xd0_32 << 7) >> 25;
    }
    for (;;) {
        v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v15 << 3) + 24)));
        if ((v17->f0xd0_32 & 0x7ff) == 68) break;
        v18 = v17->f0x68_32;
        v15 = v15 - 1;
        if (v18 < 1) goto continue_b34;
        v19 = (int64_t)v18 + 1;
        do {
            v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
            if (v20 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v15 << 3) + 32) = v20;
                v15 = v15 + 1;
            }
            v19 = v19 - 1;
        } while (v19 > 1);
    continue_b34:
        if (v15 == 0) {
            return (int32_t)(this->f0xd0_32 << 7) >> 25;
        }
    }
    this->f0x14e_8 = 1;
    return (int32_t)(this->f0xd0_32 << 7) >> 25;
}

int8_t class_1463bd850::vf74(uint64_t a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    void *v4;

    v1 = ((uint64_t)(sub_145756120(this->f0x168_64, this->f0x170_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x128_32;
    if (v2 > 15) {
        return 0;
    }
    v3 = v2;
    do {
        v4 = *(ptr_u *)(v1 + (v3 << 3) + 8);
        if (v4 == NULL) break;
        v5 = VCALL(v4, 74)(v4, a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = v3 + 1;
    } while (v3 != 16);
    return 0;
}

int8_t class_1463bd850::vf75(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    void *v4;

    v1 = ((uint64_t)(sub_14304b1f0(this->f0x168_64, this->f0x170_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x128_32;
    if (v2 > 15) {
        return 0;
    }
    v3 = v2;
    do {
        v4 = *(ptr_u *)(v1 + (v3 << 3) + 8);
        if (v4 == NULL) break;
        v5 = VCALL(v4, 75)(v4, a2, a3, a4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = v3 + 1;
    } while (v3 != 16);
    return 0;
}

void sub_14304b780(struct class_1463bd850 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 2;
    } else if (a1->f0x1d0_8 != 1) {
        v1 = 1;
    } else {
        sub_14304bb10(a1, 0, 0);
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_14304b7e0(struct class_1463bd850 *a1)
{
    struct s_14304b7e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    struct s_14304b7e0_33 *v5;
    struct s_14304b7e0_36 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x14e_8 == 1) {
        a1->f0x128_32 = a1->f0x128_32 + 1;
        a1->f0x14e_8 = 0;
    }
    v1 = (struct s_14304b7e0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
        v3 = v2 - 115;
        if (__builtin_expect(!!(v3 < 43), 1)) {
            if (((uint64_t)0x40000000003 >> ((uint64_t)v3 & 0x3f)) & 1) goto L_b9;
        }
        v4 = v2 - 341;
        if (v4 <= 61) {
            if (((uint64_t)0x2000000000000003 >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b9;
        }
        if (v2 != 252) goto L_b10;
    L_b9:
        if ((a1->f0xc0_8 & 4) != 0) goto L_b18;
    }
L_b10:
    v5 = (struct s_14304b7e0_33 *)sub_14304bc80(a1);
    if (v5 != NULL) {
        if (a1->f0x14d_8 == 1) {
            sub_14304bd00(a1->f0x140_32, v5);
            a1->f0x14d_8 = 0;
        }
        v6 = ((int32_t)(v5->f0xd0_32 << 21) >> 21) - 45;
        if (v6 <= 55 && ((uint64_t)0xb0000000000001 >> ((uint64_t)v6 & 0x3f)) & 1) {
            sub_14183f7c0(*(uint32_u *)(a1->f0x10_64 + 156), v5);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v5)), 0);
        if (a1->f0x1d0_8 == 1) {
            sub_14304bb10(a1, a1->f0x128_32, 1);
            sub_14304bb10(a1, a1->f0x128_32 + 1, 0);
        }
    }
L_b18:
    if ((*(uint8_t *)(((char *)(sub_14304b1f0(a1->f0x168_64, a1->f0x170_32))) + 204) & 4) != 0) {
        v7 = (struct s_14304b7e0_36 *)sub_142750f80(((void *)(a1->f0x10_64)));
        if (v7 != NULL) {
            v8 = v7->f0x24_32;
            a1->f0x1d8_8 = (((uint8_t)v8 & 0x14) == 0) & (v7->f0x1a_8 != 1);
            v7->f0x24_32 = v8 | 4;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14304b970(struct class_1463bd850 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if ((a1->f0xca_8 & 1) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            if (a1->f0x1d0_8 == 1) {
                v1 = sub_14304ba10(a1, a1->f0x128_32);
                sub_14304bb10(a1, a1->f0x128_32, ((uint64_t)((uint8_t)v1 ^ 1) << 1) + 8);
            }
            a1->f0x128_32 = a1->f0x128_32 + 1;
            sub_14304bbf0(a1);
            sub_144ecf9b0(); return;
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_14304bbf0(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_14304ba10(struct class_1463bd850 *a1, uint32_t a2)
{
    uint64_t v1, v15;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    uint32_t v11, v13;
    struct s_14304ba10_33 *v12;
    struct s_14304ba10_34 *v14;

    v1 = ((uint64_t)(sub_145756120(a1->f0x168_64, a1->f0x170_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = v_eq64x4(*(v256_u *)(v1 + 72), v256(0, 0, 0, 0));
    v3 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 104), v256(0, 0, 0, 0))), v_truncsats32to16x8(v2));
    v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
    v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 40), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 8), v256(0, 0, 0, 0))));
    v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
    v7 = v_eq32x8(v2, v2);
    v8 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v4, v4, 0, 2, 1, 3), v7)), v_truncsats32to16x8(xor256(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v7)));
    v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
    v10 = ((uint128_t)v_truncsats16to8x8(extract128_256(v9, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v9));
    if (popcnt32(movemask8x16(v_shuffle32x4(v10, v10, 0, 2, 1, 3))) <= a2) {
        return 0;
    }
    v11 = *(uint32_u *)(v1 + ((uint64_t)a2 << 2) + 136);
    v12 = (struct s_14304ba10_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        return v13;
    }
    v14 = (struct s_14304ba10_34 *)v12->f0x898_64;
    if (((v14 == NULL) | ((v12->f0x10_8 & 0x20) == 0)) != 0) {
        return v13;
    }
    v15 = sub_141246980(v11, v14);
    if (v11 != 204 && (uint32_t)v15 == -1) {
        return v13;
    }
    if ((uint32_t)sub_140be4f10(v14->f0x9c_32, (uint32_t)v15) != 10) {
        return v13;
    }
    return 0;
}

void sub_14304bb10(struct s_14304bb10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    struct class_1462b03e0 *v11;
    uint8_t local_e8[200];

    v1 = ((uint64_t)(sub_145756120(a1->f0x168_64, a1->f0x170_32)));
    if (v1 != 0) {
        v2 = v_eq64x4(*(v256_u *)(v1 + 72), v256(0, 0, 0, 0));
        v3 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 104), v256(0, 0, 0, 0))), v_truncsats32to16x8(v2));
        v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
        v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 40), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v1 + 8), v256(0, 0, 0, 0))));
        v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
        v7 = v_eq32x8(v2, v2);
        v8 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v4, v4, 0, 2, 1, 3), v7)), v_truncsats32to16x8(xor256(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v7)));
        v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
        v10 = ((uint128_t)v_truncsats16to8x8(extract128_256(v9, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v9));
        if (popcnt32(movemask8x16(v_shuffle32x4(v10, v10, 0, 2, 1, 3))) > a2) {
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146247250 *)((struct class_146247250 *)local_e8))->ctor(a1->f0x10_64, *(uint32_u *)(v1 + ((uint64_t)a2 << 2) + 136), a3);
            v11->vt->vf1(v11, local_e8, 0, a3);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        }
    }
    return;
}

void sub_14304bbf0(struct class_1463bd850 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_14304bc50_1 *v4;

    v1 = ((uint64_t)(sub_14304b1f0(a1->f0x168_64, a1->f0x170_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x128_32 + 1;
    if (v2 <= 15) {
        v3 = v2;
        do {
            v4 = ((struct s_14134d210_34 *)(*(ptr_u *)(v1 + (v3 << 3) + 8)));
            if (v4 == NULL) break;
            sub_14304bc50(((struct s_1418bc400_1 *)(a1->f0x10_64)), v4);
            v3 = v3 + 1;
        } while (v3 != 16);
    }
    return;
}

void sub_14304bc50(struct s_1418bc400_1 *a1, struct s_14304bc50_1 *a2)
{
    if ((a2->f0xd0_32 & 0x7ff) != 13) {
        return;
    }
    sub_142fec4d0(a2->f0x158_64, a2->f0x3a4_32, a1); return;
}

uint64_t sub_14304bc80(struct class_1463bd850 *a1)
{
    struct s_14304bc80_32 *v1;
    int32_t v2, v4;
    void *v3;

    v1 = (struct s_14304bc80_32 *)sub_14304b1f0(a1->f0x168_64, a1->f0x170_32);
    v2 = a1->f0x128_32;
    if ((v1->f0xcc_8 & 3) == 0) {
        if (v2 != 16) {
            v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 8);
            if (v3 != NULL) {
                return VCALL(v3, 4)(v3, (int64_t)v2);
            }
        }
        return 0;
    }
    if (__builtin_expect(!!(v2 != 16), 0)) {
        if (*(uint64_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 8) != 0) {
            v4 = v2;
            v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v4 << 3) + 8);
            return VCALL(v3, 4)(v3, (int64_t)v2);
        }
        if (v2 == 0) {
            a1->f0x148_32 = a1->f0x148_32 + 1;
            v4 = 0;
            v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v4 << 3) + 8);
            return VCALL(v3, 4)(v3, (int64_t)v2);
        }
    }
    a1->f0x128_32 = 0;
    a1->f0x148_32 = a1->f0x148_32 + 1;
    v4 = 0;
    v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v4 << 3) + 8);
    return VCALL(v3, 4)(v3, (int64_t)v2);
}

void sub_14304bd00(uint32_t a1, struct s_14304bd00_1 *a2)
{
    uint32_t v1;

    if (a1 == -1) {
        return;
    }
    v1 = a2->f0xd0_32;
    if (!((v1 & 0x7ff) == 252)) {
        if ((int32_t)(v1 << 21) >> 21 != 45) {
            return;
        }
        if (a2->f0x128_32 != a1) {
            a2->f0x128_32 = a1;
        }
        if (a2->f0x140_32 != -1) {
            a2->f0x140_32 = 0xffffffff;
            return;
        }
    } else {
        if (a2->f0x528_64 != 0) {
            sub_144b43e00(a2, a1); return;
        }
    }
    return;
}

struct class_1463bd850 *class_1463bd850::ctor(struct class_1463bd850 *a2)
{
    struct s_143049c70_0 *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bd850_vtbl *)((void *)&g_1463bd850));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2->f0x128_32;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = a2->f0x140_32;
    this->f0x148_32 = a2->f0x148_32;
    this->f0x14c_8 = a2->f0x14c_8;
    this->f0x14d_16 = 1;
    this->f0x168_64 = 0;
    this->f0x160_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    sub_14304b360(((char *)((void *)this)) + 368, a2->f0x170_32);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_32 = a2->f0x188_32;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = a2->f0x1a0_32;
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = a2->f0x1d0_8;
    this->f0x1d8_8 = 0;
    this->f0x1dc_32 = a2->f0x1dc_32;
    v1 = (struct s_143049c70_0 *)a2->f0x168_64;
    if (v1 != NULL) {
        this->f0x168_64 = ((uint64_t)(sub_143049c70(v1)));
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2d;
    if ((*(uint8_t *)&g_14a955015 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x200000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x200000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
