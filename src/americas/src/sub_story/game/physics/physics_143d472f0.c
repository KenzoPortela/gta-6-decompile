#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d472f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_141a27680.h"
#include "americas/src/sub_story/game/peds/peds_141b9d310.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_143d472f0(struct s_143d472f0_0 *a1, uint64_t a2, struct s_143d472f0_2 *a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_143d472f0_32 *v2;
    void *v5, *v7;
    uint64_t v6, v9, v17, v35;
    struct s_144faa920_1 *v10;
    v256_t v11, v20, v22, v29, v38, v40;
    uint128_t v12, v13, v14, v15, v16, v18, v19, v21, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34,
        v36, v37, v39;
    uint8_t v28;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[107];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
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
    v6 = v3 * v2->f0x8_32;
    *(uint8_t *)&local_138[106] = 0;
    v7 = v5 + v6;
    *(ptr_u *)local_138 = v7;
    *(uint64_u *)&local_138[8] = 0xffffffff00000000;
    *(uint128_t *)&local_138[32] = 0;
    *(uint64_u *)&local_138[48] = 0;
    *(uint64_u *)&local_138[56] = 0x3f80000000000000;
    *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_138[64] = 0;
    *(uint64_u *)&local_138[80] = 0;
    *(uint64_u *)&local_138[88] = 0x3f80000000000000;
    *(uint16_u *)&local_138[104] = 0;
    *(uint64_u *)&local_138[96] = 0;
    v8 = a1->f0x4_32;
    local_144 = 0x3fffff;
    sub_140198500(a3->f0x60_64, &local_140);
    v9 = sub_1400bf810(local_140, &local_144, 0);
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_144faa920_1 *)sub_144eb3750(*(uint32_u *)(v7 + 156));
    if (v10 == NULL) {
        sub_141b9d400(local_138, v7, 0, 0, v8 == 0, a1->f0x8_8);
        v11 = *(v256_u *)(v7 + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)(v7 + 80);
        *(v256_u *)local_88 = v11;
        v12 = *(uint128_t *)(v7 + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12);
        *(uint128_t *)&local_88[48] = v14;
        *(uint128_t *)local_c8 = *(uint128_t *)local_88;
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
        v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
        v18 = v_shuffle32x4(0, *(uint128_u *)&local_88[32], 4, 5, 6, 3);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(0, *(uint128_u *)&local_88[16], 4, 5, 6, 3);
        *(uint128_t *)&local_c8[32] = v18;
        sub_141a27680(local_c8, local_88, v7, local_138, v9, a3->f0x78_32);
        v19 = *(uint128_t *)&local_c8[48];
        v20 = *(v256_u *)&local_c8[16];
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = *(v256_u *)local_c8;
        v23 = trunc128_256(v20);
        v24 = extract128_256(v20, 128);
        v25 = trunc128_256(v22);
        v26 = extract128_256(v22, 128);
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
    } else {
        if (*(uint8_t *)(v7 + 250) != 10) {
            return;
        }
        v28 = a1->f0x8_8;
        sub_141b9d400(local_138, v7, v10, v28 ^ 1, v8 == 0, v28);
        v29 = *(v256_u *)(v7 + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)(v7 + 80);
        *(v256_u *)local_88 = v29;
        v30 = *(uint128_t *)(v7 + 112);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
        *(uint128_t *)&local_88[48] = v32;
        *(uint128_t *)local_c8 = *(uint128_t *)local_88;
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
        v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
        v36 = v_shuffle32x4(0, *(uint128_u *)&local_88[32], 4, 5, 6, 3);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(0, *(uint128_u *)&local_88[16], 4, 5, 6, 3);
        *(uint128_t *)&local_c8[32] = v36;
        sub_141a27680(local_c8, local_88, v10, local_138, v9, a3->f0x78_32);
        v37 = *(uint128_t *)&local_c8[48];
        v38 = *(v256_u *)&local_c8[16];
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = *(v256_u *)local_c8;
        v23 = trunc128_256(v38);
        v24 = extract128_256(v38, 128);
        v25 = trunc128_256(v40);
        v26 = extract128_256(v40, 128);
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37);
    }
    *(v256_u *)((void *)a3 + 32) = concat256_128(v24, v23);
    *(v256_u *)((void *)a3 + 16) = concat256_128(v26, v25);
    *(uint128_t *)((void *)a3 + 64) = v27;
    return;
}
