#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d26fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"
#include "americas/src/sub_story/game/network/network_1419101a0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25480.h"
#include "americas/src/sub_story/game/task/ai_142d26f30.h"
#include "americas/src/sub_story/game/task/ai_142d26f70.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbca0.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/peds/peds_143c998b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636cfe0 *class_14636fca0::vf1()
{
    struct class_14636cfe0 *v1;

    v1 = (struct class_14636cfe0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636cfe0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fca0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xbce1d674 && a2 != 0xf3cebea3) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fca0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf3cebea3;
    return a2;
}

struct class_14659e650 *class_14636fca0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a144e8));
}

struct class_14636cfe0 *class_14636cfe0::ctor(struct class_14636fca0 *a2)
{
    ((struct class_14636cda0 *)((struct class_14636cda0 *)this))->ctor(a2);
    this->vt = ((struct class_14636cfe0_vtbl *)((void *)&g_14636cfe0));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636cfe0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x8b7c8256 && a2 != 0x5ff10b76) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636cfe0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5ff10b76;
    return a2;
}

void class_14636cfe0::vf53(struct s_1414f31a0_36 *a2)
{
    struct s_142d270a0_32 *v1;
    void *v2;
    struct s_142d270a0_33 *v3;
    struct s_142d27680_1 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->f0x10_32 = 3;
    v1 = (struct s_142d270a0_32 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 32;
    if (sub_14055a9a0(((struct s_14055a920_0 *)(v2))) == 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_58);
        v3 = (struct s_142d270a0_33 *)sub_142d27530(((void *)(this->f0x8_64)));
        v4 = (struct s_142d27680_1 *)sub_143c998b0(((struct s_1415059c0_0 *)(a2->f0x30_64)), a2->f0x504_32, v3->f0xb0_32);
        if (v4 == NULL) {
            v4 = (struct s_142d27680_1 *)sub_144efb210(v1->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        local_38 = local_58;
        sub_142de9000(((struct s_14055a920_0 *)(v2)), ((struct class_14637e0e0 *)(sub_142d27680(&local_38, v4, 0))));
    }
    return;
}

struct class_146371280 *class_14636cfe0::vf54()
{
    struct s_142d27160_32 *v1;
    struct class_146371280 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v13, v15, v16, v18, v20;
    uint64_t v9, v17;
    struct s_142d27160_33 *v10;
    struct s_142d27160_35 *v14;
    struct s_142d27160_34 *v19;

    v1 = (struct s_142d27160_32 *)sub_142d27530(((void *)(this->f0x8_64)));
    v2 = (struct class_146371280 *)sub_144f97130(1072);
    if (v2 != NULL) {
        memset(v2, 0, 1072);
        v2->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 152) = 0;
        v2->f0xa8_32 = 0;
        *(v256_u *)&v2->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 280;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x158_32 = v256(0, 0, 0, 0);
        v2->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x188_16 = 0;
        v2->f0xb0_64 = (uint64_t)&g_1463710c0;
        v2->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 232) = 0;
        v2->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 256) = 0;
        v2->f0x128_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 328) = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0xe4_32 = 6;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v2)) + 536) = 0;
        v2->f0x228_32 = 0;
        v2->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 560) = 0;
        v2->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 752) = v256(0, 0, 0, 0);
        v2->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 808) = 0;
        v2->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 912) = 0;
        v2->f0x3c0_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 944) = 0;
        v2->f0x3d8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 968) = 0;
        v2->f0x3f0_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 992) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1016) = 0;
        v2->f0x408_32 = 0x1ffff;
        v2->vt = ((struct class_146371280_vtbl *)((void *)&g_146371280));
        v2->f0x420_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1040) = 0;
    }
    this->vt->vf70(this, v2);
    v4 = v1->f0xb0_32;
    if (v2->f0x420_32 != v4) {
        v2->f0x420_32 = v4;
    }
    v5 = this->f0x20_32;
    if (v2->f0x3c0_32 != v5) {
        v2->f0x3c0_32 = v5;
    }
    v6 = this->f0x24_32;
    if (v6 != v2->f0x3d8_32) {
        v2->f0x3d8_32 = v6;
    }
    v7 = this->f0x28_32;
    if (v2->f0x3f0_32 != v7) {
        v2->f0x3f0_32 = v7;
    }
    v8 = this->f0x2c_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    v13 = v2->f0x408_32;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
        }
    } else {
        v17 = 0;
    }
    if (v17 == v9) {
        return v2;
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v20 = (uint32_t)((v9 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v2->f0x408_32 = v18;
    return v2;
}

void *sub_142d27530(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xf3cebea3)   != 0 ? a1 : NULL;
}

struct class_14636cfe0 *class_146371280::vf1()
{
    struct class_14636cfe0 *v1;
    uint32_t v2, v4, v5;
    struct s_142d27560_32 *v3;
    uint64_t v6, v8;
    uint128_t v7;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[180];

    ((struct class_14636fca0 *)((struct class_14636fca0 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint32_u *)&local_d8[176] = this->f0x420_32;
    v1 = (struct class_14636cfe0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636cfe0 *)(v1))->ctor(((struct class_14636fca0 *)(local_d8)));
    }
    v2 = this->f0x408_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    sub_1417ac7d0(((struct s_14007c4d0_32 *)(local_e8)), this->f0x3c0_32, this->f0x3d8_32, this->f0x3f0_32, v6);
    sub_14157adc0(((struct s_14055a920_0 *)(&local_f8)), ((struct s_1400f8e20_33 *)(local_e8)));
    v7 = local_f8;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v8 = *(uint64_u *)&local_d8[32];
    *(uint128_u *)(((char *)((void *)v1)) + 32) = v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}

void *sub_142d27680(void *a1, struct s_142d27680_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v10, v13;
    uint128_t v3, v5, v6, v7, v8, v11, v14, v15, v16, v17;
    void *v4;
    bool v9, v18;
    struct s_142d27680_32 *v12;
    uint128_t local_68;

    if (a2->f0x18_16 == 0) {
        v1 = 0;
    } else {
        if (a3 == 0) {
            v2 = 0;
            v3 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            v1 = 0;
            for (;;) {
                v4 = *(ptr_u *)(a2->f0x10_64 + (v2 << 3));
                VCALL(v4, 15)(v4, &local_68);
                v5 = v_fsub32x4(local_68, *(uint128_u *)a1);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = (v_fcmp_uge32x4(v8, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v1 = v9 ? (uint64_t)v4 : v1;
                if (v9) {
                    v3 = v8;
                }
                v2 = v2 + 1;
                if (__builtin_expect(!!(v2 >= a2->f0x18_16), 1)) {
                    return (void *)v1;
                }
            }
        }
        v10 = 0;
        v11 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v1 = 0;
        do {
            v12 = ((struct s_14190fd20_35 *)(*(ptr_u *)(a2->f0x10_64 + (v10 << 3))));
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 1)   == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 11)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 2)   == 0) {
                        v13 = 1;
                    } else {
                        if (sub_142dfbca0(((struct class_14637e0e0 *)(v12)), &local_68, 0) == 0) goto continue_b14;
                        v13 = 1;
                    }
                } else {
                    v13 = sub_142de20e0(v12->f0x11c_32, ((void *)(v12->f0x120_64)), 0);
                }
            } else {
                v13 = sub_1419101a0(((struct s_14190fd20_34 *)(v12)));
            }
            if ((uint8_t)v13 != 0) {
                VCALL(v12, 15)(v12, &local_68);
                v14 = v_fsub32x4(local_68, *(uint128_u *)a1);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = (v_fcmp_uge32x4(v17, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v1 = v18 ? (uint64_t)v12 : v1;
                if (!v18) {
                    v17 = v11;
                }
                v11 = v17;
            }
        continue_b14:
            v10 = v10 + 1;
        } while (v10 < a2->f0x18_16);
    }
    return (void *)v1;
}
