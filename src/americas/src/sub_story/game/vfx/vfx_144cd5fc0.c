#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cd5fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint128_t sub_144cd5fc0(uint128_t a1, float a2, float a3)
{
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!(0.0f > a3), 1)) {
        v1 = 0;
    } else if (0.0f >= a2) {
        v1 = 0;
    } else {
        v2 = (as_f32((uint32_t)a1) - a3) / a2;
        v1 = ~insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    return v1;
}

void sub_144cd6000(struct s_144cd6000_0 *a1)
{
    uint8_t v1;
    struct s_144cd6000_32 *v2;
    uint32_t v3;

    a1->f0x318_64 = 0;
    a1->f0x5aa_8 = a1->f0x5aa_8 & 0x5f;
    a1->f0x350_64 = 0;
    v1 = a1->f0x5ab_8;
    a1->f0x5ab_8 = (v1 & 0x40) + 1;
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0x40) | 7;
    a1->f0x5ad_8 = 0;
    a1->f0x5ae_8 = a1->f0x5ae_8 & 0xfe;
    a1->f0x5af_8 = a1->f0x5af_8 & 0xf8;
    a1->f0x58c_8 = 7;
    a1->f0x5a6_32 = 0x2000302;
    v2 = (struct s_144cd6000_32 *)a1->f0x348_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x348_64 = 0;
    }
    return;
}

void sub_144cd60a0(struct s_144cd60a0_0 *a1, struct s_144cd60a0_1 *a2)
{
    uint64_t v1, v2, v14;
    void *v3, *v12, *v15;
    uint8_t v4, v5, v6, v7, v8, v9, v21, v32, v36;
    struct s_144cd60a0_34 *v10;
    struct s_144cd60a0_35 *v11;
    uint32_t v13, v30, v38;
    bool v16;
    float v17, v19, v20;
    struct s_144cd60a0_36 *v18;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35;
    v256_t v31;
    struct s_144cd60a0_37 *v37;
    uint32_t local_cc;

    if (a1->f0x318_64 == 0) {
        a2->f0x4e8_8 = 0;
        return;
    }
    local_cc = 0x7f7fffff;
    a2->f0x4e8_8 = 1;
    v1 = sub_144d9fa40(*(uint32_u *)(a2->f0x420_64 + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v5 = *(uint8_t *)(v3 + 29);
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) + 24);
    v11 = (struct s_144cd60a0_35 *)v10->f0x8_64;
    if (v11 != NULL) {
        v12 = (void *)v11->f0x0_64;
        v13 = v11->f0x30_32;
        v14 = sub_1401cfe60(v12, v13, 0xb5c955c1, 0);
        if (v14 != 0) {
            v15 = (void *)v10->f0x0_64;
            v16 = *(uint32_u *)(v15 + ((uint64_t)*(uint16_u *)(v12 + (uint64_t)((uint32_t)((v14 - (uint64_t)v12) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v16) {
                sub_140005d30(v15, v12, v13, 0xb5c955c1, 0, &local_cc);
                v17 = as_f32(local_cc);
                v18 = (struct s_144cd60a0_36 *)a1->f0x318_64;
                v19 = as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v20 = f32_max_x86(v19, v17);
                v21 = (a1->f0x5ae_8 & 0xfb) | ((1.1920929e-7f >= v20) << 2);
                a1->f0x5ae_8 = v21;
                v22 = sub_144cd5fc0(v18->f0x8_32, v18->f0xc_32, v20);
                v23 = sub_144cd5fc0(v18->f0x10_32, v18->f0x14_32, v20);
                v24 = sub_144cd5fc0(v18->f0x18_32, v18->f0x1c_32, v20);
                v25 = sub_144cd5fc0(v18->f0x20_32, v18->f0x24_32, v20);
                v26 = sub_144cd5fc0(v18->f0x0_32, v18->f0x4_32, v20);
                v27 = sub_144cd5fc0(v18->f0x28_32, v18->f0x2c_32, v20);
                v28 = sub_144cd5fc0(v18->f0x30_32, v18->f0x34_32, v20);
                v29 = sub_144cd5fc0(v18->f0x38_32, v18->f0x3c_32, v20);
                if (v19 > v17) {
                    v30 = v23;
                } else {
                    v30 = v22;
                }
                v31 = *(v256_t *)&g_1461857e0;
                a1->f0x170_32 = v24;
                a1->f0x180_32 = v24;
                a1->f0x160_32 = v25;
                a1->f0x164_32 = v25;
                a1->f0x174_32 = v25;
                a1->f0x184_32 = v25;
                v32 = v21 & 0xfc;
                a1->f0x168_64 = 0;
                a1->f0x178_32 = v30;
                v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v19), v22, v23);
                a1->f0x17c_32 = v33;
                a1->f0x13c_32 = v27;
                a1->f0x188_32 = v27;
                __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v26, 0, 4, 2, 3), v24, 0, 1, 4, 3), v25, 0, 1, 2, 4),   trunc128_256(v31),   0,   extract128_256(v31, 128),   &v34,   &v35);
                *(v256_u *)((void *)a1 + 320) = concat256_128(v34, v35);
                a1->f0x18c_32 = v29;
                a1->f0x1a0_32 = 0x3f800000;
                a1->f0x198_64 = 0x3f8000003f800000;
                a1->f0x5aa_8 = a1->f0x5aa_8 & 0x5f;
                v36 = a1->f0x5ab_8;
                a1->f0x350_64 = 0;
                a1->f0x5ac_8 = (a1->f0x5ac_8 & 0x44) + 1;
                a1->f0x5ab_8 = (v36 & 0x40) + 1;
                a1->f0x5ad_8 = 5;
                a1->f0x5af_8 = a1->f0x5af_8 & 0xf8;
                a1->f0x5ae_8 = v32;
                a1->f0x58c_8 = 7;
                a1->f0x5a6_32 = 0x2000302;
                v37 = (struct s_144cd60a0_37 *)a1->f0x348_64;
                if (v37 != NULL) {
                    v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v37, 0)(v37, 1, v33, trunc128_256(v31));
                    }
                    a1->f0x348_64 = 0;
                }
                a1->f0x307_64 = 0x101010101010101;
                a1->f0x301_64 = 0x101010101010101;
                a1->f0x313_16 = 0;
                a1->f0x315_8 = 0;
                a1->f0x2f5_32 = 0x2020202;
                a1->f0x2f9_16 = 514;
                *(uint64_u *)((void *)a1 + 432) = 0x3f8000003f800000;
                *(uint64_u *)((void *)a1 + 440) = 0x3f8000003f800000;
                a1->f0x2ff_16 = 514;
                a1->f0x2fb_32 = 0x2020202;
                *(v256_u *)((void *)a1 + 400) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                *(uint64_u *)((void *)a1 + 616) = 0x3f8000003f800000;
                *(uint64_u *)((void *)a1 + 624) = 0;
                a1->f0x278_64 = 0x3f8000003f800000;
                sub_1402a2010(a1);
                return;
            }
        }
    }
    *(v256_u *)&a1->f0x170_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 348) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x13c_32 = v256(0, 0, 0, 0);
    a2->f0x4e8_8 = 0;
    return;
}
