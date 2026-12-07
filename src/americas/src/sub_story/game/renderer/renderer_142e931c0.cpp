#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142352330.h"
#include "americas/src/sub_story/game/renderer/renderer_1423bed90.h"
#include "americas/src/sub_story/game/camera/camera_142b45920.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/task/ai_143c5a430.h"
#include "americas/src/sub_story/game/camera/camera_14420f0a0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_145a522d0.h"

struct class_14638fa10 *class_14638fa10::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14638fa10_vtbl *)((void *)&g_14638fa10));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x180_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x184_32 = 0xffffffff;
    this->f0x188_16 = 0;
    this->f0x18a_8 = 0;
    this->f0x18c_64 = 0;
    this->f0x192_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 416)))->ctor_5();
    this->f0x240_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x197;
    if (*(int8_t *)&g_14a955042 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x800000);
    }
    if (*(int8_t *)&g_14a9550c2 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x800000);
    }
    return this;
}

struct class_14638fa10 *class_14638fa10::vf4()
{
    struct s_142e932a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14638fa10 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14638fa10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14638fa10 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14638fa10::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142e93630(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_142e947d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e93770(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142e93fe0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142e94b00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e94850(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1423bf2f0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142e94d70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e94bd0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_142e94e30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e93a20(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_142e94f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e93b60(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_14638fa10::vf28()
{
    struct s_1450bc1b0_1 *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_142e93460_32 *v4;
    struct s_14420f0a0_0 *v5;

    v1 = (struct s_1450bc1b0_1 *)sub_144f200a0(this->f0x148_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156)) + 8),   &v3);
        v4 = (struct s_142e93460_32 *)this->f0x10_64;
        if (as_f32((uint32_t)v3) > 20.0f) {
            v5 = (struct s_14420f0a0_0 *)sub_145073c10();
            sub_14420f0a0(v5, v4, v1, 0.65f);
            v4 = (struct s_142e93460_32 *)this->f0x10_64;
        }
        sub_142e94530(v4->f0x9c_32);
        sub_142e94560(this);
        v2 = 0;
    }
    return v2;
}

uint64_t class_14638fa10::vf31()
{
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 388, 0);
    return sub_142e94110(*(uint32_u *)(this->f0x10_64 + 156), 0);
}

int32_t class_14638fa10::vf118(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((uint32_t)a3 == 1) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0) {
            if ((uint32_t)a2 == 0) goto L_b8;
            sub_142b45920(((struct class_1463fa7c0 *)(this)));
            if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
                this->f0xc0_8 = this->f0xc0_8 | 0x10;
                return 0;
            }
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
    }
    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 > 6) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) goto L_b8;
            break;
        case 1:
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e93770(this);
            return 0;
        case 2:
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_142e93a00(this);
            return 0;
        case 3:
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_142e93a10(this);
            return 0;
        case 4:
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e93a20(this);
            return 0;
        case 5:
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e93b60(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    }
    return v1;
L_b8:
    sub_142e93630(this);
    sub_142b45920(((struct class_1463fa7c0 *)(this)));
    return 0;
}

void sub_142e93630(struct class_14638fa10 *a1)
{
    struct s_142e93630_32 *v1, *v4;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_142e93630_33 *v5;
    uint32_t v6, v7;
    struct s_142e93630_34 *v8;
    uint64_t v9;
    uint8_t local_64[12];
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_142e93630_32 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        *(ptr_u *)local_48 = local_64;
        *(ptr_u *)&local_48[8] = (void *)sub_142e93e90;
        *(uint32_u *)&local_64[4] = (((uint32_t)v2 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_64[8] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1407e3090(v3, v1, 0xe61709e7, local_48);
        v4 = (struct s_142e93630_32 *)a1->f0x10_64;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)local_48;
    v8 = (struct s_142e93630_34 *)v4->f0x20_64;
    if (v8 != NULL && (int32_t)v8->f0x1c8_32 <= 3) {
        a1->f0x240_8 = 1;
    }
    if ((uint8_t)sub_142e94150(a1) != 0) {
        v9 = 2;
    } else {
        v9 = ((uint64_t)(uint8_t)sub_142e94260(a1->f0x148_32, a1->f0x198_8) << 1) + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
    return;
}

void sub_142e93770(struct class_14638fa10 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v13, *v14, *v15;
    uint64_t v3, v6, v7, v8, v9, v12;
    struct class_1465c1168 *v4;
    struct s_142e93770_33 *v5;
    bool v10;
    uint32_t v11;
    v256_t v16;
    uint8_t local_618[20];
    uint8_t local_5f8[164];
    uint8_t local_548[756];
    uint8_t local_1e8[84];
    uint8_t local_188[180];
    uint8_t local_c8[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = ((char *)((void *)a1)) + 288;
    *(ptr_u *)local_618 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_5f8)));
    *(ptr_u *)local_618 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_618[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_5f8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_5f8[112] = 0;
    *(uint64_u *)&local_5f8[136] = v3;
    *(uint64_u *)&local_5f8[120] = 0;
    *(uint32_u *)&local_5f8[160] = 0xbf800000;
    *(uint32_u *)&local_5f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_618)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_618)), ((struct s_1401013c0_1 *)(v2)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_618)), 0);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1e8))->ctor(((struct s_140003340_34 *)(local_618)), 0xffffffff);
    *(uint8_t *)&local_1e8[49] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->ctor_3();
    v4 = ((struct class_1465c1168 *)(*(ptr_u *)&local_548[72]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        *(uint64_u *)&local_548[72] = 0;
    }
    if (*(uint32_u *)&local_548[752] != 2) {
        *(uint32_u *)&local_548[752] = 2;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v14))->ctor();
            *(ptr_u *)v14 = (void *)&g_1466dffe0;
            *(uint128_t *)(((char *)(v14)) + 48) = *(uint128_t *)&local_1e8[48];
            v15 = ((char *)(v14)) + 64;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 80) = *(uint32_u *)&local_1e8[80];
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v14)) + 96)), ((struct s_1411e4d50_1 *)(local_188)));
            v16 = *(v256_u *)&local_188[132];
            *(v256_u *)(((char *)(v14)) + 208) = *(v256_u *)&local_188[112];
            *(v256_u *)(((char *)(v14)) + 228) = v16;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 272) = *(uint32_u *)&local_188[176];
            if (*(uint64_u *)&local_548[72] != (uint64_t)v14) {
                *(ptr_u *)&local_548[72] = v14;
                *(uint8_t *)&local_548[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_548)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 416)), ((struct class_1461bf888 *)(local_c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->dtor();
            a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142e93a00(struct class_14638fa10 *a1)
{
    sub_142e93fe0(a1); return;
}

void sub_142e93a10(struct class_14638fa10 *a1)
{
    sub_1423bf2f0(a1); return;
}

void sub_142e93a20(struct class_14638fa10 *a1)
{
    struct s_142e93a20_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_142e93a20_33 *v4;
    uint32_t v5, v6;
    struct s_14529f360_0 *v7;
    uint8_t local_434[12];
    uint8_t local_428[24];
    uint8_t local_410[144];
    uint8_t local_380[32];

    v1 = (struct s_142e93a20_32 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
    if (v3 != NULL) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_380 = local_434;
        *(ptr_u *)&local_380[8] = (void *)sub_142e93e90;
        *(uint32_u *)&local_434[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_380[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_434[8] = 0;
        *(ptr_u *)&local_380[24] = (void *)sub_140004380;
        sub_1407e3090(v3, v1, 0xe61709e7, local_380);
        v1 = (struct s_142e93a20_32 *)a1->f0x10_64;
    }
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_428);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a02d480)), local_428, 0x3dcccccd);
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e93b60(struct class_14638fa10 *a1)
{
    struct s_142e93b60_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_142e93b60_33 *v4;
    uint32_t v5, v6, v17;
    struct s_14529f360_0 *v7;
    void *v8, *v19, *v20, *v22, *v25;
    uint64_t v9, v12, v13, v14, v15, v18, v23, v24;
    struct class_1466e0030 *v10;
    struct s_142e93b60_34 *v11;
    bool v16;
    uint16_t v21;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_a28[756];
    uint8_t local_6c8[32];
    uint8_t local_4d8[20];
    uint8_t local_4b8[193];
    uint64_t local_318;
    uint8_t local_310[20];
    uint8_t local_c0[144];

    v1 = (struct s_142e93b60_32 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
    if (v3 != NULL) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_6c8 = local_a28;
        *(ptr_u *)&local_6c8[8] = (void *)sub_142e93e90;
        *(uint32_u *)&local_a28[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_6c8[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_a28[8] = 0;
        *(ptr_u *)&local_6c8[24] = (void *)sub_140004380;
        sub_1407e3090(v3, v1, 0xe61709e7, local_6c8);
        v1 = (struct s_142e93b60_32 *)a1->f0x10_64;
    }
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v7 == NULL) {
        a1->f0x199_8 = 0;
        return;
    }
    v8 = ((char *)((void *)a1)) + 288;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_6c8))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1404e9720_34 *)(v8)), 0);
    *(uint32_u *)&local_4d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
    v9 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4b8[112] = 0;
    *(uint64_u *)&local_4b8[136] = v9;
    *(uint64_u *)&local_4b8[120] = 0;
    *(uint32_u *)&local_4b8[160] = 0xbf800000;
    *(uint32_u *)&local_4b8[152] = 0;
    *(uint8_t *)&local_4b8[176] = 0;
    *(uint8_t *)&local_4b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 1);
    sub_1405bd790(((struct class_1466e16d8 *)(local_4d8)), ((struct s_1401013c0_1 *)(v8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->ctor_3();
    v10 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a28[72]));
    if (v10 != NULL) {
        v10->vt->vf0(v10, 1);
        *(uint64_u *)&local_a28[72] = 0;
    }
    if (*(uint32_u *)&local_a28[752] != 11) {
        *(uint32_u *)&local_a28[752] = 11;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0xfffffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v20))->ctor_2(((struct s_140f21460_2 *)(local_6c8)));
            if (*(uint64_u *)&local_a28[72] != (uint64_t)v20) {
                *(ptr_u *)&local_a28[72] = v20;
                *(uint8_t *)&local_a28[80] = 0;
            }
            sub_140f20540(v7, ((struct class_1461bf888 *)(local_c0)), ((struct class_14641c458 *)(local_a28)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 416)), ((struct class_1461bf888 *)(local_c0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->dtor();
            *(ptr_u *)local_6c8 = (void *)&g_1466e1680;
            v21 = *(uint16_u *)&local_310[18];
            if (v21 != 0) {
                v22 = *(ptr_u *)&local_310[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_310));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_310);
            }
            *(uint64_u *)local_310 = 0;
            v28 = (struct s_1450cb0e0_0 *)local_318;
            if (v28 == NULL) {
                a1->f0x199_8 = 0;
                return;
            }
            sub_1450cb0e0(v28, &local_318);
            a1->f0x199_8 = 0;
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_142e93e90(struct s_142e93e90_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_142e93e90_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1416f5440_0 *v14;

    v1 = a1->f0x4_32;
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
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_1416f5440_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe61709e7);
    } else {
        v14 = (struct s_1416f5440_0 *)sub_1452cd000(v13, 0xe61709e7);
    }
    if (v14 != NULL) {
        sub_1416f53f0(v14, 0x2a3133cd); return;
    }
    return;
}

int8_t class_1466e0030__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -369726460) {
        if (a2 == -369726459 || a2 == 510573530) {
            return 1;
        }
    } else if (a2 == -2069144900 || a2 == -1403411008) {
        return 1;
    }
    return (a2 == 2070092694) | (a2 == -1044255152);
}

void *class_1466e0030__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1e6ebbda;
    return a2;
}

void *class_1466e0030::vf6(void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1168)), a2);
    return a2;
}

void sub_142e93fe0(struct class_14638fa10 *a1)
{
    struct s_142e93fe0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_142e93fe0_33 *v3;
    uint64_t v7;
    struct s_140e23c50_0 *v8;
    struct s_142e93fe0_34 *v9;
    void *v10;
    struct s_142e93fe0_35 *v11;
    uint8_t local_28[16];

    v1 = (struct s_142e93fe0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142e93fe0_33 *)sub_144eda700(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x630_32;
        if (((v3->f0x628_32 | v5) >> 16) & 1) {
            v3->f0x630_32 = v5 & 0xfffeffff;
            v4 = v1->f0x9c_32;
        } else {
            v4 = v2;
        }
    }
    sub_142e94110(v4, 0);
    if ((uint8_t)sub_143c5a430(v1) != 0) {
        sub_143c5a3e0(v1, 0, 1);
    }
    v6 = v1->f0x9c_32;
    v7 = sub_144e63d10(v6);
    if (v7 != 0 && ((*(uint8_t *)(v7 + 564) & 0x40) != 0 || (*(uint8_t *)(v7 + 550) & 2) != 0)) {
        v8 = (struct s_140e23c50_0 *)sub_144d9f7c0(v6);
        if (v8 != NULL) {
            *(uint64_u *)&local_28[8] = 2;
            *(uint64_u *)local_28 = 0x3f000000bf800000;
            sub_140e232d0(v8, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
        }
    }
    a1->f0x198_8 = 1;
    v9 = (struct s_142e93fe0_34 *)sub_144f200a0(a1->f0x148_32);
    if (v9 != NULL) {
        v10 = (void *)sub_144dd30b0(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_142e93fe0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v10, 44)(v10))), 0xcadd9676);
            if (v11 != NULL) {
                v11->f0x715_8 = v11->f0x715_8 & 0xfd;
            }
        }
    }
    return;
}

uint64_t sub_142e94110(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_1;

    local_1 = a2;
    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v1 = sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xd4c70157, &local_1, 0x8000);
    }
    return v1;
}

int32_t sub_142e94150(struct class_14638fa10 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4, v7, v8, v10, v11, v12;
    uint32_t v2, v3, v5, v9;
    void *v6;
    bool v13;

    if (a1->f0x240_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142e94280(a1->f0x148_32) != 0), 1)) {
        return 0;
    }
    v1 = sub_142e94360(a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_142e94490(a1) != 0 && a1->f0x198_8 != 1) {
        return v2;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = sub_144f3aef0(v3);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 16);
        v7 = sub_1450e52e0(v6, 105);
        v8 = sub_1450e52e0(v6, 93);
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = (uint32_t)v8;
        v11 = sub_144dc06d0((uint32_t)v7, v9);
        v12 = sub_144dc06d0((uint32_t)v8, v9);
        if ((uint32_t)v8 == 0) {
            v10 = (v10 & 0xffffffffffffff00) | 1;
            if (a1->f0x198_8 != 1) goto L_b15;
        }
        if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
            v13 = (uint32_t)v12 < 1750;
        } else {
            v13 = (uint32_t)v11 < 750;
        }
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v13;
    L_b15:
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
        v2 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
    }
    if ((uint8_t)sub_142e94520(v5) != 0) {
        return v2;
    }
    return sub_142e94490(a1);
}

int8_t sub_142e94260(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a2 & 1) == 0) {
        v1 = sub_142e94280(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_142e94280(uint32_t a1)
{
    struct s_142e94280_32 *v1;
    uint32_t v2;
    struct s_142e94280_33 *v3;

    v1 = (struct s_142e94280_32 *)sub_144f200a0(a1);
    if ((uint8_t)sub_142e942f0(((struct s_1400016d0_33 *)(v1))) != 0) {
        return 1;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_142e94320(v2, (uint16_t)v1->f0xec_32) != 0) {
        return 1;
    }
    v3 = (struct s_142e94280_33 *)sub_144fa1860(v2);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0xe81_8 & 0x81) == 0), 0)) {
        if ((uint8_t)sub_140528a10(v1) == 0) {
            return sub_1403e2250(v1->f0x9c_32);
        }
    }
    return 1;
}

int32_t sub_142e942f0(struct s_142e942f0_0 *a1)
{
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return 0;
    }
    return sub_142e94350(a1);
}

int32_t sub_142e94320(uint32_t a1, uint16_t a2)
{
    if ((uint8_t)sub_144e52850(a1) == 0) {
        return 0;
    }
    return sub_140423010(a1, a2);
}

int8_t sub_142e94350(struct s_144640830_0 *a1)
{
    return sub_144640830(a1, 0);
}

int8_t sub_142e94360(struct class_14638fa10 *a1)
{
    struct s_142e94360_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    uint32_t v3;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    if (__builtin_expect(!!(a1->f0x240_8 == 0), 1)) {
        v1 = (struct s_142e94360_33 *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = ((uint64_t)(((char *)(sub_144f200a0(a1->f0x148_32))) + 156));
            v3 = *(uint32_u *)v2;
            if ((uint8_t)sub_144e52850(v3) != 0) {
                sub_1453aaed0(&local_2b, v3);
                v4 = sub_1453aaea0(((void *)(v1->f0x4a8_64)), v1->f0x4b0_16, 94, local_2b);
                v5 = sub_144dc06c0((uint32_t)v4);
                ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_2a, *(uint32_u *)v2, 94);
                v6 = sub_1453aaea0(((void *)(v1->f0x4a8_64)), v1->f0x4b0_16, 4, local_2a);
                v7 = sub_144dc06c0((uint32_t)v6);
                ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_29, *(uint32_u *)v2, 4);
                v8 = sub_1453aaea0(((void *)(v1->f0x4a8_64)), v1->f0x4b0_16, 2, local_29);
                v9 = sub_144dc06c0((uint32_t)v8);
                return ((uint32_t)v9 < 1000) | (((uint32_t)v7 < 1000) | ((uint32_t)v5 < 1000));
            }
        }
    }
    return 0;
}

int8_t sub_142e94490(struct class_14638fa10 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    v1 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
    v2 = local_28;
    v3 = v_fsub32x4(v_shuffle32x4(v2, local_38, 4, 5, 2, 7), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_142e94520(uint32_t a1)
{
    return sub_144f874e0(a1);
}

void sub_142e94530(uint32_t a1)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1406b0800(v1, 0x8322eb1, 28); return;
}

void sub_142e94560(struct class_14638fa10 *a1)
{
    if ((uint8_t)sub_142e945a0(a1) == 0) {
        sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 388, 0); return;
    }
    sub_142e94700(a1); return;
}

int32_t sub_142e945a0(struct class_14638fa10 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4;
    uint32_t v2, v6, v9;
    struct s_142e945a0_33 *v3;
    struct s_142e945a0_34 *v5;
    uint128_t v7, v10, v13, v14;
    struct s_142e945a0_35 *v8;
    float v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    if (sub_144f200a0(a1->f0x148_32) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        if ((uint8_t)sub_144f474e0(v2, 0) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        rdi = 0;
    }
    v3 = (struct s_142e945a0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = sub_14094e5d0(v3->f0x8_64);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v5 = (struct s_142e945a0_34 *)sub_145033e90(v3);
        local_48 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v6, 1,   &v7);
        v8 = (struct s_142e945a0_35 *)sub_144ecfea0(v3);
        local_58 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v12), 0, 32);
        v1 = (uint32_t)(v_fcmp_ole32x4(v14, 0xc0490fdb) | v_fcmp_olt32x4(0x3ec90fdb, v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142e94700(struct class_14638fa10 *a1)
{
    struct s_142e94700_32 *v1;
    struct s_142e94700_33 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_142e94700_32 *)a1->f0x10_64;
    v2 = (struct s_142e94700_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x30daaa8e;
    } else {
        v3 = *(uint32_u *)(v2->f0x198_64 + 632);
    }
    v4 = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = v3;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(v4)));
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 119, ((struct s_14048acc0_3 *)(local_428)), 1);
        sub_1452a2530(v1, ((char *)((void *)a1)) + 388, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_142e947d0(struct class_14638fa10 *a1)
{
    uint32_t v1;
    struct s_142e947d0_33 *v2;

    if (a1->f0x240_8 != 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_142e94f60(a1) != 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_142e947d0_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if (a1->f0xd4_f32 >= *(float_u *)(v2->f0x198_64 + 476)) {
            v1 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_142e94150(a1) == 0) {
        return;
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e94850(struct class_14638fa10 *a1)
{
    struct s_142e94850_32 *v1;
    uint64_t v2, v6, v12, v13, v14, v15, v18, v25;
    void *v3, *v4, *v19, *v20, *v21, *v23, *v24, *v33;
    uint32_t v5, v9, v10, v17, v22, v29, v31;
    struct s_145a522d0_0 *v7;
    struct s_142e94850_33 *v8;
    struct s_142e94850_34 *v11;
    bool v16, v28;
    uint8_t v26, v27;
    uint128_t v30;
    struct s_142e94850_35 *v32;
    struct s_142e94850_36 *v34;

    v1 = (struct s_142e94850_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
    if (v2 == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
        if (v2 == 0) goto L_b4;
    }
    v3 = (void *)(v2 + 1592);
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    if ((uint8_t)sub_142e94fc0(a1->f0x148_32) != 0) {
        v4 = (void *)(v2 + 1586);
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    }
L_b4:
    v5 = a1->f0x148_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_145a522d0_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v20))->ctor_2(v7);
            v21 = ((char *)(v20)) + 304;
            v22 = *(uint32_u *)v21 | 0xc000002;
            *(uint32_u *)v21 = v22;
            v23 = ((char *)(v20)) + 2694;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 4;
            v24 = ((char *)(v20)) + 310;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 4;
            v25 = a1->f0x10_64 + 156;
            v26 = (uint8_t)sub_142e94520(*(uint32_u *)v25);
            v27 = ~v26;
            v28 = v26 != 0;
            if (v28) {
                v29 = 0x40000000;
            } else {
                v29 = 0x3fa00000;
            }
            *(uint32_u *)(((char *)(v20)) + 2276) = v29;
            ((__regs_t (*)(FD_ANYARGS))sub_145a522d0)(v7,   &v30);
            if ((v27 & (0.52532196f >= as_f32((uint32_t)v30))) == 0 && a1->f0x240_8 == 0) {
                if (v28) {
                    v31 = v22;
                } else {
                    sub_142e94110(*(uint32_u *)v25, 1);
                    v31 = *(uint32_u *)v21;
                }
                *(uint32_u *)v21 = v31 | 0x10000000;
            }
            if (v26 != 0) {
                sub_143c5a3e0(v1, 1, 0);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            v32 = (struct s_142e94850_35 *)sub_144f200a0(a1->f0x148_32);
            if (v32 != NULL) {
                v33 = (void *)sub_144dd30b0(v32->f0x9c_32);
                if (v33 != NULL) {
                    v34 = (struct s_142e94850_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v33, 44)(v33))), 0xcadd9676);
                    if (v34 != NULL) {
                        v34->f0x715_8 = v34->f0x715_8 | 2;
                    }
                }
            }
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_142e94b00(struct class_14638fa10 *a1)
{
    struct s_142e94b00_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0), 1)) {
        v1 = (struct s_142e94b00_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return;
        }
        v2 = (int32_t)(v1->f0xd0_32 << 7) >> 25;
        if (v2 == 8 || v2 == 11) {
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142e94280)(a1->f0x148_32, 137)   != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
        if (v1->f0xd8_f32 > 15.0f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
        if (a1->f0x199_8 != 0) {
            return;
        }
        if ((uint8_t)sub_142e94f60(a1) == 0) {
            return;
        }
        if (((uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25) | 8) != 10) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    a1->f0x190_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e94bd0(struct class_14638fa10 *a1)
{
    struct s_142e94bd0_32 *v1;
    struct s_142e94bd0_33 *v2, *v3;
    struct s_142e94bd0_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v15, v16;
    bool v9;
    uint32_t v10, v14, v18, v19;
    void *v12, *v13, *v20;
    struct s_142e94bd0_35 *v17;

    v1 = (struct s_142e94bd0_32 *)a1->f0x10_64;
    v2 = (struct s_142e94bd0_33 *)sub_144eda700(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v3 = (struct s_142e94bd0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x638_8 = v3->f0x638_8 | 2;
        }
    } else {
        v2->f0x638_8 = v2->f0x638_8 | 2;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = a1->f0x148_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) {
                v16 = 0;
            } else {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v16 = 0;
                } else {
                    v18 = v17->f0x30_32;
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                    v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v13))->ctor_2(((void *)(v16)));
            v20 = ((char *)(v13)) + 304;
            *(uint64_u *)v20 = *(uint64_u *)v20 | 0x2004000002;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_142e94d70(struct class_14638fa10 *a1)
{
    struct s_142e94d70_32 *v1;
    struct s_142e94d70_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0), 1)) {
        v1 = (struct s_142e94d70_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return;
        }
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
            return;
        }
        v2 = (struct s_142e94d70_33 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 137);
        if ((uint8_t)sub_142e942f0(v2) == 0) {
            if ((uint8_t)sub_142e94320(v2->f0x9c_32, (uint16_t)v2->f0xec_32) == 0) {
                if (!(v1->f0xd8_f32 > 5.0f)) {
                    return;
                }
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    a1->f0x190_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e94e30(struct class_14638fa10 *a1)
{
    struct s_1405bd470_0 *v1;
    uint64_t v2;
    uint8_t local_c8[24];
    uint8_t local_b0[144];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_c8);
        sub_1405bd470(v1, local_c8, 0, ((struct class_1461bf888 *)(local_b0)));
    }
    if ((uint8_t)sub_142e94490(a1) != 0) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142e94360)(a1, 2)   != 0) {
        v2 = 5;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140dcf180)(*(uint32_u *)(a1->f0x10_64 + 156), 5)   == 0) {
            if ((uint32_t)sub_144dc06d0(a1->f0x194_32, *(uint32_u *)&g_14abbef40) > 3000) {
                v2 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return;
            }
        }
        if ((uint8_t)sub_142e94f60(a1) == 0) {
            return;
        }
        v2 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    return;
}

void sub_142e94f10(struct class_14638fa10 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_142e94490(a1) == 0) {
        if ((uint32_t)sub_144dc06d0(a1->f0x194_32, *(uint32_u *)&g_14abbef40) >= 0x2711) {
            if (a1->f0x199_8 == 1) {
                v1 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        return;
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_142e94f60(struct class_14638fa10 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_28);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 560), local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_142e94fc0(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint128_t v2;
    uint64_t v4;
    struct s_142e94fc0_33 *v5;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1))) + 156);
    if ((uint8_t)sub_144e52850(v1) != 0) {
        v2 = sub_1450dbea0(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (0.25f >= as_f32((uint32_t)v2)) {
            return v3;
        }
        v4 = ((uint64_t)(sub_1450dbe50(v1)));
        if (v4 != 0) {
            v5 = (struct s_142e94fc0_33 *)sub_144df8430(((void *)(v4)));
            if (0.25f >= v5->f0x40_f32 / v5->f0x38_f32) {
                return v3;
            }
        }
    }
    return 0;
}

struct class_14638fa10 *class_14638fa10::ctor_2(struct class_14638fa10 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14638fa10_vtbl *)((void *)&g_14638fa10));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 288)));
    this->f0x180_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x184_32 = 0xffffffff;
    this->f0x188_16 = 0;
    this->f0x18a_8 = 0;
    this->f0x18c_64 = 0;
    this->f0x192_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 416)))->ctor_5();
    this->f0x240_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x197;
    if (*(int8_t *)&g_14a955042 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x800000);
    }
    if (*(int8_t *)&g_14a9550c2 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x800000);
    }
    return this;
}
