#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419d6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/audio/audio_14157baa0.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/peds/peds_141934010.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/animation/animation_1431a4a50.h"
#include "americas/src/sub_story/game/physics/physics_143efa800.h"
#include "americas/src/sub_story/game/scene/scene_14411b3a0.h"
#include "americas/src/sub_story/game/camera/camera_1441603a0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_14416c990.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

struct class_1465b0cc0 *class_1465b0cc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int8_t class_1465b0cc0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf0fba43a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *class_1465b0cc0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf0fba43a;
    return a2;
}

void class_1465b0cc0::vf13()
{
    struct s_141c80a00_0 *v1;
    struct s_141c80a00_1 *v2;
    struct s_14419d700_33 *v3;
    float v4;
    uint64_t v5, v6;
    struct s_14419d700_32 *v7;
    uint64_t local_18;

    if (this->f0x18_64 != 0) {
        return;
    }
    this->f0x48_64 = 0;
    this->f0x64_8 = 0;
    sub_14419da20(this);
    v1 = (struct s_141c80a00_0 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_14546b690(((char *)((void *)this)) + 24, v1);
    v2 = (struct s_141c80a00_1 *)sub_1411c5ea0(*(uint32_u *)(this->f0x40_64 + 56), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e38)));
    if (v2 != NULL) {
        v3 = (struct s_14419d700_33 *)sub_141c80a00(((struct s_1400016d0_33 *)(this->f0x48_64)), v2, 1.0f, 1, 0);
        this->f0x50_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = v3->f0x38_f32;
            this->f0x3c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)v3->f0x30_32, (uint128_t)as_u32(v4));
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v5);
    sub_144e523e0(&local_18, (uint32_t)v5);
    v7 = (struct s_14419d700_32 *)this->f0x40_64;
    v6 = local_18;
    this->f0x24_32 = (uint32_t)sub_145a08cf0(insert128(__clobbered_xmm3, as_u32((float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f), 0, 32), v7->f0x18_32, v7->f0x1c_32);
    return;
}

void class_1465b0cc0::vf14()
{
    void *v1;
    struct s_1452dfd90_0 *v2;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    this->f0x38_32 = 0xffffffff;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x48_64 = 0;
    if (__builtin_expect(!!(this->f0x18_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x18_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 24);
        }
        this->f0x18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x64_8 = 0;
    return;
}

void class_1465b0cc0::vf15()
{
    struct s_14419d870_32 *v1;
    struct s_14419d870_33 *v2;
    struct s_143efa800_0 *v3;
    struct s_14419d870_34 *v4;
    v256_t v5;
    uint32_t local_24;

    v1 = (struct s_14419d870_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14419d870_33 *)sub_144ed2680();
    v3 = (struct s_143efa800_0 *)v1->f0x378_64;
    if (v3 != NULL) {
        sub_143efa800(v3, &local_24);
        if ((uint8_t)sub_1415a6af0(v2->f0x1a0_32, ((void *)(v2->f0x1a8_64)), local_24) != 0) {
            this->vt->vf14__purecall(this); return;
        }
    }
    v4 = (struct s_14419d870_34 *)sub_144f96b80();
    if (v4 != NULL) {
        sub_14419d920(this, v4->f0x9c_32);
        v5 = *(v256_u *)(((char *)((void *)v4)) + 64);
        *(v256_u *)(((char *)((void *)v1)) + 768) = *(v256_u *)(((char *)((void *)v4)) + 96);
        *(v256_u *)(((char *)((void *)v1)) + 736) = v5;
    }
    return;
}

void sub_14419d920(struct class_1465b0cc0 *a1, uint32_t a2)
{
    struct s_144e40a00_0 *v1;
    float v2, v7, v8, v10, v11;
    uint128_t v3, v5, v6, v9;
    struct class_1466408a0 *v4;
    uint128_t local_38;

    if (a1->f0x50_64 != 0) {
        v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2);
        if (v1 != NULL) {
            v2 = *(float_u *)(sub_145220e30() + 100);
            sub_144e40a00(v1, &local_38);
            v3 = local_38;
            v4 = (struct class_1466408a0 *)a1->f0x40_64;
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
            v10 = v4->f0x40_f32;
            v11 = (as_f32((uint32_t)v9) - (v2 + v10)) / (v4->f0x44_f32 - v10);
            *(float_u *)(a1->f0x50_64 + 48) = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v11), 0, 32))) * a1->f0x3c_f32;
        }
    }
    return;
}

void sub_14419da20(struct class_1465b0cc0 *a1)
{
    struct s_14419da20_32 *v1;
    struct s_14419da20_33 *v2;
    uint32_t v3, v9, v11, v30, v33, v34;
    struct s_1431a4a50_1 *v4;
    bool v5;
    struct class_1466408a0 *v6, *v16;
    int32_t v7;
    struct s_14411b3a0_0 *v8;
    uint64_t v10, v12, v13, v14, v17, v18, v19, v23, v24, v26, v27, v31, v35;
    struct s_14419da20_35 *v15, *v20, *v22, *v25, *v28;
    v256_t v21;
    struct class_1465adc00 *v29;
    void *v32;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_14419da20_32 *)sub_144f96b80();
    v2 = (struct s_14419da20_33 *)sub_144ed2680();
    v3 = *(uint32_u *)(a1->f0x60_32 != 0 ? (uint64_t)&a1->f0x60_32 : a1->f0x40_64 + 76);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1431a4a50_1 *)sub_14421cb00(((struct s_14026bf10_0 *)(v2)), v3);
    }
    v5 = v1 == NULL;
    if (!v5 && v4 == NULL) {
        v6 = (struct class_1466408a0 *)a1->f0x40_64;
        v7 = v6->f0x3c_32;
        if (v7 < 0) {
            v8 = (struct s_14411b3a0_0 *)sub_144eb3780(v1->f0x9c_32);
            if (v8 == NULL) {
                v9 = *(uint32_u *)(sub_144ea4d00() + 168);
                a1->f0x38_32 = v9;
                v4 = (struct s_1431a4a50_1 *)sub_14421c970(v2, v9, v6->f0x48_32);
            } else {
                v10 = ((uint64_t)(sub_14520d610()));
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = (uint32_t)sub_1450e1d70(v8, ((void *)(v10)));
                }
                if ((int32_t)sub_145270d90(v8, 0) >= 1) {
                    v12 = *(uint64_u *)&g_146df5b88;
                    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                    *(uint64_u *)&g_146df5b88 = v13;
                    if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.0030517578f) >= 31), 1)) {
                        v14 = sub_1450e1d70(v8, ((void *)(sub_14411b3a0(v8))));
                        v11 = (uint32_t)v14 <= (uint32_t)sub_14421cc90(((struct s_14421cc90_0 *)(v2->f0x8_64)), v2->f0x278_32) ? (uint32_t)v14 : 0;
                        v6 = (struct class_1466408a0 *)a1->f0x40_64;
                    }
                }
                v4 = (struct s_1431a4a50_1 *)sub_14421c970(v2, v11, v6->f0x48_32);
                a1->f0x38_32 = v11;
            }
        } else {
            v4 = (struct s_1431a4a50_1 *)sub_14421c970(v2, (uint32_t)v7, v6->f0x48_32);
            a1->f0x38_32 = *(uint32_u *)(a1->f0x40_64 + 60);
        }
    }
    if (v4 == NULL) {
        return;
    }
    sub_143efa800(((struct s_1413ca230_32 *)(v4)), &local_4c);
    if ((uint8_t)sub_1415a6af0(v2->f0x1a0_32, ((void *)(v2->f0x1a8_64)), local_4c) != 0) {
        a1->vt->vf14__purecall(a1); return;
    }
    v15 = (struct s_14419da20_35 *)sub_141ab00b0(0x8a018e34, 0x913fbc61);
    a1->f0x48_64 = (uint64_t)v15;
    if (v15 != NULL) {
        v16 = (struct class_1466408a0 *)a1->f0x40_64;
        v17 = v16->f0x3c_32;
        v18 = (((uint64_t)v16->f0x48_32 + 0x651e95c4d06fbfb1) ^ v17) * 0x9ddfea08eb382d69;
        v19 = ((v18 >> 47) ^ (v17 ^ v18)) * 0x9ddfea08eb382d69;
        v15->f0x3cc_32 = ((uint32_t)(v19 >> 47) ^ (uint32_t)v19) * 0xeb382d69;
        sub_144161390(((struct class_1465adc20 *)(a1->f0x48_64)));
        v20 = (struct s_14419da20_35 *)a1->f0x48_64;
        v20->f0x4a4_8 = 1;
        v20->f0x474_32 = 0;
        if (!v5) {
            v21 = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)(((char *)((void *)v20)) + 736) = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)(((char *)((void *)v20)) + 768) = v21;
            v22 = (struct s_14419da20_35 *)a1->f0x48_64;
            v23 = v2->f0x274_32;
            local_48 = 0;
            sub_144165060(((struct s_144165060_0 *)(v22)), &local_48, v23, v4, 0, 0);
            sub_143efa800(((struct s_1413ca230_32 *)(v4)), &local_50);
            a1->f0x64_8 = (uint8_t)sub_14421cc20(((struct s_14421c970_32 *)(v2->f0x8_64)), local_50);
            v20 = (struct s_14419da20_35 *)a1->f0x48_64;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20, 0xaed1523f)   != 0) {
            sub_143efa800(((struct s_1413ca230_32 *)(v4)), &local_54);
            v24 = ((uint64_t)(sub_14421cb40(((struct s_14421c970_32 *)(v2->f0x8_64)), local_54)));
            v25 = (struct s_14419da20_35 *)a1->f0x48_64;
            *(v256_u *)(((char *)((void *)v25)) + 992) = *(v256_u *)(v24 != 0 ? v24 : a1->f0x40_64 + 84);
            v25->f0x49c_8 = v25->f0x49c_8 | 1;
            sub_14419de40(*(uint32_u *)(a1->f0x40_64 + 80), v25, ((struct s_1413ca230_32 *)(v4)));
            if (v5) {
                return;
            }
            v26 = sub_144eb3780(v1->f0x9c_32);
            if (v26 != 0) {
                v27 = ((uint64_t)(sub_144db6390(((void *)(v26 + 64)), a1->f0x38_32)));
                if (v27 == 0) {
                    a1->vt->vf14__purecall(a1); return;
                }
                sub_14416c990(((struct s_14416c990_0 *)(v25)), v27);
            }
        }
    }
    if (v5) {
        return;
    }
    v28 = (struct s_14419da20_35 *)a1->f0x48_64;
    v29 = (struct class_1465adc00 *)sub_144f97130(2544);
    if (v29 != NULL) {
        ((struct class_1465adc00 *)(v29))->ctor(((struct s_140007de0_32 *)(a1->f0x58_64)), v1);
    }
    v30 = v28->f0x3ac_32;
    if (v30 != v28->f0x3a8_32) {
        v31 = v30;
        v32 = (void *)v28->f0x3b0_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
        v34 = v28->f0x3ac_32;
        if (v34 != 0) {
            memcpy(v32, ((void *)(v28->f0x3b0_64)), (uint64_t)v34 << 3);
        }
        v35 = v28->f0x3b0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v28->f0x3b0_64 = (uint64_t)v32;
        v28->f0x3a8_32 = v33;
        v31 = v28->f0x3ac_32;
    }
    v28->f0x3ac_32 = v31 + 1;
    *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v29;
    return;
}

void sub_14419de40(uint32_t a1, struct s_14419de40_1 *a2, struct s_143efa800_0 *a3)
{
    struct s_144164ce0_1 *v1;
    struct s_14419de40_32 *v2;
    uint32_t v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a1 != 0) {
        v1 = (struct s_144164ce0_1 *)sub_1415ae800(0x280842c6, a1, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)));
        if (v1 != NULL) goto L_b4;
    }
    v2 = (struct s_14419de40_32 *)sub_144ed2680();
    sub_143efa800(a3, &local_28);
    sub_14421cbb0(((struct s_14421cbb0_0 *)(v2->f0x8_64)), &local_24, local_28);
    v3 = local_24;
    if (v3 == 0) {
        return;
    }
    v1 = (struct s_144164ce0_1 *)sub_1415ae800(0x280842c6, v3, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)));
    if (v1 == NULL) {
        return;
    }
L_b4:
    sub_144164ce0(((struct class_1463d8fe0 *)(a2)), v1);
    a2->f0x49c_8 = a2->f0x49c_8 | 4;
    return;
}

void class_1465b0cc0::dtor()
{
    this->vt = ((struct class_1465b0cc0_vtbl *)((void *)&g_1465b0cc0));
    this->vf14();
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}
