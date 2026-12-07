#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a08bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_14171f2a0.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_1467232b0::vf14()
{
    struct class_1467232b0 *self = this;
    uint16_t v1, v8;
    uint64_t v2, v6, v17;
    uint128_t v3, v4, v5, v7, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42,
        v43, v44;
    void *v9, *v10, *v11, *v15, *v23, *v36, *v46;
    struct s_141a08bd0_38 *v12, *v49;
    struct s_141a08bd0_32 *v13;
    int32_t v14;
    int16_t v16;
    v256_t v18;
    uint32_t v19, v22, v35, v45, v47, v48;
    struct s_1453d8fb0_0 *v20, *v33;
    struct s_141a08bd0_34 *v21;
    struct s_141a08bd0_36 *v34;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = self->f0x360_16;
    self->f0x360_16 = v1 & 0xff90;
    v2 = self->f0x50_64;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    if (v2 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(uint8_t)sub_14527f5c0(((void *)(v2)), 0, 0, 0) << 7;
    }
    self->f0x35c_32 = 0;
    self->f0x360_16 = (uint32_t)((uint64_t)v8 << 1) | v8 | ((uint32_t)v1 & 0xffffc010);
    sub_144f7ac60(local_f8);
    *(uint128_t *)(((char *)((void *)self)) + 112) = *(uint128_t *)local_f8;
    v9 = ((char *)((void *)self)) + 128;
    *(uint128_t *)v9 = v7;
    v10 = ((char *)((void *)self)) + 144;
    *(uint128_t *)v10 = v7;
    self->f0xd3_8 = 0;
    self->f0x1d0_32 = 0;
    v11 = ((char *)((void *)self)) + 160;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xb0_32 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 288) = v7;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 280) = 0x3f800000;
    self->f0x1d4_16 = 0;
    self->f0x320_64 = 0;
    self->f0x1d8_64 = 0;
    self->f0x1de_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    self->f0x328_64 = 0xffffffff00000000;
    self->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 560) = v7;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0x3f800000;
    self->f0x2e4_16 = 0;
    self->f0x330_64 = 0;
    self->f0x2ee_64 = 0;
    self->f0x2e8_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    self->f0x338_64 = 0xffffffff00000000;
    v12 = (struct s_141a08bd0_38 *)self->vt->vf1(self, 0.0);
    if ((uint8_t)(uint64_t)v12 == 0) {
        return (uint64_t)v12;
    }
    if ((self->f0x360_8 & 0x10) == 0) {
        return (uint64_t)v12;
    }
    v13 = (struct s_141a08bd0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)self->f0x50_64);
    sub_141a09220(v13, &local_108, 0);
    v14 = v13->f0x1d8_32;
    v15 = (void *)v13->f0x0_64;
    v16 = *(uint16_u *)(((char *)(v15)) + (int64_t)v14 * 96 + 48);
    if (v16 == -1) {
        sub_144da5ae0(v13, local_f8, 0);
    } else {
        v17 = (int64_t)v16 * 48 + ((uint64_t)v15 + (uint64_t)(uint32_t)v14 * 48);
        v18 = *(v256_u *)(v17 + 48);
        *(v256_u *)&local_f8[16] = *(v256_u *)(v17 + 64);
        *(v256_u *)local_f8 = v18;
    }
    self->f0xb0_32 = *(uint32_u *)&local_f8[24];
    v19 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(self->f0x8_64)), 9))) + 24);
    sub_141a09220(v13, local_f8, v19);
    *(uint128_t *)v9 = *(uint128_t *)local_f8;
    *(uint128_t *)v10 = *(uint128_t *)v9;
    *(uint128_t *)v11 = 0;
    v20 = (struct s_1453d8fb0_0 *)self->f0x8_64;
    v21 = (struct s_141a08bd0_34 *)sub_1453d8fb0(v20, 2);
    v22 = *(uint32_u *)(((char *)(sub_1453d8fb0(v20, 6))) + 24);
    v23 = ((char *)((void *)self)) + 304;
    sub_141a09220(v13, local_f8, v21->f0x18_32);
    v24 = *(uint128_t *)local_f8;
    *(uint128_t *)v23 = v24;
    *(uint128_t *)(((char *)((void *)self)) + 368) = v24;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    sub_141a09220(v13, local_f8, v22);
    v25 = *(uint128_t *)local_f8;
    *(uint128_t *)(((char *)((void *)self)) + 320) = v25;
    *(uint128_t *)(((char *)((void *)self)) + 384) = v25;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    local_b8 = v7;
    sub_14171f2a0(v23, &local_b8);
    v26 = local_108;
    local_128 = v_sub16x8(v26, v24);
    v27 = v_shuffle32x4(v_fsub32x4(v26, v24), local_128, 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = *(uint128_t *)v23;
    local_138 = v29;
    v30 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27), v29), local_138, 0, 1, 2, 7);
    v31 = v_fround_rtz32x4(v_fmul32x4(v30, v4));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)(((char *)((void *)self)) + 352) = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30), 0, 1, 2, 7);
    v33 = (struct s_1453d8fb0_0 *)self->f0x8_64;
    v34 = (struct s_141a08bd0_36 *)sub_1453d8fb0(v33, 3);
    v35 = *(uint32_u *)(((char *)(sub_1453d8fb0(v33, 7))) + 24);
    v36 = ((char *)((void *)self)) + 576;
    sub_141a09220(v13, local_f8, v34->f0x18_32);
    v37 = *(uint128_t *)local_f8;
    *(uint128_t *)v36 = v37;
    *(uint128_t *)(((char *)((void *)self)) + 640) = v37;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    sub_141a09220(v13, local_f8, v35);
    v38 = *(uint128_t *)local_f8;
    *(uint128_t *)(((char *)((void *)self)) + 592) = v38;
    *(uint128_t *)(((char *)((void *)self)) + 656) = v38;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    local_c8 = v7;
    sub_14171f2a0(v36, &local_c8);
    local_148 = v_sub16x8(v26, v37);
    v39 = v_shuffle32x4(v_fsub32x4(v26, v37), local_148, 0, 1, 2, 7);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = *(uint128_t *)v36;
    local_158 = v41;
    v42 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39), v41), local_158, 0, 1, 2, 7);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v4));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    *(uint128_t *)(((char *)((void *)self)) + 624) = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42), 0, 1, 2, 7);
    v12 = (struct s_141a08bd0_38 *)self->f0x340_64;
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v45 = v12->f0x1c_32;
    v46 = (void *)v12->f0x20_64;
    v47 = (uint32_t)sub_1411ace50(0x3ec3bb37, v45, v46);
    if (v47 == -1 || v46 == NULL) {
        v48 = v45;
    } else {
        local_118 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(((struct s_1401a1530_0 *)(((char *)(v46)) + (uint64_t)v47 * 144)), 2, -0.7330383f, 2.1991148f, 0x40490fdb, ((uint64_t)(&local_118)));
        v49 = (struct s_141a08bd0_38 *)self->f0x340_64;
        v48 = v49->f0x1c_32;
        v46 = (void *)v49->f0x20_64;
    }
    v12 = (struct s_141a08bd0_38 *)sub_1411ace50(0xafce3373, v48, v46);
    if ((uint32_t)(uint64_t)v12 != -1 && v46 != NULL) {
        local_118 = u128(0x3f80000000000000, 0x0);
        v12 = (struct s_141a08bd0_38 *)sub_1408ca820(((struct s_1401a1530_0 *)(((char *)(v46)) + (uint64_t)(uint32_t)(uint64_t)v12 * 144)), 2, -0.7330383f, 2.1991148f, 0x40490fdb, ((uint64_t)(&local_118)));
    }
    return (uint64_t)v12;
}
