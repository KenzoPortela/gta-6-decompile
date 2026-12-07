#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146371260 *class_14636cda0::vf54()
{
    struct class_146371260 *v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v11, v13, v14, v16, v18;
    uint64_t v7, v15;
    struct s_142d25600_32 *v8;
    struct s_142d25600_34 *v12;
    struct s_142d25600_33 *v17;

    v1 = (struct class_146371260 *)sub_144f97130(1040);
    if (v1 != NULL) {
        memset(v1, 0, 1024);
        v1->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v1)) + 128) = 0;
        v1->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 152) = 0;
        v1->f0xa8_32 = 0;
        *(v256_u *)&v1->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 184) = v256(0, 0, 0, 0);
        v2 = ((char *)((void *)v1)) + 280;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x158_32 = v256(0, 0, 0, 0);
        v1->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v1)) + 376) = 0;
        v1->f0x188_16 = 0;
        v1->f0xb0_64 = (uint64_t)&g_1463710c0;
        v1->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
        v1->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 256) = 0;
        v1->f0x128_32 = 0;
        *(uint128_u *)v2 = 0;
        v1->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = 0;
        v1->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 328) = 0;
        v1->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 352) = 0;
        v1->f0xe4_32 = 6;
        v1->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 400) = 0;
        v1->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 536) = 0;
        v1->f0x228_32 = 0;
        v1->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 560) = 0;
        v1->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 584) = 0;
        v1->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 608) = 0;
        v1->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 632) = 0;
        v1->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 656) = 0;
        v1->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 680) = 0;
        v1->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 704) = 0;
        v1->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 752) = v256(0, 0, 0, 0);
        v1->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 808) = 0;
        v1->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 832) = 0;
        v1->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 856) = 0;
        v1->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 880) = 0;
        v1->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 912) = 0;
        v1->vt = ((struct class_146371260_vtbl *)((void *)&g_146371260));
        v1->f0x3c0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 944) = 0;
        v1->f0x3d8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 968) = 0;
        v1->f0x3f0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 992) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1016) = 0;
        v1->f0x408_64 = 0x1ffff;
    }
    this->vt->vf70(this, v1);
    v3 = this->f0x20_32;
    if (v1->f0x3c0_32 != v3) {
        v1->f0x3c0_32 = v3;
    }
    v4 = this->f0x24_32;
    if (v4 != v1->f0x3d8_32) {
        v1->f0x3d8_32 = v4;
    }
    v5 = this->f0x28_32;
    if (v1->f0x3f0_32 != v5) {
        v1->f0x3f0_32 = v5;
    }
    v6 = this->f0x2c_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    v11 = v1->f0x408_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 == v7) {
        return v1;
    }
    if (v7 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = (uint32_t)((v7 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v1->f0x408_32 = v16;
    return v1;
}
