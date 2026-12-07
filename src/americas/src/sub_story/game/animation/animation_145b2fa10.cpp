#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b2fa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_14586e5e0.h"

int32_t class_1465a4880::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_145b2fab0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145b2fbe0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145b2fcb0(this);
            return 0;
        }
        if (a2 != 2) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_145b2fee0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145b2fc20(this);
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_145b2fab0(struct class_1465a4880 *a1)
{
    struct s_145b2fab0_32 *v1;
    uint8_t v2, v3;
    struct s_145b2fab0_33 *v4;

    v1 = (struct s_145b2fab0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (0.15f >= a1->f0xd4_f32) {
        return;
    }
    if ((uint8_t)sub_145b2fb90(v1->f0x9c_32) != 0) {
        v2 = a1->f0x4c0_8;
        if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
            v3 = a1->f0x4ec_8;
            if ((v3 & 1) == 0) {
                if (((v2 & 0x20) | (v3 & 2)) != 0) {
                    return;
                }
                if ((uint8_t)sub_145b2fd00(a1, v1) == 0) {
                    return;
                }
                a1->f0x4ec_8 = v3 | 2;
                if ((uint8_t)sub_141d5eb60(v1, *(uint32_u *)&g_149aa318c) != 0) {
                    sub_1442e0970(((struct class_1462e6510 *)(v1)), 35, 2, *(uint32_u *)&g_149aa3190); return;
                }
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    v4 = (struct s_145b2fab0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != NULL) {
        sub_14049c360(((struct s_14014bcc0_33 *)(v4->f0x6e68_64)), 0x38db99ac); return;
    }
    return;
}

int32_t sub_145b2fb90(uint32_t a1)
{
    uint64_t rsi;
    struct s_145b2fb90_32 *v1;
    struct s_145b2fb90_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_145b2fb90_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145b2fb90_33 *)v1->f0x6e68_64;
        v3 = sub_1406d3bd0(v2->f0x30_32, 0x38db99ac);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)sub_1406d3bd0(v2->f0x24_32, 0x38db99ac) != 0) {
            return v4;
        }
    }
    return 0;
}

void sub_145b2fbe0(uint32_t a1)
{
    struct s_140bc1710_0 *v1;
    struct s_1415c37c0_0 *v2;
    struct s_145b2fbe0_32 *v3;

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1415c37c0_0 *)sub_140bc1710(v1);
        if (v2 != NULL) {
            v3 = (struct s_145b2fbe0_32 *)sub_1415c37c0(v2);
            if (v3 != NULL) {
                v3->f0x4ec_32 = 0;
            }
        }
    }
    return;
}

void sub_145b2fc20(struct class_1465a4880 *a1)
{
    uint8_t local_8[5];

    *(uint32_u *)local_8 = 0x3f000000;
    *(uint8_t *)&local_8[4] = ((a1->f0x498_8 << 1) & 4) + 1;
    sub_145b2fc60(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 1184)), ((void *)(a1->f0x10_64)), local_8, 0);
    return;
}

void sub_145b2fc60(struct s_145b2fc60_0 *a1, void *a2, void *a3, uint64_t a4)
{
    if (a2 == NULL) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x24_64 = *(uint64_u *)a3;
    a1->f0x30_64 = a4;
    sub_145b2fc80(a1); return;
}

void sub_145b2fc80(void *a1)
{
    uint128_t local_28;

    sub_141083330(&local_28, ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 1);
    *(uint128_t *)(((char *)(a1)) + 16) = local_28;
    return;
}

void sub_145b2fcb0(struct class_1465a4880 *a1)
{
    struct s_145b2fcb0_33 *v1;

    v1 = (struct s_145b2fcb0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140315750(((struct s_14014bcc0_33 *)(v1->f0x6e68_64)), 0x38db99ac, 0);
    }
    a1->f0x4ec_8 = a1->f0x4ec_8 & 0xfd;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int8_t sub_145b2fd00(struct class_1465a4880 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x300_32;
    v2 = ((uint64_t)(sub_1450fb340(v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x240_32;
        v4 = *(uint128_t *)(v2 + 112);
        v5 = a1->f0x244_32;
        v6 = a1->f0x248_32;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v4)));
        v9 = v_shuffle32x4(v8, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    } else {
        v14 = *(uint128_t *)&a1->f0x240_32;
    }
    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    *(uint32_u *)&local_48[8] = (uint32_t)(v14 >> 64);
    v15 = *(uint128_t *)local_48;
    v16 = ((uint64_t)(sub_1450fb340(v1)));
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = a1->f0x2a0_32;
        v18 = a1->f0x2a4_32;
        v19 = a1->f0x2a8_32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v16 + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v16 + 80), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v16 + 64))));
    } else {
        v20 = *(uint128_t *)&a1->f0x2a0_32;
    }
    v21 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000), v_fsub32x4(v14, v15)), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
}

void sub_145b2fee0(struct class_1465a4880 *a1)
{
    struct s_145b2fee0_32 *v1;
    struct s_140bc1710_0 *v2;
    uint32_t v3, v21, v23, v26;
    struct s_1415c37c0_0 *v4;
    struct s_145b2fee0_33 *v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v24, *v25;
    uint8_t v20, v22;
    struct s_145b2fee0_34 *v27;
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = (struct s_145b2fee0_32 *)a1->f0x10_64;
    v2 = (struct s_140bc1710_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = (struct s_1415c37c0_0 *)sub_140bc1710(v2);
    if (v4 == NULL) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = (struct s_145b2fee0_33 *)sub_1415c37c0(v4);
    if (v5 == NULL) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (v5->f0x4e0_32 == 0) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = ((char *)((void *)a1)) + 544;
    v7 = ((char *)((void *)v5)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)v7;
    }
    v8 = ((char *)((void *)a1)) + 576;
    v9 = ((char *)((void *)v5)) + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, *(uint128_u *)v9)) & 7) != 0) {
        *(uint128_t *)v8 = *(uint128_t *)v9;
    }
    v10 = ((char *)((void *)a1)) + 608;
    v11 = ((char *)((void *)v5)) + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) != 0) {
        *(uint128_t *)v10 = *(uint128_t *)v11;
    }
    v12 = ((char *)((void *)a1)) + 640;
    v13 = ((char *)((void *)v5)) + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) {
        *(uint128_t *)v12 = *(uint128_t *)v13;
    }
    v14 = ((char *)((void *)a1)) + 672;
    v15 = ((char *)((void *)v5)) + 224;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v14, *(uint128_u *)v15)) & 7) != 0) {
        *(uint128_t *)v14 = *(uint128_t *)v15;
    }
    v16 = ((char *)((void *)a1)) + 704;
    v17 = ((char *)((void *)v5)) + 256;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v16, *(uint128_u *)v17)) & 7) != 0) {
        *(uint128_t *)v16 = *(uint128_t *)v17;
    }
    v18 = ((char *)((void *)a1)) + 736;
    v19 = ((char *)((void *)v5)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v18, *(uint128_u *)v19)) & 7) != 0) {
        *(uint128_t *)v18 = *(uint128_t *)v19;
    }
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 752)), ((struct s_1401b6170_1 *)(((char *)((void *)v5)) + 304)));
    a1->f0x31c_32 = v5->f0x15c_32;
    a1->f0x33c_32 = v5->f0x17c_32;
    a1->f0x35c_32 = v5->f0x19c_32;
    v20 = v5->f0x1b8_8;
    if (__builtin_expect(!!(v20 != a1->f0x378_8), 0)) {
        a1->f0x378_8 = v20;
    }
    v21 = v5->f0x1d0_32;
    if (__builtin_expect(!!(v21 != a1->f0x390_32), 0)) {
        a1->f0x390_32 = v21;
    }
    v22 = v5->f0x1e8_8;
    if (__builtin_expect(!!(v22 != a1->f0x3a8_8), 0)) {
        a1->f0x3a8_8 = v22;
    }
    v23 = v5->f0x200_32;
    if (v23 != a1->f0x3c0_32) {
        a1->f0x3c0_32 = v23;
    }
    v24 = ((char *)((void *)a1)) + 992;
    v25 = ((char *)((void *)v5)) + 544;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v24, *(uint128_u *)v25)) & 7) != 0) {
        *(uint128_t *)v24 = *(uint128_t *)v25;
    }
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1008)), ((struct s_1400028d0_0 *)(((char *)((void *)v5)) + 560)));
    v26 = v5->f0x258_32;
    if (v26 != a1->f0x418_32) {
        a1->f0x418_32 = v26;
    }
    *(v256_u *)(((char *)((void *)a1)) + 1056) = *(v256_u *)(((char *)((void *)v5)) + 608);
    v27 = (struct s_145b2fee0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_141083180(v27->f0x8_64, ((struct s_140008a30_3 *)(local_48)), ((struct s_140341340_1 *)(((char *)((void *)v27)) + 5264)), v27->f0x1318_32);
    a1->f0x4e0_32 = *(uint32_u *)&local_48[4];
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_48);
    a1->f0x4e4_32 = *(uint32_u *)&local_48[8];
    v3 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}
