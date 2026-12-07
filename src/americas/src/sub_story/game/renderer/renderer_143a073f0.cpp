#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408628f0.h"
#include "americas/src/sub_story/game/camera/camera_140b97080.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e2b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e3670.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38f0.h"
#include "americas/src/sub_story/game/physics/physics_142626730.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void class_146520fd0::ctor()
{
    void *v1, *v2;
    struct class_146197d60 *v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 2120;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        sub_143a074e0(((struct s_140f6d270_0 *)(this)));
    }
    v2 = ((char *)((void *)this)) + 960;
    v3 = ((struct class_146197d60 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)v2 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)(((char *)((void *)this)) + 672))));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)(((char *)((void *)this)) + 680))));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)(((char *)((void *)this)) + 688))));
    sub_144fefc30(v1);
    sub_145bca290(((struct s_145bca290_0 *)(((char *)((void *)this)) + 968)));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 600)))->dtor();
    sub_140159e60(*(uint64_u *)(((char *)((void *)this)) + 560), *(uint16_u *)(((char *)((void *)this)) + 570));
    this->vt = ((struct class_146520fd0_vtbl *)((void *)&g_146520fd0));
    this->vf6();
    if (this->f0x20a_16 != 0) {
        v4 = this->f0x200_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->dtor(); return;
}

void sub_143a074e0(struct s_143a074e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 2120;
    sub_144f16940(v1, &local_28);
    v2 = *(uint32_u *)&g_14ab42e90;
    sub_144da2470(v2, *(uint32_u *)&g_14ab42e94, &local_24, local_28);
    sub_144d9ed60(v2, local_24);
    sub_144fefc30(v1);
    a1->f0x840_64 = 0;
    return;
}

void sub_143a07550(struct s_143a07550_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7, v9, v11, v12, v13, v17, v19, v21, v22, v23, v24;
    uint64_t v2, v3;
    void *v4, *v8, *v10, *v14, *v18, *v20;
    uint128_t v5, v6, v15, v16;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint128_t *)(((char *)((void *)a1)) + 1008) = 0;
    v1 = a1->f0x220_32;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0x76bd7689;
            v3 = (a3 & 0xffffffffffffff00) | 1;
            break;
        case 1:
            v2 = 0x76bd7689;
            v3 = 0;
            break;
        case 2:
            v4 = *(ptr_u *)&g_14ab42f18;
            v5 = *(uint32_u *)&g_14ab42f20;
            v6 = 0xd90a0d368b5154d6 / v5;
            if ((uint128_t)(uint64_t)v6 != v6) __trap("de");
            v7 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(0xd90a0d368b5154d6 % v5) << 2));
            if (v7 == -1) {
                v2 = 0x9f35edc1;
                v3 = 0;
            } else {
                v8 = *(ptr_u *)&g_14ab42f08;
                v9 = v7;
                for (;;) {
                    v10 = ((char *)(v8)) + ((uint64_t)v9 << 4);
                    if (*(uint64_u *)v10 == 0xd90a0d368b5154d6) break;
                    v11 = *(uint32_u *)(((char *)(v10)) + 12);
                    if (v11 == -1) {
                        v2 = 0x9f35edc1;
                        v3 = 0;
                        goto break_b16;
                    }
                    v9 = v11;
                }
                v12 = *(uint32_u *)(((char *)(v10)) + 8);
                if (__builtin_expect(!!(v12 == -1), 1)) {
                    v2 = 0x9f35edc1;
                    v3 = 0;
                } else {
                    v13 = v12 & 0x3fffff;
                    if (v13 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_20, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v13);
                        sub_144fefc40(&g_149165030, local_20, (__clobbered_r8 & 0xffffffffffff0000) | 38);
                    }
                    v2 = 0x9f35edc1;
                    v3 = 0;
                }
            }
            break;
        case 3:
            v14 = *(ptr_u *)&g_14ab42f18;
            v15 = *(uint32_u *)&g_14ab42f20;
            v16 = 0x3723285e517ee975 / v15;
            if ((uint128_t)(uint64_t)v16 != v16) __trap("de");
            v17 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(0x3723285e517ee975 % v15) << 2));
            if (v17 == -1) {
                v2 = 0x768b2874;
                v3 = 0;
            } else {
                v18 = *(ptr_u *)&g_14ab42f08;
                v19 = v17;
                for (;;) {
                    v20 = ((char *)(v18)) + ((uint64_t)v19 << 4);
                    if (*(uint64_u *)v20 == 0x3723285e517ee975) break;
                    v21 = *(uint32_u *)(((char *)(v20)) + 12);
                    if (v21 == -1) {
                        v2 = 0x768b2874;
                        v3 = 0;
                        goto break_b16;
                    }
                    v19 = v21;
                }
                v22 = *(uint32_u *)(((char *)(v20)) + 8);
                if (v22 == -1) {
                    v2 = 0x768b2874;
                    v3 = 0;
                } else {
                    v23 = v22 & 0x3fffff;
                    if (v23 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_24, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v23);
                        sub_144fefc40(&g_149165030, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 38);
                    }
                    v2 = 0x768b2874;
                    v3 = 0;
                }
            }
            break;
        default:
            __unreachable();
        }
    }
break_b16:
    ((struct class_1465210e0 *)((struct class_1465210e0 *)a1))->vf9(v2, v3);
    if ((uint8_t)sub_144e03060(a1->f0x220_32) == 0) {
        sub_144f16940(&g_149165030, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            sub_144f16940(&g_149165030, &local_2c);
            v24 = *(uint32_u *)&g_14ab42e90;
            sub_144da2470(v24, *(uint32_u *)&g_14ab42e94, &local_28, local_2c);
            sub_144d9ed60(v24, local_28);
            sub_144fefc30(&g_149165030);
            *(uint64_u *)&g_149165038 = 0;
        }
    }
    return;
}

void sub_143a077b0(void *a1)
{
    void *v1, *v7, *v8, *v10;
    uint32_t v2, v5, v9, v11, v12;
    uint128_t v3, v4;
    uint64_t v6;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42e94;
    v3 = *(uint32_u *)&g_14ab42f20;
    v4 = 0xa60a1c102991b4c / v3;
    if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
    v5 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)(0xa60a1c102991b4c % v3) << 2));
    if (v5 == -1) {
        v6 = 0x3fffff;
        v7 = ((char *)(a1)) + 2120;
        ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_14, v6, v2, 76);
        sub_144fefc40(v7, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
    }
    v8 = *(ptr_u *)&g_14ab42f08;
    v9 = v5;
    for (;;) {
        v10 = ((char *)(v8)) + ((uint64_t)v9 << 4);
        if (*(uint64_u *)v10 == 0xa60a1c102991b4c) break;
        v11 = *(uint32_u *)(((char *)(v10)) + 12);
        if (v11 == -1) {
            v6 = 0x3fffff;
            v7 = ((char *)(a1)) + 2120;
            ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_14, v6, v2, 76);
            sub_144fefc40(v7, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
        }
        v9 = v11;
    }
    v12 = *(uint32_u *)(((char *)(v10)) + 8);
    if (v12 == -1) {
        v6 = 0x3fffff;
    } else {
        v6 = ((v2 & 0x3f) << 22) | (v12 & 0x3fffff);
    }
    v7 = ((char *)(a1)) + 2120;
    ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_14, v6, v2, 76);
    sub_144fefc40(v7, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
}

void sub_143a07860(struct s_143a07860_0 *a1)
{
    struct s_143a07860_34 *v1;
    struct s_143a07860_35 *v2;
    uint32_t v3, v4;
    float v5, v6;
    void *v7;
    uint16_t v8, v12, v18, v23, v28, v33, v38, v43;
    uint64_t v9, v10, v11, v14, v15, v16, v19, v20, v21, v24, v25, v26, v29, v30, v31, v34, v35, v36,
        v39, v40, v41, v44, v45, v46;
    struct s_143a07860_36 *v13;
    struct s_143a07860_37 *v17;
    struct s_143a07860_38 *v22;
    struct s_143a07860_39 *v27;
    struct s_143a07860_40 *v32;
    struct s_143a07860_41 *v37;
    struct s_143a07860_42 *v42;
    uint8_t local_b8[32];
    uint8_t local_78[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&g_1491651b8 = a1->f0x2e0_64;
    v2 = (struct s_143a07860_35 *)v1->f0x12a8_64;
    *(uint32_u *)&g_1491651c0 = a1->f0x80c_32;
    *(uint64_u *)&g_1491651c4 = (uint64_t)v_ashr32x4(v_shl32x4(v_zext8to32x4((uint32_t)a1->f0x80a_16), 31), 31) & 0x3f8000003f800000;
    if (a1->f0x809_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    *(uint32_u *)&g_1491651cc = v3;
    *(uint64_u *)&g_1491651d4 = (uint64_t)v_ashr32x4(v_shl32x4(v_zext8to32x4((uint32_t)a1->f0x811_16), 31), 31) & 0x3f8000003f800000;
    *(uint64_u *)&g_1491651e8 = 0xc5800000c5600000;
    *(uint64_u *)(((char *)((void *)&g_1491651e8)) + 8) = 0x4580000045900000;
    *(uint32_u *)&g_1491651dc = (uint32_t)sub_143a07db0(a1);
    if (a1->f0x810_8 != 0) {
        v4 = 0x3f800000;
    } else {
        v5 = a1->f0x814_f32;
        v6 = (v5 - *(float_u *)(g_14916524c + ((int64_t)*(int32_u *)&g_14a210d14 << 2))) / (v5 - a1->f0x818_f32);
        v4 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
    }
    *(uint32_u *)&g_1491651d0 = v4;
    v7 = ((char *)((void *)a1)) + 600;
    if ((uint16_t)(a1->f0x26a_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v7)), ((struct s_140037f30_1 *)(local_b8)), 281);
    }
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_b8 = 1;
    *(ptr_u *)&local_b8[8] = (void *)&g_1491651b8;
    *(uint64_u *)&local_b8[16] = 144;
    *(uint32_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = v7;
    *(uint64_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, ((struct s_1404f4210_1 *)(local_78)), ((struct s_1404f4210_2 *)(local_b8)));
    if ((uint16_t)(a1->f0x26a_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v7)), ((struct s_140037f30_1 *)(local_b8)), 263);
    }
    ((struct class_146520fd0 *)((struct class_146520fd0 *)a1))->vf19(0);
    v8 = a1->f0x298_16;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v2 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != (uint64_t)v7) {
            *(ptr_u *)v10 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v8 & 3));
            sub_144da8e20(v2, v8, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = sub_144e03060(a1->f0x220_32);
    v12 = a1->f0x2ba_16;
    v13 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)(uint8_t)v11 << 4) + 672)));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x28_64;
    }
    if (v12 != 0) {
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v2 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = (struct s_143a07860_37 *)a1->f0x2a8_64;
    v18 = a1->f0x2bc_16;
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = v17->f0x28_64;
    }
    if (v18 != 0) {
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)v2 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = (struct s_143a07860_38 *)a1->f0x2d0_64;
    v23 = a1->f0x2c0_16;
    if (v22 == NULL) {
        v24 = 0;
    } else {
        v24 = v22->f0x28_64;
    }
    if (v23 != 0) {
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v2 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v2, v23, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_143a07860_39 *)a1->f0x240_64;
    v28 = a1->f0x2c2_16;
    if (v27 == NULL) {
        v29 = 0;
    } else {
        v29 = v27->f0x28_64;
    }
    if (v28 != 0) {
        v30 = (uint32_t)v28 >> 2;
        v31 = (uint64_t)v2 + (v30 << 3) + 64;
        if (*(uint64_u *)v31 != v29) {
            *(uint64_u *)v31 = v29;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v2, v28, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v30 << 1) + 0x6200) = 0;
        }
    }
    v32 = (struct s_143a07860_40 *)a1->f0x248_64;
    v33 = a1->f0x2be_16;
    if (v32 == NULL) {
        v34 = 0;
    } else {
        v34 = v32->f0x28_64;
    }
    if (v33 != 0) {
        v35 = (uint32_t)v33 >> 2;
        v36 = (uint64_t)v2 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v34) {
            *(uint64_u *)v36 = v34;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v2, v33, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v35 << 1) + 0x6200) = 0;
        }
    }
    v37 = (struct s_143a07860_41 *)a1->f0x2d8_64;
    v38 = a1->f0x2c6_16;
    if (v37 == NULL) {
        v39 = 0;
    } else {
        v39 = v37->f0x28_64;
    }
    if (v38 != 0) {
        v40 = (uint32_t)v38 >> 2;
        v41 = (uint64_t)v2 + (v40 << 3) + 64;
        if (*(uint64_u *)v41 != v39) {
            *(uint64_u *)v41 = v39;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
            sub_144d9dcb0(v2, v38, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v40 << 1) + 0x6200) = 0;
        }
    }
    v42 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149165038));
    if (v42 == NULL) {
        v42 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
    }
    v43 = a1->f0x2c8_16;
    if (v42 == NULL) {
        v44 = 0;
    } else {
        v44 = v42->f0x28_64;
    }
    if (v43 != 0) {
        v45 = (uint32_t)v43 >> 2;
        v46 = (uint64_t)v2 + (v45 << 3) + 64;
        if (*(uint64_u *)v46 != v44) {
            *(uint64_u *)v46 = v44;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
            sub_144d9dcb0(v2, v43, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v45 << 1) + 0x6200) = 0;
        }
    }
    ((struct class_146520fd0 *)((struct class_146520fd0 *)a1))->vf32(a1->f0x2c4_16, a1->f0x318_16, 0); return;
}

uint128_t sub_143a07db0(struct s_143a07db0_0 *a1)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6, v7, v8, v9;
    float v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144e03060(a1->f0x220_32) == 0) {
        return 0x3f800000;
    }
    v1 = ((char *)((void *)a1)) + 2080;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 2096;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v4)) & 7) != 0) {
        return 0x3f800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint128_t *)v3;
        v2 = *(uint128_t *)v1;
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    local_58 = v4;
    local_48 = v2;
    if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_48)), ((struct s_140005a50_0 *)(&local_58)), ((char *)(v5)) + 1472) == 0) {
        v6 = 0x3f800000;
    } else {
        v7 = v_fmuladd32x4(v_fadd32x4(v4, v2), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)(((char *)(v5)) + 240));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), 0.033333335f, -2.8333335f);
        v6 = ~insert128(0x3d088889, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    }
    return v6;
}

void sub_143a07f20(struct class_146520fd0 *a1)
{
    ((struct class_146520fd0 *)(a1))->vf33(); return;
}

void sub_143a07f30(struct s_143a07f30_0 *a1)
{
    uint64_t v1, v6, v12, v24, v36, v37, v39, v40, v42, v43, v46, v53, v54, v55, v57;
    struct s_143a07f30_35 *v2, *v48;
    uint8_t v3, v4, v27, v28, v34, v35;
    float v5, v7, v9, v10, v11;
    uint128_t v8;
    struct s_143a07f30_39 *v13;
    struct s_143a07f30_40 *v14;
    struct s_143a07f30_41 *v15;
    struct s_143a07f30_42 *v16, *v22;
    uint16_t v17, v18, v29, v31, v38, v44;
    struct s_143a07f30_43 *v19, *v23;
    struct s_143a07f30_44 *v20;
    struct s_144fc69b0_1 *v21;
    v256_t v25, v26;
    uint32_t v30, v41, v45, v51, v52, v56, v58;
    void *v32, *v50;
    struct s_143a07f30_45 *v33;
    struct s_143a07f30_48 *v47;
    struct s_143a07f30_49 *v49;
    uint32_t local_13c;
    uint8_t local_138[61];
    uint8_t local_f8[60];
    uint8_t local_b8[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if ((uint8_t)sub_140299090(((void *)(a1->f0x840_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_140f6d430(a1, 0.0f) == 0) {
        return;
    }
    sub_143a07860(a1);
    v3 = (*(float_u *)&g_1491651d0 > 0.0f) & a1->f0x808_8;
    v4 = (uint8_t)sub_144e03060(a1->f0x220_32);
    if (v4 != 0) {
        v5 = 0.0f;
    } else {
        v5 = a1->f0x3e8_f32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v7 = *(float_u *)(*(uint64_u *)v6 + 1744);
    if (v4 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451a8e80)(  &v8);
        v9 = as_f32((uint32_t)v8);
    } else {
        v9 = 10000.0f;
    }
    v10 = f32_max_x86(v7, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = f32_min_x86(*(float_u *)(*(uint64_u *)v6 + 1748), v9);
    if (v11 > v10) {
        v12 = sub_145005030(63);
        v13 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b58));
        local_13c = v12;
        v14 = (struct s_143a07f30_40 *)sub_140111800(0);
        v15 = (struct s_143a07f30_41 *)sub_140111800(1);
        v16 = (struct s_143a07f30_42 *)v15->f0x8_64;
        v17 = *(uint16_u *)&g_14a943ab8;
        if ((uint16_t)(v16->f0x12_16 - 1) >= v17) {
            v18 = v17;
        } else {
            *(uint16_u *)&local_f8[4] = v15->f0x1c_16;
            *(uint32_u *)local_f8 = v15->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v16, ((struct s_140037f30_1 *)(local_f8)), 259);
            v18 = *(uint16_u *)&g_14a943ab8;
        }
        v19 = (struct s_143a07f30_43 *)v13->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < v18) {
            *(uint16_u *)&local_f8[4] = v13->f0x1c_16;
            *(uint32_u *)local_f8 = v13->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v19, ((struct s_140037f30_1 *)(local_f8)), 259);
            v18 = *(uint16_u *)&g_14a943ab8;
        }
        v20 = (struct s_143a07f30_44 *)v14->f0x8_64;
        v21 = ((struct s_140032520_50 *)(*(ptr_u *)&g_149188b78));
        if ((uint16_t)(v20->f0x12_16 - 1) < v18) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint16_u *)&local_f8[4] = 0xffff;
            sub_144dbce00(v2, 0, v20, ((struct s_140037f30_1 *)(local_f8)), 259);
            v18 = *(uint16_u *)&g_14a943ab8;
        }
        v22 = (struct s_143a07f30_42 *)v15->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < v18) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint16_u *)&local_f8[4] = 0xffff;
            sub_144dbce00(v2, 0, v22, ((struct s_140037f30_1 *)(local_f8)), 259);
            v18 = *(uint16_u *)&g_14a943ab8;
        }
        v23 = (struct s_143a07f30_43 *)v13->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < v18) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint16_u *)&local_f8[4] = 0xffff;
            sub_144dbce00(v2, 0, v23, ((struct s_140037f30_1 *)(local_f8)), 259);
        }
        v24 = sub_144e03060(a1->f0x220_32);
        v25 = zext256_64(*(uint64_u *)&g_1491886a0);
        v26 = zext256_64(*(uint64_u *)&g_149188690);
        v27 = *(uint8_t *)(((char *)((void *)a1)) + ((uint8_t)v24 != 0 ? (uint64_t)(1.0f > *(float_u *)&g_1491651dc) + 799 : 796));
        *(v256_u *)local_f8 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v26, v26, 0, 0, 0, 0), *(v256_u *)&g_149188680, 8, 9, 10, 11, 4, 5, 14, 15), v_shuffle64x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
        sub_144fc6a50(v2, 4, local_f8, 1);
        sub_144fc69b0(v2, v21, 1, 1);
        v2->f0x1237c_8 = 1;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
        v2->f0x121a4_8 = 1;
        sub_1450a5e80(v2, 0, 0, 0, 255);
        v28 = *(uint8_t *)&g_149c3d7e4;
        if (v2->f0x1236c_8 != v28) {
            v2->f0x1236c_8 = v28;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v28) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
        }
        v29 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)sub_144e03060(a1->f0x220_32) << 1) + 802);
        if (v2->f0x1236e_16 != v29) {
            v2->f0x1236e_16 = v29;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v29) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v30 = 4 - (uint32_t)a1->f0x3b0_8;
        if (v2->f0x12368_32 != v30) {
            v2->f0x12368_32 = v30;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != v30) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
        }
        v31 = a1->f0x328_16;
        if (v2->f0x12378_16 != v31) {
            v2->f0x12378_16 = v31;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
        sub_1408628f0(v10, v11 + 0.2f, 1);
        sub_1454793f0(((struct s_1414a06d0_50 *)(a1->f0x250_64)), v2, (uint8_t)(v3 == 0 ? (uint32_t)v27 : (uint32_t)a1->f0x31e_8), 0);
        if (v2->f0x1237d_8 != 4) {
            v2->f0x1237d_8 = 4;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (v2->f0x12320_64 != 0) {
            v2->f0x12320_64 = 0;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        if (v2->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 0;
        sub_14517acc0(v2, 3, 0);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v32 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v32, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v33 = (struct s_143a07f30_45 *)v2->f0x12748_64;
        if (v33 != NULL) {
            v34 = v33->f0xa_8;
            if ((v34 & 0xf) != 0) {
                if (__builtin_expect(!!((v34 & 1) != 0), 0)) {
                    v35 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v35) {
                        v2->f0x1236c_8 = v35;
                        v36 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v35), 0)) {
                            v37 = v36 & 0xfffffffffff7ffff;
                        } else {
                            v37 = v36 | 0x80000;
                        }
                        v2->f0x12520_64 = v37;
                    }
                }
                if (__builtin_expect(!!((v34 & 2) != 0), 0)) {
                    v38 = v2->f0x12752_16;
                    if (__builtin_expect(!!(v2->f0x1236e_16 != v38), 1)) {
                        v2->f0x1236e_16 = v38;
                        v39 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ee_16 == v38), 0)) {
                            v40 = v39 & 0xffffffffffefffff;
                        } else {
                            v40 = v39 | 0x100000;
                        }
                        v2->f0x12520_64 = v40;
                    }
                }
                if (__builtin_expect(!!((v34 & 8) != 0), 0)) {
                    v41 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v41) {
                        v2->f0x12368_32 = v41;
                        v42 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123e8_32 == v41), 1)) {
                            v43 = v42 & 0xfffffffffdffffff;
                        } else {
                            v43 = v42 | 0x2000000;
                        }
                        v2->f0x12520_64 = v43;
                    }
                }
                if ((v34 & 4) != 0) {
                    v44 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v44) {
                        v2->f0x12378_16 = v44;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = local_13c;
        *(uint8_t *)(*(uint64_u *)v1 + 0x1237c) = 0;
        sub_145215700(v45);
    }
    if (a1->f0x3b9_8 == 1) {
        a1->f0x3ba_8 = (uint8_t)sub_143a08b00(a1);
    }
    sub_143a07f20(((struct class_146520fd0 *)(a1)));
    if (a1->f0x3b8_8 != 1) {
        return;
    }
    *(uint128_u *)&local_138[12] = 0;
    *(uint128_t *)local_138 = 0;
    *(uint128_t *)&local_138[32] = 0;
    *(uint128_u *)&local_138[44] = 0;
    *(uint8_t *)&local_138[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = a1->f0x3d0_64;
    if (v46 == 0) {
        v47 = ((struct s_140b97080_0 *)(((char *)((void *)a1)) + 968));
    } else if (a1->f0x3e0_8 != 1) {
        v47 = ((struct s_140b97080_0 *)(((char *)((void *)a1)) + 976));
    } else {
        v48 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v49 = (struct s_143a07f30_49 *)a1->f0x3c8_64;
        if (__builtin_expect(!!(v49 != NULL), 1)) {
            if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v48->f0x121a4_8 = 1;
                *(uint32_u *)local_f8 = 0xffffffff;
                *(uint16_u *)&local_f8[4] = 0xffff;
                sub_144dbce00(v48, 0, v49, ((struct s_140037f30_1 *)(local_f8)), 280);
                v49 = (struct s_143a07f30_49 *)a1->f0x3c8_64;
                v46 = a1->f0x3d0_64;
            }
        }
        v48->f0x121a4_8 = 1;
        *(uint32_u *)local_f8 = 0;
        *(ptr_u *)&local_f8[8] = v49;
        *(uint32_u *)local_b8 = 0;
        *(uint32_u *)&local_f8[56] = 0xffffffff;
        *(uint64_u *)&local_b8[8] = v46;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint32_u *)&local_b8[56] = 0xffffffff;
        *(uint128_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_f8[48] = 0;
        *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
        sub_1452dd400(v48, ((struct s_1404f4210_1 *)(local_b8)), ((struct s_1404f4210_2 *)(local_f8)));
        a1->f0x3e0_8 = 0;
        v47 = ((struct s_140b97080_0 *)(((char *)((void *)a1)) + 976));
    }
    *(uint64_u *)&local_138[48] = v47->f0x0_64;
    *(uint32_u *)&local_138[56] = 0;
    *(uint8_t *)&local_138[60] = 1;
    if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_138))) != 0) {
        v50 = *(ptr_u *)local_138;
        v51 = *(uint32_u *)&local_138[8];
        v52 = v51 << 1;
        v53 = v51 * 3;
        v54 = v51 * 5;
        *(v256_u *)(((char *)((void *)a1)) + 1024) = *(v256_u *)v50;
        *(v256_u *)(((char *)((void *)a1)) + 1056) = *(v256_u *)(((char *)(v50)) + v51);
        *(v256_u *)(((char *)((void *)a1)) + 1088) = *(v256_u *)(((char *)(v50)) + v52);
        *(v256_u *)(((char *)((void *)a1)) + 1120) = *(v256_u *)(((char *)(v50)) + v53);
        *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)(((char *)(v50)) + (v51 << 2));
        *(v256_u *)(((char *)((void *)a1)) + 1184) = *(v256_u *)(((char *)(v50)) + v54);
        *(v256_u *)(((char *)((void *)a1)) + 1216) = *(v256_u *)(((char *)(v50)) + v51 * 6);
        v55 = v51 * 9;
        *(v256_u *)(((char *)((void *)a1)) + 1248) = *(v256_u *)(((char *)(v50)) + v51 * 7);
        *(v256_u *)(((char *)((void *)a1)) + 1280) = *(v256_u *)(((char *)(v50)) + (v51 << 3));
        *(v256_u *)(((char *)((void *)a1)) + 1312) = *(v256_u *)(((char *)(v50)) + v55);
        *(v256_u *)(((char *)((void *)a1)) + 1344) = *(v256_u *)(((char *)(v50)) + v51 * 10);
        *(v256_u *)(((char *)((void *)a1)) + 1376) = *(v256_u *)(((char *)(v50)) + (uint32_t)(v51 + (v54 << 1)));
        *(v256_u *)(((char *)((void *)a1)) + 1408) = *(v256_u *)(((char *)(v50)) + v51 * 12);
        v56 = v51 << 4;
        *(v256_u *)(((char *)((void *)a1)) + 1440) = *(v256_u *)(((char *)(v50)) + (uint32_t)(v51 + (v53 << 2)));
        *(v256_u *)(((char *)((void *)a1)) + 1472) = *(v256_u *)(((char *)(v50)) + (v56 - v52));
        *(v256_u *)(((char *)((void *)a1)) + 1504) = *(v256_u *)(((char *)(v50)) + v51 * 15);
        *(v256_u *)(((char *)((void *)a1)) + 1536) = *(v256_u *)(((char *)(v50)) + v56);
        *(v256_u *)(((char *)((void *)a1)) + 1568) = *(v256_u *)(((char *)(v50)) + v51 * 17);
        *(v256_u *)(((char *)((void *)a1)) + 1600) = *(v256_u *)(((char *)(v50)) + v51 * 18);
        *(v256_u *)(((char *)((void *)a1)) + 1632) = *(v256_u *)(((char *)(v50)) + (uint32_t)(v51 + (v55 << 1)));
        v57 = v54 << 2;
        *(v256_u *)(((char *)((void *)a1)) + 1664) = *(v256_u *)(((char *)(v50)) + v51 * 20);
        *(v256_u *)(((char *)((void *)a1)) + 1696) = *(v256_u *)(((char *)(v50)) + (uint32_t)(v51 + v57));
        *(v256_u *)(((char *)((void *)a1)) + 1728) = *(v256_u *)(((char *)(v50)) + (uint32_t)(v52 + v57));
        *(v256_u *)(((char *)((void *)a1)) + 1760) = *(v256_u *)(((char *)(v50)) + v51 * 23);
        *(v256_u *)(((char *)((void *)a1)) + 1792) = *(v256_u *)(((char *)(v50)) + v51 * 24);
        *(v256_u *)(((char *)((void *)a1)) + 1824) = *(v256_u *)(((char *)(v50)) + v51 * 25);
        v58 = v51 * 27;
        *(v256_u *)(((char *)((void *)a1)) + 1856) = *(v256_u *)(((char *)(v50)) + v51 * 26);
        *(v256_u *)(((char *)((void *)a1)) + 1888) = *(v256_u *)(((char *)(v50)) + v58);
        *(v256_u *)(((char *)((void *)a1)) + 1920) = *(v256_u *)(((char *)(v50)) + v51 * 28);
        *(v256_u *)(((char *)((void *)a1)) + 1952) = *(v256_u *)(((char *)(v50)) + (v58 + v52));
        *(v256_u *)(((char *)((void *)a1)) + 1984) = *(v256_u *)(((char *)(v50)) + ((v51 << 5) - v52));
        *(v256_u *)(((char *)((void *)a1)) + 2016) = *(v256_u *)(((char *)(v50)) + v51 * 31);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140b97080(((struct s_140b97080_0 *)(((char *)((void *)a1)) + 968)), ((struct s_140004430_0 *)(*(uint64_u *)v1)), ((struct s_14003a110_32 *)(local_138)));
    }
    return;
}

int32_t sub_143a08b00(struct s_143a08b00_0 *a1)
{
    uint64_t v1, v3, v13, v17, v18, v19, v24, v25, v27, v28, v30, v31, v33;
    void *v2, *v9;
    struct s_143a08b00_35 *v4, *v5;
    uint8_t v6, v22, v23;
    uint16_t v7, v8, v26, v32;
    uint128_t v10, v14, v15, v16;
    float v11;
    struct s_143a08b00_38 *v12, *v34;
    struct s_143a08b00_40 *v20;
    struct s_143a08b00_41 *v21;
    uint32_t v29;
    struct s_143a08b00_44 *v35;
    uint128_t local_f8;
    uint8_t local_e8[60];
    uint8_t local_a8[60];

    v1 = sub_142626730(((struct s_140adf960_34 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        } else {
            v5 = v4;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v5 = v4;
    }
    sub_1453fa0a0(v4);
    sub_144fc6a50(v5, 1, ((char *)((void *)a1)) + 960, 1);
    sub_144fc69b0(v5, 0, 1, 0);
    v5->f0x1237c_8 = 1;
    v5->f0x12522_8 = v5->f0x12522_8 | 0x40;
    v5->f0x121a4_8 = 1;
    sub_1450a5e80(v5, 0, 0, 0, 255);
    v6 = *(uint8_t *)&g_14a9583d8;
    if (v5->f0x1236c_8 != v6) {
        v5->f0x1236c_8 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v6) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v7 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v7) {
        v5->f0x1236e_16 = v7;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v7) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v8 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v8) {
        v5->f0x12378_16 = v8;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((char *)((void *)v5)) + 0x12350;
    local_f8 = *(uint128_u *)(*(uint64_u *)v3 + 0x12350);
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x3fff00003fff;
    if (__builtin_expect(!!(*(uint128_t *)local_e8 != *(uint128_u *)v9), 0)) {
        *(uint128_t *)v9 = *(uint128_t *)local_e8;
        v5->f0x12520_64 = ((uint32_t)(*(uint128_u *)v9 != *(uint128_u *)(((char *)((void *)v5)) + 0x123d0)) << 28) | (v5->f0x12520_64 & 0xffffffffefffffff);
    }
    sub_1454793f0(((struct s_1414a06d0_50 *)(a1->f0x250_64)), v5, *(uint8_t *)(((char *)((void *)a1)) + (1.0f > *(float_u *)&g_1491651dc) + 794), 1);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    v11 = a1->f0x314_f32 * 0.5f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v13 = *(uint64_u *)&g_149dd6f38;
    v14 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    if (v12->f0x12320_64 != v13) {
        v12->f0x12320_64 = v13;
        v12->f0x12522_8 = v12->f0x12522_8 | 0x80;
    }
    v15 = v_fadd32x4(v10, v14);
    v16 = v_fsub32x4(v10, v14);
    if (v12->f0x1237d_8 != 17) {
        v12->f0x1237d_8 = 17;
        v12->f0x12520_64 = ((uint32_t)(v12->f0x123fd_8 != 17) << 18) | (v12->f0x12520_64 & 0xfffffffffffbffff);
    }
    v17 = v12->f0x12190_32;
    v18 = v17 << 2;
    *(uint32_u *)(g_149ab3b80 + v18) = 1;
    *(uint32_u *)(g_149ab3be0 + v18) = 3;
    v12->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v17 << 3)) = ((uint64_u)(sub_14517a290(v12, 3, 24, g_149ab3bb0 + v18)));
    v19 = ((uint64_t)v12->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v20 = ((struct s_1428c0520_41 *)(*(ptr_u *)v19));
    v20->f0x8_64 = 0xffffffff3f800000;
    v20->f0x0_64 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v20)) + 16) = v16;
    *(uint64_u *)(((char *)((void *)v20)) + 24) = 0;
    v20->f0x20_64 = 0xffffffff3f800000;
    v20->f0x28_32 = v16;
    v20->f0x2c_32 = (uint32_t)(v15 >> 32);
    *(ptr_u *)v19 = ((char *)((void *)v20)) + 72;
    v20->f0x30_64 = 0x3f800000;
    v20->f0x38_64 = 0xffffffff3f800000;
    v20->f0x40_64 = v15;
    sub_1402aacf0(v12);
    v21 = (struct s_143a08b00_41 *)v5->f0x12748_64;
    if (v21 != NULL) {
        v22 = v21->f0xa_8;
        if ((v22 & 0xf) != 0) {
            if (__builtin_expect(!!((v22 & 1) != 0), 0)) {
                v23 = v5->f0x12750_8;
                if (v5->f0x1236c_8 != v23) {
                    v5->f0x1236c_8 = v23;
                    v24 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v23), 0)) {
                        v25 = v24 & 0xfffffffffff7ffff;
                    } else {
                        v25 = v24 | 0x80000;
                    }
                    v5->f0x12520_64 = v25;
                }
            }
            if ((v22 & 2) != 0) {
                v26 = v5->f0x12752_16;
                if (v5->f0x1236e_16 != v26) {
                    v5->f0x1236e_16 = v26;
                    v27 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v26), 1)) {
                        v28 = v27 & 0xffffffffffefffff;
                    } else {
                        v28 = v27 | 0x100000;
                    }
                    v5->f0x12520_64 = v28;
                }
            }
            if ((v22 & 8) != 0) {
                v29 = v5->f0x12758_32;
                if (v5->f0x12368_32 != v29) {
                    v5->f0x12368_32 = v29;
                    v30 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123e8_32 == v29), 0)) {
                        v31 = v30 & 0xfffffffffdffffff;
                    } else {
                        v31 = v30 | 0x2000000;
                    }
                    v5->f0x12520_64 = v31;
                }
            }
            if ((v22 & 4) != 0) {
                v32 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v32) {
                    v5->f0x12378_16 = v32;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    v5->f0x1237c_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    if (__builtin_expect(!!(local_f8 != *(uint128_u *)v9), 0)) {
        *(uint128_u *)v9 = local_f8;
        v5->f0x12520_64 = ((uint32_t)(*(uint128_u *)v9 != *(uint128_u *)(((char *)((void *)v5)) + 0x123d0)) << 28) | (v5->f0x12520_64 & 0xffffffffefffffff);
    }
    a1->f0x3e0_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = a1->f0x3d0_64;
    if (v33 == 0 || a1->f0x3e0_8 != 1) {
        return v1;
    }
    v34 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v35 = (struct s_143a08b00_44 *)a1->f0x3c8_64;
    if (__builtin_expect(!!(v35 != NULL), 1)) {
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v34, 0, v35, ((struct s_140037f30_1 *)(local_e8)), 280);
            v35 = (struct s_143a08b00_44 *)a1->f0x3c8_64;
            v33 = a1->f0x3d0_64;
        }
    }
    v34->f0x121a4_8 = 1;
    *(uint32_u *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = v35;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = v33;
    *(uint32_u *)&local_e8[56] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[24] = 0xffffffffffffffff;
    *(uint128_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[24] = 0xffffffffffffffff;
    sub_1452dd400(v34, ((struct s_1404f4210_1 *)(local_a8)), ((struct s_1404f4210_2 *)(local_e8)));
    a1->f0x3e0_8 = 0;
    return v1;
}

void sub_143a091e0(uint32_t a1)
{
    struct class_146520fd0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146520fd0 *)(*(ptr_u *)&g_1492e32c8));
        if (v1 != NULL) {
            ((struct class_146520fd0 *)(v1))->ctor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        }
        *(uint64_u *)&g_1492e32c8 = 0;
    }
    return;
}
