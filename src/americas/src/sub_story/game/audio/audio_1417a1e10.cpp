#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/network/network_141497590.h"
#include "americas/src/sub_story/game/renderer/renderer_141606dc0.h"
#include "americas/src/sub_story/game/stats/stats_1418af710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419bef80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e80.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/network/network_145374c70.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void class_146726d30::vf8(struct class_146696f80 *a2)
{
    struct class_146726d30 *self = this;
    uint8_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1417a1f70(((struct s_1400cb560_0 *)(self->f0x40_64))) != 0) {
        return;
    }
    v1 = self->f0xc33_8;
    if ((v1 & 0x10) != 0) {
        if (v1 < 0) {
            v2 = (void *)self->f0xb70_64;
            local_58 = *(uint128_t *)(((char *)((void *)self)) + 2720);
            sub_141606f60(&local_58, v2, &local_38);
            v3 = ((char *)((void *)self)) + 2272;
            *(uint128_t *)v3 = v_fadd32x4(local_38, *(uint128_u *)v3);
            sub_1418af920(self, &local_48);
            v4 = local_48;
            v5 = self->f0x8dc_32;
            v6 = self->f0x8d0_32;
            v7 = self->f0x8d4_32;
            v8 = self->f0x8d8_32;
            v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = v_shuffle32x4(v9, v4, 0, 5, 2, 7);
            v11 = v_shuffle32x4(v9, v4, 4, 1, 2, 7);
            *(uint128_t *)&self->f0x8d0_32 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle64x2(v4, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4))));
        }
        sub_1417a2010(self);
        sub_1417a1fa0(self);
        sub_1417a2180(self, a2);
        sub_1417a26f0(self, a2);
        sub_1417a23f0(self, ((struct s_140001140_32 *)(a2)));
        sub_1417a3c70(self, a2, __noarg, __noarg);
        sub_1417a20b0(self, a2);
        sub_1417a3580(self, a2); return;
    }
    return;
}

int8_t sub_1417a1f70(struct s_1417a1f70_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ee2e60(a1, 15);
    v2 = (uint8_t)sub_14529a9c0(a1->f0x5b4_32, 15) & (uint8_t)v1;
    return v2;
}

void sub_1417a1fa0(struct class_146726d30 *a1)
{
    struct s_1417a1fa0_32 *v1;
    uint8_t v2;
    uint8_t local_11;

    v1 = (struct s_1417a1fa0_32 *)a1->f0xb78_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xc30_8 = 0;
    } else {
        sub_144f97b70(((void *)(*(uint64_u *)(v1->f0x1d0_64 + 8))), &local_11);
        v2 = local_11;
        a1->f0xc30_8 = v2;
        if (v2 != 0) {
            if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64))))), 0) == 0) {
                a1->f0xc30_8 = 255;
            }
        }
    }
    return;
}

void sub_1417a2010(struct class_146726d30 *a1)
{
    uint32_t v1;
    struct s_1417a2010_33 *v2;
    struct s_1417a2010_34 *v3;
    void *v4;

    v1 = *(uint32_u *)(((char *)(sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64))))) + 156);
    v2 = (struct s_1417a2010_33 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_1417a2010_34 *)sub_144de6230(v1);
    if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        v4 = ((char *)((void *)a1)) + 2928;
        sub_14546b690(v4, v3); return;
    }
    v3 = (struct s_1417a2010_34 *)sub_145001f10(v2, 0, 1);
    if (v3 != NULL) {
        v4 = ((char *)((void *)a1)) + 2928;
        sub_14546b690(v4, v3); return;
    }
    if (__builtin_expect(!!((v2->f0xb79_8 & 8) != 0), 0)) {
        v3 = (struct s_1417a2010_34 *)sub_1450021b0(v2->f0x688_64);
    } else {
        v3 = NULL;
    }
    v4 = ((char *)((void *)a1)) + 2928;
    sub_14546b690(v4, v3); return;
}

void sub_1417a20b0(struct class_146726d30 *a1, struct s_144f64640_0 *a2)
{
    struct s_1453d8fb0_0 *v1, *v6;
    void *v2, *v3;
    struct s_1417a20b0_32 *v4;
    struct s_1417a20b0_33 *v5;
    struct s_1417a20b0_34 *v7;
    struct s_1417a20b0_35 *v8;

    if (__builtin_expect(!!(a1->f0xc30_8 < 4), 0)) {
        v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v2 = ((char *)((void *)a1)) + 2320;
        v3 = ((char *)((void *)a1)) + 2384;
        v4 = (struct s_1417a20b0_32 *)sub_1453d8fb0(v1, 8);
        v5 = (struct s_1417a20b0_33 *)sub_1453d8fb0(v1, 6);
        sub_144f64580(a2, v4->f0x20_32, v2);
        sub_144f64580(a2, v5->f0x18_32, v3);
        v6 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v7 = (struct s_1417a20b0_34 *)sub_1453d8fb0(v6, 9);
        v8 = (struct s_1417a20b0_35 *)sub_1453d8fb0(v6, 7);
        sub_144f64580(a2, v7->f0x20_32, ((char *)((void *)a1)) + 2352);
        sub_144f64580(a2, v8->f0x18_32, ((char *)((void *)a1)) + 2416); return;
    }
    return;
}

void sub_1417a2180(struct class_146726d30 *a1, struct s_1417a2180_1 *a2)
{
    struct s_1417a2180_32 *v1;
    void *v2, *v7, *v8;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint8_t local_a8[64];

    v1 = (struct s_1417a2180_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    if (__builtin_expect(!!(a1->f0xc30_8 < 4), 0)) {
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = *(uint128_t *)(((char *)(v2)) + 48);
            v4 = *(uint128_t *)v2;
            v5 = *(uint128_t *)(((char *)(v2)) + 16);
            v6 = *(uint128_t *)(((char *)(v2)) + 32);
        } else if ((uint8_t)sub_144faa1d0(v1, local_a8, 1) == 0) {
            v7 = (void *)a2->f0x10_64;
            v3 = *(uint128_t *)(((char *)(v7)) + 48);
            v4 = *(uint128_t *)v7;
            v5 = *(uint128_t *)(((char *)(v7)) + 16);
            v6 = *(uint128_t *)(((char *)(v7)) + 32);
        } else {
            v3 = *(uint128_t *)&local_a8[48];
            v4 = *(uint128_t *)local_a8;
            v5 = *(uint128_t *)&local_a8[16];
            v6 = *(uint128_t *)&local_a8[32];
        }
    } else {
        v8 = (void *)a2->f0x10_64;
        v3 = *(uint128_t *)(((char *)(v8)) + 48);
        v4 = *(uint128_t *)v8;
        v5 = *(uint128_t *)(((char *)(v8)) + 16);
        v6 = *(uint128_t *)(((char *)(v8)) + 32);
    }
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 1, 2), v_shuffle32x4(v10, v10, 1, 2, 0, 1));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 2, 0));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 0, 0);
    v17 = v_shuffle32x4(v5, v5, 1, 1, 1, 1);
    v18 = v_shuffle32x4(v6, v6, 2, 2, 2, 2);
    v19 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v20 = (uint32_t)v4;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fadd32x4(v19, v16);
    v23 = v_fsub32x4(v19, v16);
    v24 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v26 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v27 = (uint32_t)v26;
    v28 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)(((char *)((void *)a1)) + 2224) = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v13, 0, 1, 2, 7), v_shuffle32x4(v26, v26, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v21, v18) & v_fcmp_olt32x4(v17, v18), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v17), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a1)) + 2240) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v3);
    return;
}

void sub_1417a23f0(struct class_146726d30 *a1, struct s_1417a23f0_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v6;
    struct s_140069930_1 *v2;
    void *v3, *v4, *v5, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32;
    uint32_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    uint8_t local_58[32];

    v1 = a1->f0xc32_8;
    if (__builtin_expect(!!((((v1 & 0x10) == 0) | (a1->f0xc30_8 < 4)) != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((v1 & 0x20) == 0), 0)) {
        if ((uint8_t)sub_1417a34b0(a1, a2) != 0) {
            a1->f0xc32_8 = a1->f0xc32_8 | 0x20;
        }
    }
    v2 = (struct s_140069930_1 *)a1->f0xb80_64;
    if (v2 == NULL || (a1->f0xc32_8 & 0x20) == 0) {
        return;
    }
    sub_1417a3ac0(a1, v2, ((void *)(a2->f0x8_64)));
    v3 = ((char *)((void *)a1)) + 80;
    v4 = ((char *)((void *)a1)) + 2224;
    sub_1417a26e0(v3, v4);
    sub_1417a4cc0(v3, ((struct s_140034e90_1 *)(a1->f0xb80_64)));
    sub_1417a3370(((struct s_1417a3370_0 *)(v3)));
    v5 = ((char *)((void *)a1)) + 1840;
    sub_1417a5140(a1, v3, v5);
    v6 = a1->f0xc32_8;
    if ((uint8_t)sub_140005970((uint32_t)((rbp & 0xffffffffffffff00) | v6)) == 0) {
        return;
    }
    if ((uint8_t)sub_1417a4a20(v6, a1->f0xc34_8) == 0) {
        *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)a1)) + 464);
    } else {
        sub_1417a4ae0(a1, local_58);
    }
    sub_1417a4a30(((struct s_140034e90_1 *)(a1->f0xb80_64)), local_58);
    if ((a1->f0xc33_8 & 0x40) == 0) {
        v7 = 0;
    } else {
        v8 = *(uint128_t *)&local_58[16];
        v9 = *(uint128_t *)v4;
        v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v13 = v_fadd32x4(v12, v12);
        v14 = a1->f0x8bc_32;
        v15 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 2240))), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10))), *(uint128_u *)(((char *)((void *)a1)) + 2272));
        v16 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
        v17 = v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0);
        if ((~(v17 & v_fcmp_ole32x4(0, v_fadd32x4(v16, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v17, v17)) == 0) {
            v7 = 0;
        } else {
            v18 = ((char *)((void *)a1)) + 1856;
            v19 = *(uint128_t *)v18;
            v20 = ((char *)((void *)a1)) + 1952;
            v21 = *(uint128_t *)v20;
            v22 = ((char *)((void *)a1)) + 1984;
            v23 = *(uint128_t *)v22;
            v24 = ((char *)((void *)a1)) + 2016;
            v25 = *(uint128_t *)v24;
            *(uint128_t *)v18 = v_shuffle32x4(v19, v_fadd32x4(v19, v15), 0, 1, 6, 3);
            *(uint128_t *)v20 = v_shuffle32x4(v21, v_fadd32x4(v21, v15), 0, 1, 6, 3);
            *(uint128_t *)v22 = v_shuffle32x4(v23, v_fadd32x4(v23, v15), 0, 1, 6, 3);
            *(uint128_t *)v24 = v_shuffle32x4(v25, v_fadd32x4(v25, v15), 0, 1, 6, 3);
            v26 = ((char *)((void *)a1)) + 2048;
            v27 = *(uint128_t *)v26;
            *(uint128_t *)v26 = v_shuffle32x4(v27, v_fadd32x4(v27, v15), 0, 1, 6, 3);
            v28 = ((char *)((void *)a1)) + 2080;
            v29 = *(uint128_t *)v28;
            *(uint128_t *)v28 = v_shuffle32x4(v29, v_fadd32x4(v29, v15), 0, 1, 6, 3);
            v30 = ((char *)((void *)a1)) + 2112;
            v31 = *(uint128_t *)v30;
            *(uint128_t *)v30 = v_shuffle32x4(v31, v_fadd32x4(v31, v15), 0, 1, 6, 3);
            v32 = ((char *)((void *)a1)) + 2144;
            v33 = *(uint128_t *)v32;
            *(uint128_t *)v32 = v_shuffle32x4(v33, v_fadd32x4(v33, v15), 0, 1, 6, 3);
            v7 = v_shuffle64x2(v15, v15, 1, 2);
        }
    }
    a1->f0xc2c_32 = v7;
    if ((a1->f0xc32_8 & 0x10) == 0) {
        sub_1417a5ef0(a1, v3, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 1456)), ((struct s_140006c10_32 *)(v5)));
        a1->f0xc32_8 = a1->f0xc32_8 | 0x10;
    }
    return;
}

void sub_1417a26e0(void *a1, void *a2)
{
    *(v256_u *)(((char *)(a1)) + 1280) = *(v256_u *)a2;
    return;
}

void sub_1417a26f0(struct class_146726d30 *a1, struct s_144f64640_0 *a2)
{
    uint64_t v1, v2, v47;
    void *v3, *v18, *v36;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v33, v40, v42, v44;
    struct class_146726d30 *v34;
    struct s_144ee2e80_0 *v35;
    struct s_1417a26f0_32 *v37;
    struct s_1417a26f0_33 *v38;
    struct s_1417a26f0_34 *v39;
    bool v41, v43, v45;
    uint8_t v46;
    uint8_t local_138[172];

    if (a1->f0xb78_64 == 0) {
        return;
    }
    if ((int8_t)a1->f0xc33_8 < 0) {
        return;
    }
    *(uint32_u *)&local_138[40] = 0;
    *(uint32_u *)&local_138[80] = 0;
    *(uint32_u *)&local_138[120] = 0;
    *(uint32_u *)&local_138[160] = 0;
    sub_1417a2b20(a1, ((struct s_1417a2b20_1 *)(local_138)));
    v1 = *(uint64_u *)local_138;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1417a2b00(a1, 1);
        a1->f0xc33_8 = a1->f0xc33_8 | 4;
        v2 = a1->f0xae0_64;
        if (v1 != v2) {
            if (v2 != 0) {
                *(uint64_u *)(((char *)((void *)a1)) + 1808) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 1816) = 0x3f80000000000000;
                *(uint128_t *)(((char *)((void *)a1)) + 1824) = 0;
                a1->f0xc32_8 = a1->f0xc32_8 & 0xfd;
            }
            a1->f0xae0_64 = v1;
            sub_1417a5000(a1);
            sub_1417a5910(a1);
        }
        if (__builtin_expect(!!((a1->f0xc32_8 & 2) == 0), 0)) {
            if (__builtin_expect(!!((a1->f0xc33_8 & 8) != 0), 0)) {
                v3 = ((char *)((void *)a1)) + 1824;
                v4 = *(uint128_t *)v3;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
                    sub_1417a44b0(a1, a2, ((char *)((void *)a1)) + 1456);
                } else {
                    v5 = *(uint128_t *)(((char *)((void *)a1)) + 2272);
                    v6 = *(uint128_t *)(((char *)((void *)a1)) + 2304);
                    v7 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
                    v8 = *(uint128_t *)(((char *)((void *)a1)) + 2288);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v6)) & 7) == 0) {
                        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v7, v8)) == 0) goto L_b26;
                    }
                    v9 = v_fsub32x4(v4, v6);
                    v10 = v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7);
                    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                    v12 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
                    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
                    v14 = v_fadd32x4(v13, v13);
                    v15 = (uint32_t)v8;
                    v16 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
                    v17 = v_fadd32x4(v_fmuladd32x4(v16, v14, v9), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
                    v18 = ((char *)((void *)a1)) + 1808;
                    v19 = *(uint128_t *)v18;
                    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v21 = v_shuffle32x4(v20, v19, 0, 5, 2, 7);
                    v22 = v_shuffle32x4(v20, v19, 4, 1, 2, 7);
                    v23 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6)), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v19, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v16, v19))))));
                    v25 = (uint32_t)v7;
                    v26 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
                    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v23));
                    v28 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v29 = v_fadd32x4(v27, v27);
                    v30 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
                    v31 = v_shuffle32x4(v28, v24, 0, 5, 2, 7);
                    v32 = v_shuffle32x4(v28, v24, 4, 1, 2, 7);
                    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v24, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v24, v30))));
                    *(uint128_t *)v3 = v_fadd32x4(v_fmuladd32x4(v30, v29, v_fadd32x4(v17, v5)), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v23)));
                }
            } else {
                sub_1417a44b0(a1, a2, ((char *)((void *)a1)) + 1456);
            }
        L_b26:
            sub_1417a4c00(a1);
            a1->f0xc32_8 = a1->f0xc32_8 | 2;
        }
        v33 = a1->f0xae8_f32;
        a1->f0xc08_f32 = f32_fma(a1->f0xaec_f32 - v33, *(float_u *)&local_138[168], v33);
        sub_1417a2e50(a1, ((struct s_1417a2e50_1 *)(local_138)));
        v34 = (struct class_146726d30 *)__clobbered_rcx;
    } else {
        a1->f0xc33_8 = a1->f0xc33_8 & 0xfb;
        a1->f0xc32_8 = a1->f0xc32_8 & 0xfd;
        v35 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v36 = (void *)a1->f0x18_64;
        v37 = (struct s_1417a26f0_32 *)sub_144ee2e80(v35, v36, 0);
        v38 = (struct s_1417a26f0_33 *)sub_144ee2e80(v35, v36, 2);
        v39 = (struct s_1417a26f0_34 *)sub_144ee2e80(v35, v36, 1);
        if (__builtin_expect(!!(v37 == NULL || v38 == NULL || v39 == NULL), 0)) {
            v34 = (struct class_146726d30 *)__clobbered_rcx;
        } else {
            v40 = v37->f0x5c_f32;
            v41 = f32_unordered(v40, 0.0f);
            if (f32_lessgreater(v40, 0.0f) || v41) {
                v34 = (struct class_146726d30 *)__clobbered_rcx;
            } else {
                v42 = v38->f0x5c_f32;
                v43 = f32_unordered(v42, 0.0f);
                if (f32_lessgreater(v42, 0.0f) || v43) {
                    v34 = (struct class_146726d30 *)__clobbered_rcx;
                } else {
                    v44 = v39->f0x5c_f32;
                    v45 = f32_unordered(v44, 0.0f);
                    if (f32_lessgreater(v44, 0.0f) || v45) {
                        v34 = (struct class_146726d30 *)__clobbered_rcx;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1417a2b00)(a1, 0, 1);
                        v34 = a1;
                    }
                }
            }
        }
        if (a1->f0xae0_64 != 0) {
            a1->f0xae0_64 = 0;
        }
    }
    v46 = a1->f0xc32_8;
    v47 = ((uint64_t)v34 & 0xffffffffffffff00) | v46;
    if ((v46 & 2) == 0) {
        if ((uint8_t)sub_140005970(v47) == 0) {
            sub_1417a44b0(a1, a2, ((char *)((void *)a1)) + 1456);
        }
    }
    return;
}

void sub_1417a2b00(struct class_146726d30 *a1, uint8_t a2)
{
    a1->f0xc32_8 = (a1->f0xc32_8 & 0xfe) | a2;
    return;
}

uint64_t sub_1417a2b20(struct class_146726d30 *a1, struct s_1417a2b20_1 *a2)
{
    void *v1;
    struct s_1417a2ca0_1 *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0xb78_64 + 464) + 8);
    local_18 = 0;
    a2->f0x0_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x50_32 = 0;
    a2->f0x78_32 = 0;
    a2->f0xa0_32 = 0;
    a2->f0xa8_32 = 0;
    v2 = (struct s_1417a2ca0_1 *)sub_144f124c0(v1, 0);
    if (v2 != NULL) {
        v2 = (struct s_1417a2ca0_1 *)sub_1417a2ca0(a1, v2, &local_18, ((char *)((void *)a2)) + 168);
        a2->f0x0_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = local_18;
            sub_1417a2bf0(v3, 0xe912bf6e, ((struct s_14007a7f0_2 *)(((char *)((void *)a2)) + 8)));
            sub_1417a2bf0(v3, 0x9e08cddb, ((struct s_14007a7f0_2 *)(((char *)((void *)a2)) + 48)));
            sub_1417a2bf0(v3, 0x58f8e7eb, ((struct s_14007a7f0_2 *)(((char *)((void *)a2)) + 88)));
            return sub_1417a2bf0(v3, 0x70727506, ((struct s_14007a7f0_2 *)(((char *)((void *)a2)) + 128)));
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1417a2bf0(uint64_t a1, uint32_t a2, struct s_1417a2bf0_2 *a3)
{
    struct s_144da60a0_0 *v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1417a2bf0_2 *v5;
    uint32_t v6, v7;
    uint8_t local_40[34];

    v1 = (struct s_144da60a0_0 *)sub_144da60a0(((struct s_144cd75c0_0 *)(local_40)), ((void *)(a1)), 26, a2);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[33] != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = a3->f0x20_32;
    for (;;) {
        v1 = ((struct s_144cd75c0_0 *)(*(ptr_u *)(*(uint64_u *)&local_40[8] + 40)));
        if (__builtin_expect(!!((int32_t)v2 > 0), 0)) {
            v3 = (uint64_t)(uint32_t)v2 << 3;
            v4 = ((char *)((void *)a3)) + v3;
            v5 = a3;
            do {
                if (v5->f0x0_64 != (uint64_t)v1) goto continue_1417a2c66;
                if (v5 == v4) break;
                if ((uint32_t)(~((uint64_t)v5 - (uint64_t)a3) >> 3) == 0) break;
                goto L_b5;
            continue_1417a2c66:
                v5 = ((struct s_14007a7f0_2 *)(((char *)((void *)v5)) + 8));
                v3 = v3 - 8;
            } while (v3 != 0);
            v6 = (uint32_t)v2 + 1;
            a3->f0x20_32 = v6;
            *(ptr_u *)v4 = v1;
            if ((uint32_t)v2 == 3) break;
            v2 = v6;
        } else {
            v7 = v2 + 1;
            a3->f0x20_32 = v7;
            *(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)v2 << 3)) = v1;
            v2 = v7;
        }
    L_b5:
        v1 = (struct s_144da60a0_0 *)sub_144db7670(((struct s_144cd75c0_0 *)(local_40)));
        if (*(uint8_t *)&local_40[33] == 1) break;
    }
    return (uint64_t)v1;
}

uint64_t sub_1417a2ca0(struct class_146726d30 *a1, struct s_1417a2ca0_1 *a2, void *a3, void *a4)
{
    struct s_1417a2ca0_33 *v1;
    void *v2;
    struct s_1417a2ca0_32 *v3;
    struct s_1417a2ca0_34 *v4;
    uint64_t v5;
    float v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_60[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((char *)((void *)a2)) + (uint64_t)a2->f0x78_32 * 48 + 128, 26, 0x18bbda93);
    if (*(uint8_t *)&local_60[33] != 0) {
        v1 = NULL;
    } else {
        v2 = ((char *)((void *)a2)) + 128;
        for (;;) {
            v3 = ((struct s_1417a2ca0_32 *)(*(ptr_u *)&local_60[8]));
            v1 = (struct s_1417a2ca0_33 *)v3->f0x28_64;
            if (v1 != NULL) {
                if (a1->f0xb88_64 == 0) break;
                v4 = (struct s_1417a2ca0_34 *)sub_145374c70(((void *)(v1->f0x30_64)));
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v4->f0x10_64;
                }
                if (v5 == a1->f0xb88_64) break;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
            if (*(uint8_t *)&local_60[33] == 1) {
                return 0;
            }
        }
        *(ptr_u *)a3 = ((char *)(v2)) + (uint64_t)a2->f0x78_32 * 48;
        v6 = v1->f0x48_f32;
        v7 = v1->f0x4c_f32;
        v8 = v3->f0x18_f32;
        if (__builtin_expect(!!(!(v7 >= v6)), 0)) {
            if (!(v6 > v7)) {
                v9 = v8;
                v10 = v7;
            } else {
                v10 = v7 + 1.0f;
                if (!(v7 > v8)) {
                    v9 = v8;
                } else {
                    v9 = v8 + 1.0f;
                }
            }
            if (__builtin_expect(!!(v9 >= v6 && v10 >= v9), 0)) {
                v11 = v10 - v6;
                if (v11 != 0.0f) {
                    v12 = (v9 - v6) / v11;
                    *(float_u *)a4 = v12;
                    return (uint64_t)v1;
                }
            }
            v12 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v8 < (v6 + v7) * 0.5f) & 0x3f800000));
        } else if (v6 > v8) {
            v12 = 0.0f;
        } else {
            v13 = v7 - v6;
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v6) / v13))));
        }
        *(float_u *)a4 = v12;
    }
    return (uint64_t)v1;
}

void sub_1417a2e50(struct class_146726d30 *a1, struct s_1417a2e50_1 *a2)
{
    int32_t v1, v5, v7, v9, v11;
    uint64_t v2, v3, v6, v8, v10, v12;
    uint8_t v4;

    v1 = a2->f0x28_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        if ((uint8_t)sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xc34_8) != 0) {
            sub_1417a31b0(a1, 0, 0);
        } else {
            v2 = (uint64_t)(uint32_t)v1 << 3;
            for (;;) {
                sub_1417a31b0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v2))), 0);
                v3 = v2 - 8;
                if (v2 == 8) break;
                v2 = v3;
            }
        }
    } else {
        sub_1417a31b0(a1, 0, 0);
    }
    v4 = a1->f0xc33_8;
    if (__builtin_expect(!!((int32_t)a2->f0x50_32 > 0), 0)) {
        a1->f0xc33_8 = v4 | 2;
        v5 = a2->f0x50_32;
        if (v5 != 0) {
            v6 = (int64_t)v5 << 3;
            do {
                sub_1417a31b0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v6 + 40))), 3);
                v6 = v6 - 8;
            } while (v6 != 0);
        }
    } else {
        v7 = a2->f0x28_32;
        if (__builtin_expect(!!(((v7 > 0) & (((v4 & 2) == 0) & v4)) == 1), 0)) {
            if ((uint8_t)sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc34_8) != 0) {
                sub_1417a31b0(a1, 0, 3);
            } else {
                v8 = (uint64_t)(uint32_t)v7 << 3;
                do {
                    sub_1417a31b0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v8))), 3);
                    v8 = v8 - 8;
                } while (v8 != 0);
            }
        } else {
            sub_1417a31b0(a1, 0, 3);
        }
    }
    v9 = a2->f0x78_32;
    if (v9 < 1) {
        sub_1417a2fd0(a1, 0, 1);
    } else {
        v10 = (int64_t)v9 << 3;
        do {
            sub_1417a2fd0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v10 + 80))), 1);
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    v11 = a2->f0xa0_32;
    if (v11 < 1) {
        sub_1417a2fd0(a1, 0, 2); return;
    }
    v12 = (int64_t)v11 << 3;
    do {
        sub_1417a2fd0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v12 + 120))), 2);
        v12 = v12 - 8;
    } while (v12 != 0);
    return;
}

void sub_1417a2fd0(struct class_146726d30 *a1, struct s_1417a2fd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v7;
    void *v2, *v3, *v8, *v9;
    struct s_1417a2fd0_32 *v4;
    uint8_t v5, v6;
    float v10, v11, v12;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a3;
    v2 = ((char *)((void *)a1)) + (v1 << 5);
    v3 = ((char *)(v2)) + 2800;
    if (__builtin_expect(!!(*(uint64_u *)v3 != (uint64_t)a2), 0)) {
        *(ptr_u *)v3 = a2;
        if (a2 != NULL) {
            *(uint32_u *)(((char *)(v2)) + 2808) = a2->f0x48_32;
            *(uint32_u *)(((char *)(v2)) + 2812) = a2->f0x4c_32;
            v4 = (struct s_1417a2fd0_32 *)sub_144d9e2f0(a2, 0x464db2f7);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x8_8;
                if (v6 != 0) {
                    *(uint32_u *)(((char *)(v2)) + 2816) = 0x3f800000;
                    *(uint8_t *)(((char *)(v2)) + 2821) = v6 ^ 1;
                    goto L_1417a30c8;
                }
                v5 = v6;
            }
            *(uint32_u *)(((char *)(v2)) + 2816) = 0;
            *(uint8_t *)(((char *)(v2)) + 2821) = v5 ^ 1;
            if (*(uint8_t *)(((char *)(v2)) + 2820) == 0) {
                *(uint32_u *)(((char *)((void *)a1)) + (v1 << 3) + 3028) = 0x3f800000;
            }
        L_1417a30c8:
            sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(a2, 0x77dd4010))));
            *(uint8_t *)(((char *)(v2)) + 2822) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_30)), 0);
            v7 = sub_144d9e2f0(a2, 0x9c031e5f);
            sub_144debac0(&local_38, ((void *)(v7)));
            *(uint8_t *)(((char *)(v2)) + 2823) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_38)), (v7 & 0xffffffffffffff00) | 1);
            sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(a2, 0x962d847))));
            *(uint8_t *)(((char *)(v2)) + 2824) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_40)), 0);
            sub_144debac0(&local_48, ((void *)(sub_144d9e2f0(a2, 0xfd02d790))));
            *(uint8_t *)(((char *)(v2)) + 2825) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_48)), 0);
            *(uint8_t *)(((char *)(v2)) + 2820) = 1;
        }
        v8 = ((char *)((void *)a1)) + (v1 << 3);
        v9 = ((char *)(v8)) + 3028;
        *(uint32_u *)(((char *)(v8)) + 3024) = *(uint32_u *)v9;
        *(uint32_u *)v9 = *(uint32_u *)(((char *)(v2)) + 2816);
    }
    if (*(uint8_t *)(((char *)(v2)) + 2821) != 1) {
        v10 = 1.0f;
    } else {
        v11 = *(float_u *)(((char *)(v2)) + 2808);
        v12 = *(float_u *)(((char *)(v2)) + 2812);
        if (v11 != v12) {
            v10 = f32_min_x86(f32_max_x86((a1->f0xc08_f32 - v11) / (v12 - v11), 0.0f), 1.0f);
        } else {
            v10 = 1.0f;
        }
    }
    *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 3056) = v10;
    return;
}

void sub_1417a31b0(struct class_146726d30 *a1, struct s_1417a31b0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v7, *v8;
    struct s_1417a31b0_32 *v4;
    uint8_t v5, v6;
    float v9, v10, v11;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a3;
    v2 = ((char *)((void *)a1)) + (v1 << 5);
    v3 = ((char *)(v2)) + 2800;
    if (*(uint64_u *)v3 != (uint64_t)a2) {
        *(ptr_u *)v3 = a2;
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            *(uint32_u *)(((char *)(v2)) + 2808) = a2->f0x48_32;
            *(uint32_u *)(((char *)(v2)) + 2812) = a2->f0x4c_32;
            v4 = (struct s_1417a31b0_32 *)sub_144d9e2f0(a2, 0x464db2f7);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x8_8;
                if (v6 != 0) {
                    *(uint32_u *)(((char *)(v2)) + 2816) = 0x3f800000;
                    *(uint8_t *)(((char *)(v2)) + 2821) = v6 ^ 1;
                    goto L_1417a329f;
                }
                v5 = v6;
            }
            *(uint32_u *)(((char *)(v2)) + 2816) = 0;
            *(uint8_t *)(((char *)(v2)) + 2821) = v5 ^ 1;
            if (*(uint8_t *)(((char *)(v2)) + 2820) == 0) {
                *(uint32_u *)(((char *)((void *)a1)) + (v1 << 3) + 3028) = 0x3f800000;
            }
        L_1417a329f:
            sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(a2, 0x77dd4010))));
            *(uint8_t *)(((char *)(v2)) + 2822) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_30)), 0);
            *(uint8_t *)(((char *)(v2)) + 2823) = 0;
            sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(a2, 0x962d847))));
            *(uint8_t *)(((char *)(v2)) + 2824) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_38)), 0);
            sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(a2, 0xfd02d790))));
            *(uint8_t *)(((char *)(v2)) + 2825) = (uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_40)), 0);
            *(uint8_t *)(((char *)(v2)) + 2820) = 1;
        }
        v7 = ((char *)((void *)a1)) + (v1 << 3);
        v8 = ((char *)(v7)) + 3028;
        *(uint32_u *)(((char *)(v7)) + 3024) = *(uint32_u *)v8;
        *(uint32_u *)v8 = *(uint32_u *)(((char *)(v2)) + 2816);
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 2821) == 1), 0)) {
        v9 = *(float_u *)(((char *)(v2)) + 2808);
        v10 = *(float_u *)(((char *)(v2)) + 2812);
        if (v9 != v10) {
            v11 = f32_min_x86(f32_max_x86((a1->f0xc08_f32 - v9) / (v10 - v9), 0.0f), 1.0f);
        } else {
            v11 = 1.0f;
        }
    } else {
        v11 = 1.0f;
    }
    *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 3056) = v11;
    return;
}

void *sub_1417a3370(struct s_1417a3370_0 *a1)
{
    void *v1, *v4, *v7;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 640;
    *(uint128_t *)v1 = *(uint128_t *)a1;
    v2 = a1->f0x520_32;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 16));
    v3 = 0xffffffffffffffed;
    v4 = ((char *)((void *)a1)) + 688;
    do {
        v5 = *(uint128_t *)(((char *)(v4)) - 640);
        v6 = *(uint128_t *)(((char *)(v4)) - 656);
        v7 = ((char *)(v1)) + ((int64_t)*(int8_t *)(((char *)((void *)a1)) + v3 + 1376) << 5);
        v8 = *(uint128_t *)v7;
        v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v11 = v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
        v12 = v_fadd32x4(v11, v11);
        v13 = *(uint32_u *)(((char *)(v7)) + 4);
        v14 = *(uint32_u *)(((char *)(v7)) + 12);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint32_u *)(((char *)(v7)) + 8);
        v17 = *(uint32_u *)v7;
        v18 = v_fadd32x4(v_fmuladd32x4(v15, v12, v_fadd32x4(v5, *(uint128_u *)(((char *)(v7)) + 16))), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
        v19 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = v_shuffle32x4(v19, v6, 0, 5, 2, 7);
        v21 = v_shuffle32x4(v19, v6, 4, 1, 2, 7);
        *(uint128_t *)(((char *)(v4)) - 16) = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v6, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v6, v15))));
        *(uint128_t *)v4 = v18;
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 32;
    } while (v3 != 0);
    return v1;
}

int32_t sub_1417a34b0(struct class_146726d30 *a1, struct s_1417a34b0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_1417a56e0(((struct s_14072e590_33 *)(a1->f0x8_64)), ((struct s_1417a56e0_1 *)(v1)));
    if ((uint8_t)v2 != 0) {
        v3 = ((char *)((void *)a1)) + 2224;
        sub_1417a3500(((struct s_1417a3370_0 *)(v1)), ((struct s_140096f50_41 *)(sub_144e15690(((void *)(a2->f0x8_64))))), v3);
    }
    return v2;
}

void sub_1417a3500(struct s_1417a3500_0 *a1, struct s_1417a5500_1 *a2, void *a3)
{
    *(v256_u *)(((char *)((void *)a1)) + 1280) = *(v256_u *)a3;
    a1->f0x520_32 = 0x3f800000;
    sub_1417a3550(((struct s_1417a3550_0 *)(a1)));
    sub_1417a5500(a1, a2);
    sub_1417a3370(a1); return;
}

void sub_1417a3550(struct s_1417a3550_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 1357) = 0x701040403020100;
    *(uint64_u *)(((char *)((void *)a1)) + 1365) = 0xf0e0d0000090908;
    a1->f0x55d_16 = 4368;
    a1->f0x55f_8 = 18;
    return;
}

void sub_1417a3580(struct class_146726d30 *a1, struct s_144f64640_0 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    float v4, v33, v40, v68, v75;
    bool v5;
    struct s_1417a3580_33 *v6;
    struct s_1453d8fb0_0 *v7, *v42;
    struct s_1417a3580_34 *v8;
    struct s_1417a3580_35 *v9;
    struct s_1417a3580_36 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74;
    struct s_1417a3580_37 *v41;
    struct s_1417a3580_38 *v43;
    struct s_1417a3580_39 *v44;
    struct s_1417a3580_40 *v45;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!(a1->f0xc30_8 >= 4), 1)) {
        return;
    }
    v1 = a1->f0xc32_8;
    if ((((v1 & 0x20) >> 5) & (uint8_t)sub_140005970((uint32_t)((rbx & 0xffffffffffffff00) | v1))) != 1) {
        return;
    }
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(float_u *)(((char *)(sub_144ee2e80(v2, v3, 0))) + 92);
    v5 = f32_unordered(v4, 0.0f);
    if (f32_lessgreater(v4, 0.0f) || v5) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141bd4e80)(a1, 0, 0)   != 0) {
        return;
    }
    v6 = (struct s_1417a3580_33 *)sub_144ee2e80(v2, v3, 1);
    if (v6 != NULL) {
        v7 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v8 = (struct s_1417a3580_34 *)((void * (*)(FD_ANYARGS))sub_1453d8fb0)(v7, 12, 1);
        v9 = (struct s_1417a3580_35 *)((void * (*)(FD_ANYARGS))sub_1453d8fb0)(v7, 10, 1);
        v10 = (struct s_1417a3580_36 *)((void * (*)(FD_ANYARGS))sub_1453d8fb0)(v7, 4, 1);
        v11 = *(uint32_u *)&g_14abbed44;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        sub_144daa490(a2, &local_a8, v10->f0x18_32);
        v13 = local_a8;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        sub_144daa490(a2, &local_b8, v9->f0x18_32);
        v19 = local_b8;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fadd32x4(v18, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
        sub_144db6f00(a2, &local_c8, v10->f0x18_32);
        sub_144db6f00(a2, &local_d8, v8->f0x18_32);
        v25 = v_fsub32x4(local_d8, local_c8);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v24, v12);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
        v32 = rcpps(v24);
        if ((v_fcmp_uge32x4(v30, v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v33 = as_f32((uint32_t)v12);
        } else {
            v33 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v34 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 800), *(uint128_u *)(((char *)((void *)a1)) + 864));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        if ((v_fcmp_uge32x4(v30, v39) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v40 = as_f32((uint32_t)v12);
        } else {
            v40 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v39), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v6->f0x78_f32 = f32_max_x86(v33, v40);
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v3 = (void *)a1->f0x18_64;
    }
    v41 = (struct s_1417a3580_37 *)sub_144ee2e80(v2, v3, 2);
    if (v41 == NULL) {
        return;
    }
    v42 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v43 = (struct s_1417a3580_38 *)sub_1453d8fb0(v42, 13);
    v44 = (struct s_1417a3580_39 *)sub_1453d8fb0(v42, 11);
    v45 = (struct s_1417a3580_40 *)sub_1453d8fb0(v42, 5);
    v46 = *(uint32_u *)&g_14abbed44;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    sub_144daa490(a2, &local_a8, v45->f0x18_32);
    v48 = local_a8;
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
    sub_144daa490(a2, &local_b8, v44->f0x18_32);
    v54 = local_b8;
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fadd32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57));
    sub_144db6f00(a2, &local_c8, v45->f0x18_32);
    sub_144db6f00(a2, &local_d8, v43->f0x18_32);
    v60 = v_fsub32x4(local_d8, local_c8);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fmul32x4(v59, v47);
    v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
    v67 = rcpps(v59);
    if ((v_fcmp_uge32x4(v65, v66) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v68 = as_f32((uint32_t)v47);
    } else {
        v68 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v66), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v69 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 960), *(uint128_u *)(((char *)((void *)a1)) + 1024));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
    if ((v_fcmp_uge32x4(v65, v74) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v75 = as_f32((uint32_t)v47);
    } else {
        v75 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v74), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v41->f0x78_f32 = f32_max_x86(v68, v75);
    return;
}

void sub_1417a3ac0(struct class_146726d30 *a1, struct s_140069930_1 *a2, void *a3)
{
    struct s_1417a3ac0_32 *v1;
    struct s_1417a3ac0_33 *v2;
    void *v3, *v11;
    uint128_t v4, v7;
    uint64_t v5, v9;
    float v6, v8, v10;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1417a3ac0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 0);
    v2 = (struct s_1417a3ac0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e15690)(a3, 0);
    v3 = ((char *)((void *)a1)) + 2976;
    v4 = *(uint128_t *)(v2->f0x38_64 + ((int64_t)(int32_t)v1->f0x18_32 << 6) + 48);
    local_78 = 0;
    local_6c = 0;
    v5 = sub_140070240(((struct s_140038110_0 *)(v3)), a2, 0x6c61bfd9, &local_6c);
    v6 = as_f32(local_6c);
    if ((uint8_t)v5 != 0 && v6 >= 0.999999f) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140070240(((struct s_140038110_0 *)(((char *)((void *)a1)) + 2960)), a2, 0xb6108b54, &local_78) == 0), 1)) {
        return;
    }
    v7 = v_shuffle64x2(v4, v4, 1, 2);
    v8 = as_f32((uint32_t)v7) - as_f32(local_78);
    if (!(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
        return;
    }
    local_70 = 0;
    v9 = sub_140070240(((struct s_140038110_0 *)(((char *)((void *)a1)) + 2992)), a2, 0xfa019324, &local_70);
    v10 = as_f32(local_70);
    v11 = ((char *)((void *)a1)) + 3008;
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_140069930(((struct s_140038110_0 *)(v11)), a2, 0xf791a95f, 0x6686685c, ((uint64_t)(local_68))) != 0) {
        if ((uint8_t)v9 != 0) {
            v8 = v10 * v8 * (1.0f - v6);
        }
        *(float_u *)&local_68[8] = v8 + *(float_u *)&local_68[8];
        sub_140609920(((struct s_140038110_0 *)(v11)), a2, 0xf791a95f, 0x6686685c, ((uint64_t)(local_68)));
        local_74 = 0x3f800000;
        sub_140609530(((struct s_140038110_0 *)(v3)), a2, 0x6c61bfd9, &local_74);
    }
    return;
}

void sub_1417a3c70(struct class_146726d30 *a1, struct s_144f64640_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbx;
    uint8_t v1, v5, v9, v24, v38, v39, v40, v41, v42, v43, v44, v45, v46, v81, v93, v103;
    uint32_t v2, v72, v95, v104;
    uint64_t v3, v6, v23, v82, v84;
    bool v4;
    uint128_t v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77,
        v78, v79, v80, v83, v86, v87, v88, v89, v90, v91, v92, v94, v96, v97, v98, v99, v100, v101, v102,
        v105, v106, v107, v108, v109, v110, v111;
    struct s_1417a5bb0_0 *v10, *v37;
    void *v85;
    uint8_t local_e8[32];

    v1 = a1->f0xc32_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = sub_140005970(v2);
    if (__builtin_expect(!!((((v1 & 0x10) >> 4) & (uint8_t)v3) != 1), 1)) {
        return;
    }
    v4 = (v1 & 8) == 0;
    if (__builtin_expect(!!(v4 || a1->f0xc30_8 < 4), 0)) {
        if (v4) {
            v3 = sub_1400c3df0(v2);
            if ((uint8_t)v3 != 0) {
                v5 = a1->f0xc34_8;
                v6 = (v3 & 0xffffffffffffff00) | v5;
                v7 = *(uint32_u *)&g_14abbed48;
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = a1->f0xb28_8;
                v10 = ((struct s_1417a5bb0_0 *)(((char *)((void *)a1)) + 2752));
                if (__builtin_expect(!!(((v9 ^ 1) | ((v5 & 4) >> 2)) != 0), 0)) {
                    if (v9 != 0) goto L_b44;
                } else if (a1->f0xb29_8 == 0) goto L_b44;
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1472), *(uint128_u *)(((char *)((void *)a1)) + 1504));
                v12 = v_fmul32x4(v11, v11);
                v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rsqrtps(v14);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1856), *(uint128_u *)(((char *)((void *)a1)) + 1888));
                v18 = v_fmul32x4(v17, v17);
                v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v8);
                if ((v_fcmp_uge32x4(v22, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144cf7100)(v10, 0, v16, v22,   &v23);
                    v6 = (v23 & 0xffffffffffffff00) | a1->f0xc34_8;
                }
            L_b44:
                v24 = a1->f0xb48_8;
                v3 = (v6 & 0xffffffffffffff00) | v24;
                if (__builtin_expect(!!(((((uint8_t)v6 & 4) == 0) & v24) == 0), 0)) {
                    if (v24 != 0) goto L_b50;
                } else if (a1->f0xb49_8 != 1) goto L_b50;
                v25 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1472), *(uint128_u *)(((char *)((void *)a1)) + 1536));
                v26 = v_fmul32x4(v25, v25);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = rsqrtps(v28);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1856), *(uint128_u *)(((char *)((void *)a1)) + 1920));
                v32 = v_fmul32x4(v31, v31);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rsqrtps(v34);
                v36 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), v8);
                if ((v_fcmp_uge32x4(v36, v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144cf7100)(v10, 1, v30, v36,   &v3);
                }
            L_b50:
                v2 = ((uint64_t)v10 & 0xffffffffffffff00) | a1->f0xc32_8;
            }
            a1->f0xc32_8 = (uint8_t)v2 | 8;
            goto L_b8;
        }
    } else if (a1->f0xad8_8 == 0 && (a1->f0xad9_8 & 1) == 0) {
        return;
    }
    v37 = ((struct s_1417a5bb0_0 *)(((char *)((void *)a1)) + 2752));
    sub_1417a5bb0(v37, ((struct s_1417a5bb0_1 *)(((char *)((void *)a1)) + 1456)), sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64))));
L_b8:
    v38 = a1->f0xc34_8;
    v39 = v38;
    v40 = a1->f0xb08_8;
    v41 = v38 & 4;
    v42 = (v41 == 0) & v40;
    if (v42 == 1) {
        if (a1->f0xb09_8 == 0) goto L_b20;
    } else if (v40 != 0) goto L_b20;
    v43 = a1->f0xb28_8;
    v44 = v41 >> 2;
    if (((v43 ^ 1) | v44) == 0) {
        if (a1->f0xb29_8 == 0) goto L_b20;
    } else if (v43 != 0) goto L_b20;
    v45 = a1->f0xb48_8;
    if (((v45 ^ 1) | v44) == 0) {
        if (a1->f0xb49_8 == 0) goto L_b20;
    } else if (v45 != 0) goto L_b20;
    v46 = a1->f0xb68_8;
    if ((v44 | (v46 ^ 1)) == 0) {
        if (__builtin_expect(!!(a1->f0xb69_8 != 0), 1)) {
            return;
        }
    } else if (v46 == 0) {
        return;
    }
L_b20:
    v47 = *(uint128_t *)&a1->f0x8d0_32;
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 2224);
    v49 = a1->f0x8d0_32;
    v50 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2240), *(uint128_u *)(((char *)((void *)a1)) + 2272));
    v51 = v_shuffle32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v52));
    v55 = v_fadd32x4(v54, v54);
    v56 = a1->f0x8d8_32;
    v57 = a1->f0x8dc_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v59, v48, 0, 5, 2, 7);
    v61 = v_shuffle32x4(v59, v48, 4, 1, 2, 7);
    v62 = v_fadd32x4(v_fmuladd32x4(v58, v55, v50), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
    v63 = a1->f0x8d4_32;
    v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0)), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle64x2(v48, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v48, v58))))));
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
    v68 = (uint32_t)v64;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
    v71 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
    if (v42 != 0) {
        if (a1->f0xb09_8 != 0) goto L_b22;
    } else if (v40 == 0) goto L_b22;
    v72 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 0))) + 24);
    sub_144f64580(a2, v72, local_e8);
    v73 = *(uint128_t *)&local_e8[16];
    v74 = *(uint128_t *)local_e8;
    v75 = v_fneg32x4(v66);
    v76 = v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
    v77 = v_fadd32x4(v76, v76);
    v78 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v79 = v_shuffle32x4(v78, v74, 0, 5, 2, 7);
    v80 = v_shuffle32x4(v78, v74, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = v_fmuladd32x4(v71, v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fmuladd32x4(v70, v_shuffle64x2(v74, v78, 1, 2), v_fmuladd32x4(v69, v_shuffle32x4(v79, v79, 3, 2, 5, 4), v_fmul32x4(v67, v74))));
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = v_fadd32x4(v_fmuladd32x4(v67, v77, v_fadd32x4(v73, v62)), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v77, v77, 2, 0, 5, 7))));
    v39 = a1->f0xc34_8;
L_b22:
    v81 = a1->f0xb68_8;
    if (__builtin_expect(!!(((v81 ^ 1) | ((v39 & 4) >> 2)) == 0), 0)) {
        if (a1->f0xb69_8 != 0) goto L_b24;
    } else if (v81 == 0) goto L_b24;
    if (__builtin_expect(!!(a1->f0xc31_8 != 0), 0)) {
        v82 = ((uint64_t)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 2)));
        v83 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v84 = 0;
        v85 = ((char *)((void *)a1)) + 1568;
        do {
            sub_144f64580(a2, *(uint32_u *)(v82 + (v84 << 2) + 24), local_e8);
            v86 = *(uint128_t *)&local_e8[16];
            v87 = *(uint128_t *)local_e8;
            v84 = v84 + 1;
            v88 = v_fmuladd32x4(v83, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
            v89 = v_fadd32x4(v88, v88);
            v90 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
            v91 = v_shuffle32x4(v90, v87, 0, 5, 2, 7);
            v92 = v_shuffle32x4(v90, v87, 4, 1, 2, 7);
            *(uint128_t *)(((char *)(v85)) - 16) = v_fmuladd32x4(v71, v_shuffle32x4(v92, v92, 1, 0, 7, 6), v_fmuladd32x4(v70, v_shuffle64x2(v87, v90, 1, 2), v_fmuladd32x4(v69, v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_fmul32x4(v67, v87))));
            *(uint128_t *)v85 = v_fmuladd32x4(v83, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmuladd32x4(v65, v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmuladd32x4(v67, v89, v_fadd32x4(v86, v62))));
            v85 = ((char *)(v85)) + 32;
        } while (v84 < a1->f0xc31_8);
        v39 = a1->f0xc34_8;
    }
L_b24:
    v93 = a1->f0xb28_8;
    v94 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!((v39 & 4) != 0 || v93 == 0), 0)) {
        if (v93 == 0) goto L_b28;
    } else if (a1->f0xb29_8 != 0) goto L_b28;
    v95 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6))) + 24);
    sub_144f64580(a2, v95, local_e8);
    v96 = *(uint128_t *)&local_e8[16];
    v97 = *(uint128_t *)local_e8;
    v98 = v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v96, v96, 2, 0, 5, 7)));
    v99 = v_fadd32x4(v98, v98);
    v100 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    v101 = v_shuffle32x4(v100, v97, 0, 5, 2, 7);
    v102 = v_shuffle32x4(v100, v97, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = v_fmuladd32x4(v71, v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_fmuladd32x4(v70, v_shuffle64x2(v97, v100, 1, 2), v_fmuladd32x4(v69, v_shuffle32x4(v101, v101, 3, 2, 5, 4), v_fmul32x4(v67, v97))));
    *(uint128_t *)(((char *)((void *)a1)) + 1504) = v_fmuladd32x4(v94, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmuladd32x4(v65, v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmuladd32x4(v67, v99, v_fadd32x4(v96, v62))));
    v39 = a1->f0xc34_8;
L_b28:
    v103 = a1->f0xb48_8;
    if (__builtin_expect(!!((v39 & 4) != 0 || v103 == 0), 0)) {
        if (v103 == 0) {
            return;
        }
    } else if (a1->f0xb49_8 != 0) {
        return;
    }
    v104 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 7))) + 24);
    sub_144f64580(a2, v104, local_e8);
    v105 = *(uint128_t *)&local_e8[16];
    v106 = *(uint128_t *)local_e8;
    v107 = v_fmuladd32x4(v94, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v105, v105, 2, 0, 5, 7)));
    v108 = v_fadd32x4(v107, v107);
    v109 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
    v110 = v_shuffle32x4(v109, v106, 0, 5, 2, 7);
    v111 = v_shuffle32x4(v109, v106, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1520) = v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 0, 7, 6), v71, v_fmuladd32x4(v_shuffle64x2(v106, v109, 1, 2), v70, v_fmuladd32x4(v_shuffle32x4(v110, v110, 3, 2, 5, 4), v69, v_fmul32x4(v67, v106))));
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = v_fmuladd32x4(v94, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmuladd32x4(v65, v_shuffle32x4(v108, v108, 2, 0, 5, 7), v_fmuladd32x4(v67, v108, v_fadd32x4(v105, v62))));
    return;
}

void sub_1417a44b0(struct class_146726d30 *a1, struct s_144f64640_0 *a2, void *a3)
{
    struct s_1453d8fb0_0 *v1;
    struct s_1417a44b0_32 *v2;
    struct s_1417a44b0_33 *v3;
    struct s_1417a44b0_34 *v4;
    struct s_1417a44b0_35 *v5;
    uint64_t v6, v57;
    void *v7, *v58;
    v256_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_1417a44b0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_1417a44b0_33 *)sub_1453d8fb0(v1, 3);
    v4 = (struct s_1417a44b0_34 *)sub_1453d8fb0(v1, 7);
    v5 = (struct s_1417a44b0_35 *)sub_1453d8fb0(v1, 6);
    v6 = ((uint64_t)(sub_1453d8fb0(v1, 2)));
    v7 = ((char *)((void *)a1)) + 2224;
    v8 = *(v256_u *)&g_14614f7a0;
    *(v256_u *)(((char *)(a3)) + 352) = *(v256_u *)v7;
    *(v256_u *)local_118 = v8;
    if (__builtin_expect(!!((uint8_t)sub_1417a4a20(a1->f0xc32_8, a1->f0xc34_8) == 0), 0)) {
        if ((v3->f0x12_8 & 0x20) != 0) {
            sub_144f64ac0(a2, v3->f0x18_32, local_118);
        }
    } else {
        sub_1417a4ae0(a1, local_118);
    }
    sub_1417a4a30(((struct s_140034e90_1 *)(a1->f0xb80_64)), local_118);
    v9 = *(uint128_t *)&a1->f0x8d0_32;
    v10 = *(uint128_t *)v7;
    v11 = a1->f0x8d0_32;
    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2240), *(uint128_u *)(((char *)((void *)a1)) + 2272));
    v13 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v14));
    v17 = v_fadd32x4(v16, v16);
    v18 = a1->f0x8d8_32;
    v19 = a1->f0x8dc_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v21, v10, 0, 5, 2, 7);
    v23 = v_shuffle32x4(v21, v10, 4, 1, 2, 7);
    v24 = v_fadd32x4(v_fmuladd32x4(v20, v17, v12), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    v25 = a1->f0x8d4_32;
    v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v10, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v10, v20))))));
    sub_144f64580(a2, v2->f0x18_32, local_f8);
    v27 = *(uint128_t *)&local_f8[16];
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v30 = *(uint128_t *)local_f8;
    v31 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v32 = (uint32_t)v26;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
    v35 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
    v36 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_fneg32x4(v29);
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v39 = v_fadd32x4(v38, v38);
    v40 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_shuffle32x4(v40, v30, 0, 5, 2, 7);
    v42 = v_shuffle32x4(v40, v30, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v34, v_shuffle64x2(v30, v40, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v31, v30))));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fadd32x4(v_fmuladd32x4(v31, v39, v_fadd32x4(v24, v27)), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v39, v39, 2, 0, 5, 7))));
    sub_144f64580(a2, v5->f0x18_32, local_f8);
    v43 = *(uint128_t *)&local_f8[16];
    v44 = *(uint128_t *)local_f8;
    v45 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
    v46 = v_fadd32x4(v45, v45);
    v47 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = v_shuffle32x4(v47, v44, 0, 5, 2, 7);
    v49 = v_shuffle32x4(v47, v44, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v34, v_shuffle64x2(v44, v47, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v31, v44))));
    *(uint128_t *)(((char *)(a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v31, v46, v_fadd32x4(v43, v24)), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v46, v46, 2, 0, 5, 7))));
    sub_144f64580(a2, v4->f0x18_32, local_f8);
    v50 = *(uint128_t *)&local_f8[16];
    v51 = *(uint128_t *)local_f8;
    v52 = v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
    v53 = v_fadd32x4(v52, v52);
    v54 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_shuffle32x4(v54, v51, 0, 5, 2, 7);
    v56 = v_shuffle32x4(v54, v51, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 64) = v_fmuladd32x4(v35, v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v34, v_shuffle64x2(v51, v54, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v31, v51))));
    *(uint128_t *)(((char *)(a3)) + 80) = v_fadd32x4(v_fmuladd32x4(v31, v53, v_fadd32x4(v50, v24)), v_fmuladd32x4(v37, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v53, v53, 2, 0, 5, 7))));
    if (a1->f0xc31_8 != 0) {
        v57 = 0;
        v58 = ((char *)(a3)) + 112;
        do {
            sub_144f64580(a2, *(uint32_u *)(v6 + (v57 << 2) + 24), local_f8);
            v59 = *(uint128_t *)&local_f8[16];
            v60 = *(uint128_t *)local_f8;
            v57 = v57 + 1;
            v61 = v_fmuladd32x4(v36, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v59, v59, 2, 0, 5, 7)));
            v62 = v_fadd32x4(v61, v61);
            v63 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
            v64 = v_shuffle32x4(v63, v60, 0, 5, 2, 7);
            v65 = v_shuffle32x4(v63, v60, 4, 1, 2, 7);
            *(uint128_t *)(((char *)(v58)) - 16) = v_fmuladd32x4(v35, v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v34, v_shuffle64x2(v60, v63, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v31, v60))));
            *(uint128_t *)v58 = v_fmuladd32x4(v36, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmuladd32x4(v28, v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmuladd32x4(v31, v62, v_fadd32x4(v59, v24))));
            v58 = ((char *)(v58)) + 32;
        } while (v57 < a1->f0xc31_8);
    }
    v66 = *(uint128_t *)&local_118[16];
    v67 = *(uint128_t *)local_118;
    v68 = v_fmuladd32x4(v36, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v66, v66, 2, 0, 5, 7)));
    v69 = v_fadd32x4(v68, v68);
    v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = v_shuffle32x4(v70, v67, 0, 5, 2, 7);
    v72 = v_shuffle32x4(v70, v67, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 320) = v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 0, 7, 6), v35, v_fmuladd32x4(v_shuffle64x2(v67, v70, 1, 2), v34, v_fmuladd32x4(v_shuffle32x4(v71, v71, 3, 2, 5, 4), v33, v_fmul32x4(v31, v67))));
    *(uint128_t *)(((char *)(a3)) + 336) = v_fmuladd32x4(v36, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmuladd32x4(v28, v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmuladd32x4(v31, v69, v_fadd32x4(v66, v24))));
    return;
}

int8_t sub_1417a4a20(uint8_t a1, uint8_t a2)
{
    return ((a1 & 0x40) | (a2 & 2)) != 0;
}

void sub_1417a4a30(struct s_1417a4a30_0 *a1, void *a2)
{
    struct s_1417a4a30_32 *v1;
    void *v2, *v5, *v8;
    uint32_t v3;
    uint64_t v4;
    bool v6;
    uint128_t v7;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1417a4a30_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = v1->f0x30_32;
        v4 = ((uint64_t)(sub_1401cfe60(v2, v3, 0x2deefadd, 0x37fa9cfd)));
        if (v4 != 0) {
            v5 = (void *)a1->f0x0_64;
            v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + (uint64_t)((uint32_t)((v4 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v6) {
                local_24 = 0x3f800000;
                sub_140005d30(v5, v2, v3, 0x2deefadd, 0x37fa9cfd, ((uint64_t)(&local_24)));
                v7 = local_24;
                v8 = ((char *)(a2)) + 16;
                *(uint128_t *)v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8);
            }
        }
    }
    return;
}

void sub_1417a4ae0(struct class_146726d30 *a1, void *a2)
{
    struct s_1417a4ae0_32 *v1, *v5;
    uint128_t v2, v3, v7, v8, v9, v10, v11;
    struct s_1417a4ae0_33 *v4, *v6;
    uint8_t local_58[32];

    *(v256_u *)local_58 = *(v256_u *)&g_14614f7a0;
    v1 = (struct s_1417a4ae0_32 *)a1->f0xb80_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = (struct s_1417a4ae0_33 *)v1->f0x8_64;
        sub_1401cfec0(((void *)(v1->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(&local_58[16])));
        v5 = (struct s_1417a4ae0_32 *)a1->f0xb80_64;
        v6 = (struct s_1417a4ae0_33 *)v5->f0x8_64;
        sub_1401cfec0(((void *)(v5->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0x103ca38a, 0, ((uint64_t)(local_58)));
        v2 = *(uint128_t *)&local_58[16];
        v3 = *(uint128_t *)local_58;
    }
    v7 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    *(uint128_t *)a2 = v7;
    v10 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_fneg32x4(v2)));
    return;
}

void sub_1417a4c00(struct class_146726d30 *a1)
{
    uint32_t v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_28;

    a1->f0xc34_8 = a1->f0xc34_8 & 0xfb;
    v1 = *(uint32_u *)(((char *)(sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64))))) + 156);
    v2 = (struct s_144e409c0_0 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        sub_144e409c0(v2, &local_28);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        a1->f0xc34_8 = (a1->f0xc34_8 & 0xfb) | ((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > *(float_u *)&g_14abbed64) << 2);
    }
    return;
}

void sub_1417a4cc0(void *a1, struct s_140276e60_0 *a2)
{
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x6686685c, ((uint64_t)(a1)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x8133de19, ((uint64_t)(((char *)(a1)) + 32)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x364e7f26, ((uint64_t)(((char *)(a1)) + 64)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xd1bd2d01, ((uint64_t)(((char *)(a1)) + 96)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xafce3373, ((uint64_t)(((char *)(a1)) + 128)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xc5ae0503, ((uint64_t)(((char *)(a1)) + 160)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xb0cf01c3, ((uint64_t)(((char *)(a1)) + 192)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x3314f242, ((uint64_t)(((char *)(a1)) + 224)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xaf6f89c0, ((uint64_t)(((char *)(a1)) + 256)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x3ec3bb37, ((uint64_t)(((char *)(a1)) + 288)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x7e92b994, ((uint64_t)(((char *)(a1)) + 320)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xbad1f873, ((uint64_t)(((char *)(a1)) + 352)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xa81b08ba, ((uint64_t)(((char *)(a1)) + 384)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x9e0fb7af, ((uint64_t)(((char *)(a1)) + 416)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x41e5d6a1, ((uint64_t)(((char *)(a1)) + 448)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xe07293b0, ((uint64_t)(((char *)(a1)) + 480)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xf242374f, ((uint64_t)(((char *)(a1)) + 512)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0x2b3fa955, ((uint64_t)(((char *)(a1)) + 544)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xfa0cc6e4, ((uint64_t)(((char *)(a1)) + 576)), 1);
    sub_140276e60(a2, 0xf791a95f, 0x98e1750c, 0xa54d1d66, ((uint64_t)(((char *)(a1)) + 608)), 1);
    return;
}

void sub_1417a5000(struct class_146726d30 *a1)
{
    a1->f0xc1c_64 = 0xbf800000bf800000;
    a1->f0xc2c_32 = 0;
    a1->f0xc32_8 = a1->f0xc32_8 & 0x27;
    a1->f0xc33_8 = a1->f0xc33_8 | 1;
    sub_1419bf260(a1);
    sub_1417a5100(a1, 0.0f);
    sub_1417a5110(a1, 0.0f);
    sub_1417a5120(a1, 0.0f);
    sub_1417a5130(a1, 0.0f);
    a1->f0xaff_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2800) = 0;
    a1->f0xb07_16 = 1;
    a1->f0xb09_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2832) = 0;
    a1->f0xb1f_64 = 0;
    a1->f0xb27_16 = 1;
    a1->f0xb29_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2864) = 0;
    a1->f0xb3f_64 = 0;
    a1->f0xb47_16 = 1;
    a1->f0xb49_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2896) = 0;
    a1->f0xb5f_64 = 0;
    a1->f0xb67_16 = 1;
    a1->f0xb69_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3024) = v256(0, 0, 0, 0);
    return;
}

void sub_1417a5100(struct class_146726d30 *a1, float a2)
{
    a1->f0xc0c_32 = as_u32(a2);
    return;
}

void sub_1417a5110(struct class_146726d30 *a1, float a2)
{
    a1->f0xc10_32 = as_u32(a2);
    return;
}

void sub_1417a5120(struct class_146726d30 *a1, float a2)
{
    a1->f0xc18_32 = as_u32(a2);
    return;
}

void sub_1417a5130(struct class_146726d30 *a1, float a2)
{
    a1->f0xc14_32 = as_u32(a2);
    return;
}

void sub_1417a5140(struct class_146726d30 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42,
        v43, v44, v45, v46, v47, v48;
    uint64_t v39, v40;
    void *v41, *v49;
    uint8_t local_d8[32];

    *(v256_u *)(((char *)(a3)) + 352) = *(v256_u *)(((char *)(a2)) + 1280);
    if (__builtin_expect(!!((uint8_t)sub_1417a4a20(a1->f0xc32_8, a1->f0xc34_8) == 0), 0)) {
        *(v256_u *)local_d8 = *(v256_u *)(((char *)(a2)) + 384);
    } else {
        sub_1417a4ae0(a1, local_d8);
    }
    sub_1417a4a30(((struct s_140034e90_1 *)(a1->f0xb80_64)), local_d8);
    v1 = *(uint128_t *)&local_d8[16];
    v2 = *(uint128_t *)local_d8;
    v3 = *(uint128_t *)(((char *)(a2)) + 640);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 656), v1);
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v6, v3, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v11 = v_fneg32x4(v10);
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v9));
    v13 = v_fadd32x4(v12, v12);
    v14 = *(uint32_u *)&local_d8[12];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint32_u *)local_d8;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint32_u *)&local_d8[8];
    v19 = v_shuffle32x4(v6, v3, 4, 1, 2, 7);
    v20 = *(uint32_u *)&local_d8[4];
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    *(uint128_t *)a3 = v_fmuladd32x4(v22, v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle64x2(v3, v6, 1, 2), v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v3, v15))))));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v9)), v_fmuladd32x4(v15, v13, v4));
    v23 = *(uint128_t *)(((char *)(a2)) + 832);
    v24 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 848), v1);
    v25 = v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v9));
    v26 = v_fadd32x4(v25, v25);
    v27 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_shuffle32x4(v27, v23, 0, 5, 2, 7);
    v29 = v_shuffle32x4(v27, v23, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle64x2(v23, v27, 1, 2), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v23, v15))))));
    *(uint128_t *)(((char *)(a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v15, v26, v24), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v9)));
    v30 = *(uint128_t *)(((char *)(a2)) + 992);
    v31 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 1008), v1);
    v32 = v_fmuladd32x4(v11, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v9));
    v33 = v_fadd32x4(v32, v32);
    v34 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v30, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v30, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 64) = v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle64x2(v30, v34, 1, 2), v_fmuladd32x4(v17, v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v30, v15))))));
    *(uint128_t *)(((char *)(a3)) + 80) = v_fadd32x4(v_fmuladd32x4(v15, v33, v31), v_fmuladd32x4(v11, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v9)));
    if (a1->f0xc31_8 != 0) {
        v37 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = (uint32_t)v5;
        v39 = 0;
        v40 = 0;
        do {
            v41 = ((char *)(a2)) + v39;
            v42 = *(uint128_t *)(((char *)(v41)) + 1056);
            v40 = v40 + 1;
            v43 = v_fsub32x4(*(uint128_t *)(((char *)(v41)) + 1072), v1);
            v44 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v9));
            v45 = v_fadd32x4(v44, v44);
            v46 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v_shuffle32x4(v46, v42, 0, 5, 2, 7);
            v48 = v_shuffle32x4(v46, v42, 4, 1, 2, 7);
            v49 = ((char *)(a3)) + v39;
            *(uint128_t *)(((char *)(v49)) + 96) = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v42, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_fmul32x4(v42, v15))));
            *(uint128_t *)(((char *)(v49)) + 112) = v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmuladd32x4(v9, v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmuladd32x4(v15, v45, v43)));
            v39 = v39 + 32;
        } while (v40 < a1->f0xc31_8);
    }
    return;
}

void sub_1417a5500(void *a1, struct s_1417a5500_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;

    v1 = 0;
    v2 = ((char *)(a1)) + 16;
    do {
        v3 = a2->f0x38_64 + ((uint32_t)*(uint16_u *)(((char *)(a1)) + (v1 << 1) + 1316) << 6);
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(v3 + 16);
        v6 = *(uint128_t *)(v3 + 32);
        v7 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v9 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
        v12 = v_fadd32x4(v8, v11);
        v13 = v_fsub32x4(v8, v11);
        v14 = v_fadd32x4(v10, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
        v15 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v10), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = (uint32_t)v_fcmp_olt32x4(0, v14);
        v18 = rsqrtps(v16);
        v19 = *(uint128_t *)(v3 + 48);
        v20 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = (uint32_t)v21;
        v23 = *(uint32_u *)(v3 + 40);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)v3;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = *(uint32_u *)(v3 + 20);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        *(uint128_t *)(((char *)(v2)) - 16) = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v13, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v24) & v_fcmp_olt32x4(v28, v24), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v15, v15, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
        *(uint128_t *)v2 = v19;
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 32;
    } while (v1 != 20);
    return;
}

uint64_t sub_1417a56e0(struct s_1453d8fb0_0 *a1, struct s_1417a56e0_1 *a2)
{
    struct s_1417a56e0_32 *v1;
    struct s_1417a56e0_33 *v2;
    struct s_1417a56e0_34 *v3;
    struct s_1417a56e0_35 *v4;
    struct s_1417a56e0_36 *v5;
    struct s_1417a56e0_37 *v6;
    struct s_1417a56e0_38 *v7;
    struct s_1417a56e0_39 *v8;
    struct s_1417a56e0_40 *v9;
    struct s_1417a56e0_41 *v10;
    uint64_t v11, v25;
    v256_t v12, v13, v14, v15, v16, v17, v18, v19, v26, v27, v28, v29, v30;
    uint128_t v20, v21, v31;
    uint16_t v22, v23, v24;
    uint32_t v32;

    v1 = (struct s_1417a56e0_32 *)sub_1453d8fb0(a1, 0);
    v2 = (struct s_1417a56e0_33 *)sub_1453d8fb0(a1, 1);
    v3 = (struct s_1417a56e0_34 *)sub_1453d8fb0(a1, 3);
    v4 = (struct s_1417a56e0_35 *)sub_1453d8fb0(a1, 8);
    v5 = (struct s_1417a56e0_36 *)sub_1453d8fb0(a1, 9);
    v6 = (struct s_1417a56e0_37 *)sub_1453d8fb0(a1, 14);
    v7 = (struct s_1417a56e0_38 *)sub_1453d8fb0(a1, 15);
    v8 = (struct s_1417a56e0_39 *)sub_1453d8fb0(a1, 6);
    v9 = (struct s_1417a56e0_40 *)sub_1453d8fb0(a1, 7);
    v10 = (struct s_1417a56e0_41 *)sub_1453d8fb0(a1, 2);
    v11 = v4->f0x1c_64;
    v12 = zext256_64(((uint64_t)(uint32_t)v11 << 32) | (uint32_t)(v11 >> 32));
    v13 = zext256_32(v6->f0x18_32);
    v14 = zext256_32(v8->f0x18_32);
    v15 = zext256_32(v5->f0x18_32);
    v16 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128((uint128_t)v1->f0x18_32, v2->f0x18_32, 32, 32), v4->f0x18_32, 64, 32)), v_shuffle64x4(v12, v12, 0, 0, 0, 0), 0, 1, 2, 11, 12, 13, 14, 15), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v17 = *(v256_u *)&g_146181040;
    v18 = concat256_128(pshufb(extract128_256(v16, 128), extract128_256(v17, 128)), pshufb(trunc128_256(v16), trunc128_256(v17)));
    v19 = v_shuffle64x4(v18, v18, 0, 2, 2, 3);
    *(uint128_u *)(((char *)((void *)a2)) + 1316) = trunc128_256(v19);
    v20 = v5->f0x1c_64;
    v21 = v_shuffle16x8(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7);
    a2->f0x534_32 = v21;
    v22 = v7->f0x18_16;
    a2->f0x538_16 = v22;
    v23 = v9->f0x18_16;
    a2->f0x53a_16 = v23;
    v24 = v3->f0x18_16;
    a2->f0x53c_16 = v24;
    if (v10->f0x10_16 != 0) {
        v25 = 0;
        do {
            *(uint16_u *)(((char *)((void *)a2)) + (v25 << 1) + 1342) = *(uint16_u *)(((char *)((void *)v10)) + (v25 << 2) + 24);
            v25 = v25 + 1;
        } while (v25 < v10->f0x10_16);
    }
    v26 = zext256_16(a2->f0x540_16);
    v27 = zext256_16(a2->f0x53e_16);
    v28 = zext256_16(a2->f0x542_16);
    v29 = v_shuffle16x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v30 = v_eq16x16(v_shuffle32x8(v19, v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(concat256_128(v21, trunc128_256(v19)), v_shuffle16x16(zext256_16(v22), zext256_16(v22), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 18, 3, 4, 5, 6, 7, 8, 9, 26, 11, 12, 13, 14, 15), v_shuffle16x16(zext256_16(v23), zext256_16(v23), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 19, 4, 5, 6, 7, 8, 9, 10, 27, 12, 13, 14, 15), v_shuffle16x16(zext256_16(v24), zext256_16(v24), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 20, 5, 6, 7, 8, 9, 10, 11, 28, 13, 14, 15), v_shuffle16x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 21, 6, 7, 8, 9, 10, 11, 12, 29, 14, 15), v_shuffle16x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 22, 7, 8, 9, 10, 11, 12, 13, 30, 15), v29, 0, 1, 2, 3, 4, 5, 6, 23, 8, 9, 10, 11, 12, 13, 14, 31), 0, 1, 2, 3, 12, 13, 14, 15), v_eq32x8(v29, v29));
    v31 = ((uint128_t)v_truncsats16to8x8(extract128_256(v30, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v30));
    v32 = movemask8x16(v31);
    return ((uint64_t)v32 & 0xffffffffffffff00) | (uint8_t)((movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a2->f0x544_64, v_eq32x4(v31, v31)))) | v32) == 0);
}

__regs_t sub_1417a5910(struct class_146726d30 *a1)
{
    struct s_1417a5910_32 *v1;
    uint32_t v2;
    struct s_1417a5910_33 *v3;
    uint8_t v4, v5, v7, v8, v10, v12, v13, v15;
    struct s_1417a5910_34 *v6;
    struct s_1417a5910_35 *v9;
    struct s_1417a5910_36 *v11;
    struct s_1417a5910_37 *v14;
    struct s_1417a5910_38 *v16;
    uint128_t v17;
    float v18, v20, v22, v24, v26, v28;
    struct s_1417a5910_39 *v19;
    struct s_1417a5910_40 *v21;
    struct s_1417a5910_41 *v23;
    struct s_1417a5910_42 *v25;
    struct s_1417a5910_43 *v27;

    v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    v2 = v1->f0x4c_32;
    a1->f0xae8_32 = v1->f0x48_32;
    a1->f0xaec_32 = v2;
    v3 = (struct s_1417a5910_33 *)sub_144d9e2f0(v1, 0x6c038870);
    if (v3 == NULL) {
        v4 = 8;
    } else {
        v4 = v3->f0x8_8 << 3;
    }
    v5 = (a1->f0xc33_8 & 0xf7) | v4;
    a1->f0xc33_8 = v5;
    v6 = (struct s_1417a5910_34 *)sub_144d9e2f0(v1, 0x1c8c2a29);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = v6->f0x8_8;
    }
    v8 = (v5 & 0xfe) | v7;
    a1->f0xc33_8 = v8;
    v9 = (struct s_1417a5910_35 *)sub_144d9e2f0(v1, 0x79287fac);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x8_8 << 6;
    }
    a1->f0xc32_8 = (a1->f0xc32_8 & 0xbf) | v10;
    v11 = (struct s_1417a5910_36 *)sub_144d9e2f0(v1, 0x194704b0);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x8_8 << 5;
    }
    v13 = (v8 & 0xdf) | v12;
    a1->f0xc33_8 = v13;
    v14 = (struct s_1417a5910_37 *)sub_144d9e2f0(v1, 0xdb60ee09);
    if (v14 == NULL) {
        v15 = 64;
    } else {
        v15 = v14->f0x8_8 << 6;
    }
    a1->f0xc33_8 = (v13 & 0xbf) | v15;
    v16 = (struct s_1417a5910_38 *)sub_144d9e2f0(v1, 0x502c553f);
    if (v16 == NULL) {
        v17 = v2;
    } else {
        v18 = v16->f0x8_f32;
        v17 = (uint32_t)-(int32_t)(v18 < 0.0f);
        sub_1417a5100(a1, ~v17 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32));
        v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    }
    v19 = (struct s_1417a5910_39 *)sub_144d9e2f0(v1, 0x900d139d);
    if (v19 != NULL) {
        v20 = v19->f0x8_f32;
        v17 = (uint32_t)-(int32_t)(v20 < 0.0f);
        sub_1417a5110(a1, ~v17 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32));
        v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    }
    v21 = (struct s_1417a5910_40 *)sub_144d9e2f0(v1, 0x9bb0fe7b);
    if (v21 != NULL) {
        v22 = v21->f0x8_f32;
        v17 = (uint32_t)-(int32_t)(v22 < 0.0f);
        sub_1417a5120(a1, ~v17 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32));
        v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    }
    v23 = (struct s_1417a5910_41 *)sub_144d9e2f0(v1, 0x91159d75);
    if (v23 != NULL) {
        v24 = v23->f0x8_f32;
        v17 = (uint32_t)-(int32_t)(v24 < 0.0f);
        sub_1417a5130(a1, ~v17 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32));
        v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    }
    v25 = (struct s_1417a5910_42 *)sub_144d9e2f0(v1, 0x6a876b94);
    if (v25 != NULL) {
        v26 = v25->f0x8_f32;
        v17 = (uint32_t)-(int32_t)(v26 < 0.0f);
        sub_141497570(a1, ~v17 & insert128(0x40000000, as_u32(f32_min_x86(2.0f, v26)), 0, 32));
        v1 = (struct s_1417a5910_32 *)a1->f0xae0_64;
    }
    v27 = (struct s_1417a5910_43 *)sub_144d9e2f0(v1, 0x11788902);
    if (v27 == NULL) {
        return __regs(  (uint64_t)v27,   v17);
    }
    v28 = v27->f0x8_f32;
    return __tailcall(sub_141497590(a1, ~(uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, v28)), 0, 32)));
}

void sub_1417a5bb0(struct s_1417a5bb0_0 *a1, struct s_1417a5bb0_1 *a2, float a3)
{
    float v1, v2, v19, v20;
    uint32_t v3, v21;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33, v34, v35, v36;
    void *v12, *v30;

    if (a1->f0x18_8 == 1) {
        v1 = *(float_u *)&g_14abbed58;
        v2 = f32_fma(a3, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a1->f0x10_f32);
        v3 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
        a1->f0x10_32 = v3;
        v4 = a1->f0x0_32;
        v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = v_fround_rdn32x4(v5);
        v7 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = (uint128_t)as_u32(a1->f0x8_f32 - a1->f0x0_f32);
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v12 = ((char *)((void *)a2)) + 48;
        v13 = v_fsub32x4(*(uint128_t *)v12, v11);
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = a2->f0x38_32;
        *(uint128_t *)v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v6) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v7), v9, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v9, v7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), (uint128_t)((uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13)), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11, 4, 5, 2, 3));
        a1->f0x18_8 = 1.0f > a1->f0x10_f32;
    }
    if (a1->f0x19_8 == 1) {
        v19 = *(float_u *)&g_14abbed58;
        v20 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v19), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a3, a1->f0x14_f32);
        v21 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
        a1->f0x14_32 = v21;
        v22 = a1->f0x4_32;
        v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fround_rdn32x4(v23);
        v25 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = (uint128_t)as_u32(a1->f0xc_f32 - a1->f0x4_f32);
        v29 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v30 = ((char *)((void *)a2)) + 80;
        v31 = v_fsub32x4(*(uint128_t *)v30, v29);
        v32 = v_fmul32x4(v31, v31);
        v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rsqrtps(v34);
        v36 = a2->f0x58_32;
        *(uint128_t *)v30 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v27, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), (uint128_t)((uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31)), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29, 4, 5, 2, 3));
        a1->f0x19_8 = 1.0f > a1->f0x14_f32;
    }
    return;
}

void sub_1417a5ef0(struct class_146726d30 *a1, void *a2, struct s_1417a5ef0_2 *a3, struct s_1417a5ef0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69;
    void *v53, *v55;
    uint8_t local_d8[32];

    v1 = *(uint128_t *)&a1->f0x8d0_32;
    v2 = a1->f0x8d0_32;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 368), *(uint128_u *)(((char *)((void *)a1)) + 2272));
    v4 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 352);
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v6));
    v9 = v_fadd32x4(v8, v8);
    v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = a1->f0x8d4_32;
    v12 = v_shuffle32x4(v10, v5, 0, 5, 2, 7);
    v13 = a1->f0x8dc_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a1->f0x8d8_32;
    v16 = v_shuffle32x4(v10, v5, 4, 1, 2, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v5, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v5, v14))))));
    if (__builtin_expect(!!((uint8_t)sub_1417a4a20(a1->f0xc32_8, a1->f0xc34_8) == 0), 0)) {
        *(v256_u *)local_d8 = *(v256_u *)(((char *)(a2)) + 384);
    } else {
        sub_1417a4ae0(a1, local_d8);
    }
    sub_1417a4a30(((struct s_140034e90_1 *)(a1->f0xb80_64)), local_d8);
    v18 = *(uint128_t *)&local_d8[16];
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = *(uint128_t *)local_d8;
    v21 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v19));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
    v25 = (uint32_t)v17;
    v26 = v_fadd32x4(v_fmuladd32x4(v24, v23, v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v9, v14), v3), v18))), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v19)));
    v27 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_shuffle32x4(v27, v20, 0, 5, 2, 7);
    v29 = v_shuffle32x4(v27, v20, 4, 1, 2, 7);
    v30 = a1->f0xc10_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v20, v27, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_fmul32x4(v20, v24))));
    if ((v_fcmp_uge32x4(0, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v33 = *(uint128_t *)(((char *)((void *)a4)) + 80);
        v34 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v37 = a1->f0xc0c_32;
        v38 = v_fneg32x4(v36);
        v39 = v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v35));
        v40 = v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v35));
        v41 = v_fadd32x4(v39, v39);
        v42 = v_fadd32x4(v40, v40);
        v43 = v_fneg32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7));
        v44 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v35))), v_fmuladd32x4(v43, v41, v_fneg32x4(v33))), *(uint128_u *)(((char *)((void *)a3)) + 80));
        v26 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fadd32x4(v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v43, v42, v_fneg32x4(v34)), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v35)))), v44), *(uint128_u *)(((char *)((void *)a3)) + 48)), v44), v26), v31, v26);
    }
    *(uint128_t *)(((char *)((void *)a3)) + 320) = v32;
    *(uint128_t *)(((char *)((void *)a3)) + 336) = v26;
    v45 = *(uint128_t *)a4;
    v46 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v47 = v_shuffle32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v49 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v46, v46, 2, 0, 5, 7)));
    v51 = v_fadd32x4(v50, v50);
    v52 = a4->f0xc_32;
    v53 = ((char *)((void *)a4)) + 320;
    *(uint128_t *)v53 = v47;
    v54 = v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v46), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v48)));
    v55 = ((char *)((void *)a4)) + 336;
    *(uint128_t *)v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = *(uint128_t *)a3;
    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
    v59 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = a3->f0x8_32;
    v61 = v_fmuladd32x4(v58, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v57)));
    v62 = v_fadd32x4(v61, v61);
    v63 = v_shuffle32x4(v59, v47, 0, 5, 2, 7);
    v64 = a3->f0xc_32;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = a3->f0x0_32;
    v67 = a3->f0x4_32;
    v68 = v_shuffle32x4(v59, v47, 4, 1, 2, 7);
    v69 = v_fadd32x4(v_fmuladd32x4(v65, v62, v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), v54)), v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v57)));
    *(uint128_t *)v53 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle64x2(v47, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v65, v47))));
    *(uint128_t *)v55 = v69;
    return;
}
