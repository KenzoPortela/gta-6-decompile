#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c0c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/script/script_145740b80.h"
#include "americas/src/sub_story/game/audio/audio_145df44b0.h"

uint64_t class_1465bf1b0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_1411c0cd0();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bf1b0::sub_1411c0cd0()
{
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    if (__builtin_expect(!!(this->f0x30_32 == 1), 0)) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 73, ((char *)((void *)this)) + 96) != 0) {
            return;
        }
        this->f0x30_32 = 2;
        this->f0xa0_32 = 0x3f800000;
        this->f0x98_32 = 0x3f800000;
        this->f0x9c_32 = this->f0xa4_32;
        this->f0xb4_32 = 0x3f800000;
    } else {
        if ((uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), *(uint32_u *)(this->f0x48_64 + 24)) != 0) {
            return;
        }
        if (sub_14520d610() != 0) {
            sub_1411c0da0(this);
        }
    }
    sub_1411c0d80(this); return;
}

void sub_1411c0d80(struct class_1465bf1b0 *a1)
{
    uint128_t v1;

    v1 = a1->f0x98_32;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void sub_1411c0da0(struct class_1465bf1b0 *a1)
{
    uint32_t v1, v2, v9;
    float v3, v6, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1411c0da0_32 *v4;
    struct class_1466474e0 *v5;
    bool v10;
    void *v12;
    struct s_1411c0da0_33 *v13;

    v1 = a1->f0xb0_32;
    v2 = (uint32_t)sub_1411c0fe0(((struct class_1466474e0 *)(a1->f0x48_64)));
    a1->f0xb0_32 = v2;
    v3 = a1->f0xb4_f32;
    v4 = (struct s_1411c0da0_32 *)sub_144f68150();
    v5 = (struct class_1466474e0 *)a1->f0x48_64;
    v6 = v5->f0x94_f32;
    if (__builtin_expect(!!(v6 > 0.0f), 1)) {
        v7 = v4->f0x7c_f32;
        if (__builtin_expect(!!(v7 >= v5->f0x90_f32 && v6 >= v7), 0)) {
            v8 = 1.0f;
            goto L_b21;
        }
    }
    if (__builtin_expect(!!(v1 != v2), 0)) {
        v9 = v2 - 1;
        if (__builtin_expect(!!(v9 < 4), 0)) {
            switch ((uint64_t)v9) {
            case 0:
                v8 = v5->f0x78_f32;
                break;
            case 1:
                v8 = v5->f0x7c_f32;
                break;
            case 2:
                v8 = v5->f0x80_f32;
                break;
            case 3:
                v8 = v5->f0x84_f32;
                break;
            default:
                __unreachable();
            }
        } else {
            v8 = f32_max_x86(1.0f, v3 - v5->f0x88_f32);
        }
    L_b21:
        a1->f0xb4_f32 = v8;
    } else {
        v8 = v3;
    }
    v10 = f32_unordered(v3, v8);
    if (__builtin_expect(!!(f32_lessgreater(v3, v8) || v10), 0)) {
        v11 = a1->f0xa0_f32;
        v12 = (void *)a1->f0x58_64;
        if (v12 != NULL) {
            v13 = (struct s_1411c0da0_33 *)sub_1407fbfa0(((struct s_1405cb100_0 *)(((char *)(v12)) + 408)));
            if (*(uint32_u *)v13->f0x18_64 == 0) {
                v14 = 0.0f;
                goto L_b16;
            }
            if ((uint8_t)sub_145740b80() != 0 || (v13->f0x8_8 & 0xc) != 0) {
                v14 = 0.0f;
                goto L_b16;
            }
            v5 = (struct class_1466474e0 *)a1->f0x48_64;
        }
        if (v8 > v11) {
            v14 = as_f32(v5->f0x68_32);
        } else {
            v14 = as_f32(v5->f0x6c_32);
        }
    L_b16:
        a1->f0xa8_32 = as_u32(v14);
        a1->f0xa0_32 = a1->f0xb4_32;
    } else {
        v14 = as_f32(a1->f0xa8_32);
    }
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)), 0)) {
        v15 = a1->f0xa0_f32;
        v16 = a1->f0xa4_f32;
    } else {
        v17 = *(float_u *)&g_14a958364;
        v18 = a1->f0xa0_f32;
        v19 = a1->f0x9c_f32;
        v20 = a1->f0x98_f32;
        v21 = v14 * v14 * v17;
        v22 = f32_fma(v14 * (v17 + v17), a1->f0xac_f32, 1.0f);
        v23 = v21 * v17;
        v24 = 1.0f / (v22 + v23);
        v15 = f32_fma(v20, v22, f32_fma(v19, v17, v23 * v18)) * v24;
        v16 = v24 * f32_fma(v21, v18 - v20, v19);
    }
    a1->f0x98_f32 = v15;
    a1->f0x9c_f32 = v16;
    return;
}

int32_t sub_1411c0fe0(struct class_1466474e0 *a1)
{
    struct s_1411c0fe0_32 *v1;
    struct s_1411c0fe0_33 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v10;
    float v8, v9;
    uint64_t v11, v12;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1411c0fe0_32 *)sub_145220e30();
    if (__builtin_expect(!!(!(v1->f0x60_f32 >= a1->f0x8c_f32)), 1)) {
        return 0;
    }
    v2 = (struct s_1411c0fe0_33 *)sub_14520d610();
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144efcdd0(v4) != 0), 0)) {
            sub_145404590(v4, &local_58);
            v5 = local_58;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            v11 = sub_1409d5020(v2, v10);
            *(uint32_u *)local_38 = v10;
            *(uint32_u *)&local_38[12] = v11;
            *(uint64_u *)&local_38[4] = 0x23f000000;
            sub_1451280a0(((struct s_140341340_1 *)(local_38)), ((struct s_140341340_1 *)(local_48)), v2, 0, 0);
            v3 = *(uint32_u *)&local_48[12];
        } else {
            v12 = ((uint64_t)(sub_144d9f7c0(v4)));
            if (v12 == 0) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(sub_144edcaf0(((void *)(v12))) + 12);
            }
        }
    }
    return v3;
}

void sub_1411c1100(struct class_1465bf1b0 *a1)
{
    void *v1;
    struct s_1411c1100_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_145df44b0(a1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_1411c1100_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

uint64_t class_1465bf1b0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1411c11c0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_1411c11c0(struct class_1465bf1b0 *a1)
{
    void *v1, *v5, *v6;
    struct s_1411c11c0_33 *v2, *v4, *v7;
    uint32_t v3;

    v1 = (void *)a1->f0x48_64;
    if (*(uint32_u *)(((char *)(v1)) + 12) != 1) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_145073c10();
    v2 = (struct s_1411c11c0_33 *)a1->f0x58_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)(((char *)(v1)) + 648);
    v1 = (void *)VCALL(v2, 4)(v2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1411c11c0_33 *)a1->f0x58_64;
    v1 = (void *)VCALL(v4, 4)(v4);
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x48_64;
    v5 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v5 == NULL) {
        v5 = (void *)a1->f0x90_64;
    }
    if (v5 != NULL) {
        v6 = (void *)sub_1411c12a0(a1, v5);
        v7 = (struct s_1411c11c0_33 *)a1->f0x58_64;
        sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96, ((uint64_t)(v6)));
        a1->f0xb0_32 = 0;
        v1 = (void *)a1->f0x48_64;
        a1->f0xa8_32 = *(uint32_u *)(((char *)(v1)) + 104);
        a1->f0xac_f32 = f32_max_x86(0.0f, *(float_u *)(((char *)(v1)) + 112));
        sub_1411c0d80(a1);
        a1->f0x30_32 = 0;
    }
    return (uint64_t)v1;
}

void *sub_1411c12a0(struct class_1465bf1b0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_1411c12a0_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_145df44b0(a1);
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_1411c12a0_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}
