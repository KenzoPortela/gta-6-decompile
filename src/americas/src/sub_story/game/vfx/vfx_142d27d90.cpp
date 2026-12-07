#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d27d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b57a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286eb20.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/audio/audio_14581d1c0.h"

uint64_t class_14636cb60::vf8(struct s_1400ff690_0 *a2)
{
    struct s_142d27d90_32 *v1;
    struct s_142d27d90_33 *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4, v12, v14;
    struct s_142d27d90_34 *v5;
    void *v8, *v10, *v11;
    uint128_t v13;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_142d27d90_32 *)sub_142d287b0(((void *)(this->f0x8_64)));
    v2 = (struct s_142d27d90_33 *)sub_1409e4c30(this->f0x20_32);
    if (v2 == NULL) {
        v3 = this->f0x38_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v1->f0x50_32;
                            v10 = ((char *)((void *)v1)) + 48;
                            v11 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                            if (v9 == 0) {
                                local_48 = *(uint128_t *)v10;
                                v12 = sub_14096b6e0(a2, ((struct s_1400016d0_33 *)(v11)), &local_48, 0);
                                return v12;
                            }
                            local_58 = *(uint128_t *)v10;
                            v12 = sub_141029040(a2, ((struct s_1400016d0_33 *)(v11)), v9, &local_58);
                            return v12;
                        }
                    }
                }
            }
        }
        v13 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v14 = (uint64_t)local_68;
    } else {
        if ((v2->f0x40_32 & 0x7f) != 4) {
            return sub_140fc3930(a2, ((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48)));
        }
        sub_144fa4390(((struct class_1464de9c0 *)(v2)), &local_38);
        v13 = local_38;
        v14 = (uint64_t)local_28;
    }
    *(uint128_t *)v14 = v_fadd32x4(v13, *(uint128_u *)(((char *)((void *)v1)) + 48));
    v12 = sub_145338810(((struct s_1401013c0_1 *)(a2)), ((void *)(v14)));
    return v12;
}

struct class_146371240 *class_14636cb60::vf54()
{
    struct class_146371240 *v1;
    void *v2;
    uint32_t v3, v4, v8, v9, v10, v14, v15, v16, v19;
    uint64_t v5, v11, v13;
    struct s_142d27ed0_32 *v6;
    struct s_142d27ed0_33 *v7;
    struct s_142d27ed0_35 *v12;
    uint8_t v17;
    struct s_142d27ed0_34 *v18;

    v1 = (struct class_146371240 *)sub_144f97130(1024);
    if (v1 != NULL) {
        memset(v1, 0, 976);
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
        v1->vt = ((struct class_146371240_vtbl *)((void *)&g_146371240));
        v1->f0x3c0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 944) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 968) = 0;
        v1->f0x3d8_32 = 0x1ffff;
        v1->f0x3fc_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 988) = v256(0, 0, 0, 0);
    }
    this->vt->vf70(this, v1);
    v3 = this->f0x24_32;
    if (v1->f0x3c0_32 != v3) {
        v1->f0x3c0_32 = v3;
    }
    v4 = this->f0x38_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (struct s_142d27ed0_33 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        }
    } else {
        v7 = NULL;
    }
    v10 = v1->f0x3d8_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (v13 == (uint64_t)v7) {
        sub_1451b9ca0(((char *)((void *)v1)) + 992, ((char *)((void *)this)) + 64);
        return v1;
    }
    if (v7 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v7->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v7 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x3d8_32 = v16;
    sub_1451b9ca0(((char *)((void *)v1)) + 992, ((char *)((void *)this)) + 64);
    return v1;
}

struct s_14025cfe0_0 *class_14636cb60::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v7, *v10, *v22, *v23;
    struct s_142d282b0_32 *v2;
    uint8_t v3, v4, v5;
    uint32_t v6, v11, v13, v14, v15, v16, v17, v20, v21;
    uint64_t v8, v9, v12, v18;
    struct s_142d282b0_34 *v19;
    struct s_1436d8890_0 *v24;
    struct s_142d282b0_33 *v25;
    uint8_t local_98[64];
    uint128_t local_58;

    v1 = (void *)a9;
    v2 = (struct s_142d282b0_32 *)sub_142d287b0(((void *)(this->f0x8_64)));
    v3 = v2->f0x10_8;
    v4 = *(uint8_t *)v1;
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    if (((v3 | v4) & 1) != 0) {
        this->vt->vf8(this, local_98, 0);
    }
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    if (v3 != 0) {
        v5 = a5;
        VCALL(a3, 3)(a3, a2, local_98, v2->f0x54_32, ((char *)((void *)v2)) + 20, a8);
        sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, v5);
        v6 = v2->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)v2->f0x20_64;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                sub_142b1daa0(a2, *(uint32_u *)(((char *)(v7)) + v9));
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        sub_142cef4b0(((struct s_1401013c0_1 *)(local_98)));
        this->vt->vf66(this);
    }
    if ((v4 & 1) != 0) {
        v10 = (void *)a11;
        *(uint32_u *)v10 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
    }
    sub_141505930(a2->f0x4_32, v2->f0x82_8, v2->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v2->f0x54_32, v2->f0x8c_32);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   == 0) {
        return a2;
    }
    v11 = v2->f0x9c_32;
    v12 = sub_142b1d680(a2);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf68)(this, (uint32_t)v12)   == 0) {
        v13 = 0;
    } else {
        v14 = v2->f0x94_32;
        if (v14 != 0) {
            v13 = v14;
        } else {
            v13 = (uint32_t)sub_142b1d680(a2);
        }
    }
    v15 = this->f0x20_32;
    if (v15 == 0) {
        v16 = this->f0x24_32;
        if (v16 == 0) {
            return a2;
        }
        v17 = this->f0x38_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 != NULL) {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) == v17 >> 22 && (v21 = v19->f0x30_32, (v20 & v21) == v21)) {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        sub_1436d6690(((struct s_1436d6690_0 *)(*(uint64_u *)&g_14a9b3e18)), v16, ((struct s_1400016d0_33 *)(((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32)), v13, v11);
                        return a2;
                    }
                }
            }
        }
        v23 = ((char *)((void *)this)) + 64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v23)) & 7) != 0) {
            v24 = ((struct s_1436d8890_0 *)(*(ptr_u *)&g_14a9b3e18));
            local_58 = *(uint128_t *)v23;
            sub_1436d8890(v24, v16, &local_58, v13, v11);
        }
    } else {
        v25 = (struct s_142d282b0_33 *)sub_1409e4c30(v15);
        if (v25 == NULL) {
            return a2;
        }
        sub_1436cfb70(((struct s_1436cfb70_0 *)(v25)));
        if (v13 != 0) {
            sub_14581d1c0(((struct s_14581d1c0_0 *)(v25)), v13, 1);
        }
        if (v11 != 0) {
            v25->f0x27c_32 = v11;
        }
    }
    return a2;
}

uint64_t class_14636cb60::vf64()
{
    struct s_142d285a0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11;
    uint64_t v5, v9, v14;
    struct s_142d285a0_33 *v6;
    void *v10;
    uint8_t v12;
    struct s_1436d8ae0_0 *v13;
    uint128_t local_18;

    sub_141b57a10(((void *)(this->f0x8_64)));
    v1 = (struct s_142d285a0_32 *)this->vt->vf67(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0x20_32;
    if (v2 == 0) {
        v3 = this->f0x24_32;
        if (v3 == 0) {
            return (uint64_t)v1;
        }
        v4 = this->f0x38_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            return sub_1436d6c50(((struct s_1436d6c50_0 *)(*(uint64_u *)&g_14a9b3e18)), v3, v9 + (uint32_t)v5 * v6->f0x8_32);
                        }
                    }
                }
            }
        }
        v10 = ((char *)((void *)this)) + 64;
        v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) == 0) {
            v1 = (struct s_142d285a0_32 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
        } else {
            v13 = ((struct s_1436d6c50_0 *)(*(ptr_u *)&g_14a9b3e18));
            local_18 = *(uint128_t *)v10;
            v1 = (struct s_142d285a0_32 *)sub_1436d8ae0(v13, v3, &local_18);
        }
    } else {
        v1 = (struct s_142d285a0_32 *)sub_1409e4c30(v2);
        if (v1 != NULL) {
            v14 = sub_1436cfb80(((struct s_1436cfb70_0 *)(v1)));
            sub_14581d1c0(((struct s_14581d1c0_0 *)(v1)), 0, 0);
            v1->f0x27c_32 = 0;
            v1 = (struct s_142d285a0_32 *)v14;
        }
    }
    return (uint64_t)v1;
}

struct s_1416fc720_0 *class_14636cb60::vf65(struct s_1416fc720_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142d286c0_32 *v3;
    void *v6, *v7;
    uint128_t local_68;
    uint8_t local_58[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    v1 = this->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0);
                        sub_1416fc720(a2, 0x68ddf75c, ((struct s_1404e9720_34 *)(local_58)));
                        return a2;
                    }
                }
            }
        }
    }
    v7 = ((char *)((void *)this)) + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0) {
        local_68 = *(uint128_t *)v7;
        sub_145338810(((struct s_1401013c0_1 *)(local_58)), &local_68);
        sub_1416fc720(a2, 0x68ddf75c, ((struct s_1404e9720_34 *)(local_58)));
        return a2;
    }
    sub_14286eb20(((struct s_14286eb20_0 *)(a2)));
    return a2;
}

void *sub_142d287b0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xf7d9cfff)   != 0 ? a1 : NULL;
}
