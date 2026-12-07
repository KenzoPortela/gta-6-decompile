#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4eff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/network/network_141a4f2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_1463cc480::vf1()
{
    struct s_141a4eff0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141a4eff0_32 *)this->f0x20_64;
    if ((v1->f0x804_8 & 4) == 0) {
        v2 = this->f0x2c_8;
        sub_141a4f040(v1, ((struct s_140006c10_32 *)(((char *)((void *)this)) + 48)), v2 & 1, this->f0x28_32, (v2 & 2) >> 1, this->f0x60_8 & 1);
    }
    return;
}

void sub_141a4f040(struct s_141a4f040_0 *a1, struct s_141a4f040_1 *a2, uint8_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4, v5, v27;
    uint64_t v2, v11;
    struct s_141a4f040_32 *v3;
    void *v6, *v7;
    uint8_t v8, v9;
    struct s_141a4f040_34 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_141a4f040_36 *v26;
    uint8_t local_a8[64];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    if (a1->f0x7a0_64 != 0) {
        v8 = a6;
        v9 = a5;
        v10 = (struct s_141a4f040_34 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(((char *)(v7)) + 156)))) + 48))), 0);
        v11 = sub_141a4f2b0(a1->f0x780_64, a1->f0x7c8_32);
        sub_140f7b860(v10, 1, a3, a4, 0x3e087fcc, v9, v8, v11);
        v12 = *(uint128_t *)a2;
        v13 = a2->f0xc_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v16 = v_fadd32x4(v12, v12);
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v14));
        v22 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v17, v16));
        v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        v24 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        sub_140813ad0(((void *)(*(uint64_u *)(v10->f0x1d0_64 + 8))), ((struct s_140118050_0 *)(local_a8)));
        sub_141a4f2f0(((void *)(*(uint64_u *)(v10->f0x1d0_64 + 8))), ((struct s_140034e90_1 *)(a1->f0x7a0_64)));
        v26 = (struct s_141a4f040_36 *)a1->f0x7a0_64;
        v27 = atomic_add32((uint64_t)&v26->f0x30_32, 0xffffffff);
        if (v27 == 1) {
            sub_144e3f350(v26);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 64);
        }
        a1->f0x7a0_64 = 0;
        a1->f0x804_8 = a1->f0x804_8 | 4;
    }
    return;
}
