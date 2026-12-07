#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"

void sub_1404fecb0(struct s_1404fecb0_0 *a1, struct s_1404fecb0_1 *a2, struct s_1404fecb0_2 *a3)
{
    uint128_t v1, v2, v3, v17, v18, v19, v20, v22;
    v256_t v4, v16;
    void *v5, *v13, *v14, *v21;
    struct s_1404fecb0_35 *v6;
    struct s_1404fecb0_32 *v7;
    struct s_1404fecb0_33 *v8;
    uint32_t v9, v11, v12;
    struct s_1404fecb0_34 *v10;
    struct s_1450507e0_0 *v15;
    uint8_t local_98[64];

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = *(v256_u *)((void *)a2 + 64);
    a3->f0x20_64 = a2->f0x60_64;
    a3->f0x28_64 = a2->f0x68_64;
    *(v256_u *)a3 = v4;
    v5 = (void *)a3 + 48;
    *(uint128_t *)v5 = v3;
    if (a2->f0x30_8 != 3) {
        v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
        *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
        return;
    }
    v7 = (struct s_1404fecb0_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v7 == NULL) {
        v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
        *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
        return;
    }
    v8 = (struct s_1404fecb0_33 *)v7->f0x88_64;
    if (v8 == NULL) {
        v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
        *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
        return;
    }
    v9 = v8->f0x18_32;
    if (v9 == 0x1ffff) {
        v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
        *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
        *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
        return;
    }
    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = v13 + v11 * v10->f0x8_32;
            v15 = (struct s_1450507e0_0 *)sub_144eaa5a0(*(uint32_u *)(v14 + 156));
            if (v15 != NULL) {
                v16 = *(v256_u *)(v14 + 64);
                *(v256_u *)&local_98[16] = *(v256_u *)(v14 + 80);
                *(v256_u *)local_98 = v16;
                v17 = *(uint128_t *)(v14 + 112);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                sub_14527bf10(v15, local_98, a3);
                v19 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
                v20 = *(uint128_t *)a3;
                v21 = (void *)a3 + 16;
                v22 = *(uint128_t *)v21;
                *(uint128_t *)a3 = v_fmuladd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v19, v20));
                *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v20), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v19, v22));
                return;
            }
        }
    }
    v6 = (struct s_1404fecb0_35 *)a1->f0x7498_64;
    *(uint128_t *)v5 = v_fadd32x4(v3, v_shuffle32x4(trunc128_256(v4), (uint128_t)*(uint32_u *)((void *)v6 + ((uint64_t)v6->f0xb7f4_8 << 2) + 0xb7e8), -1, -1, 4, -1));
    return;
}
