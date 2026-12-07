#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/text/text_1418aafa0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa2b0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/audio/audio_14238f400.h"
#include "americas/src/sub_story/game/scene/scene_14238f4a0.h"
#include "americas/src/sub_story/game/scene/scene_14238f4b0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cad0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cd40.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c59c70.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_143060cb0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/task/ai_14433b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e23e40.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

uint64_t class_1465304f0::class_146345ef0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146345ef0 *)((struct class_146345ef0 *)((uint64_t)this - 880)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_146345ef0__vf1_off880(struct s_1400189b0_35 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) - 880;
    v2 = VCALL(a2, 34)(a2, *(uint64_u *)(((char *)((void *)this)) - 864), 0);
    if ((uint8_t)sub_142c3cea0(((struct class_146345ef0 *)(v1)), a2->f0x10_32, (uint8_t)v2) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(v1)), 7);
    }
    return 7;
}

int8_t sub_142c3cea0(struct s_142c3cea0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint64_t local_28;
    uint8_t local_20[32];

    if (__builtin_expect(!!(((a2 != 69) | (a3 ^ 1)) != 0), 0)) {
        v1 = 1;
        if (a2 == 265 && (a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            v2 = a1->f0x3a8_64;
            if (!((v2 >> 9) & 1)) {
                a1->f0x3a8_64 = v2 | 0x200;
            }
            v1 = 0;
        }
    } else {
        v3 = a1->f0x10_64;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142c3cf40;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        local_28 = v3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        v1 = 1;
    }
    return v1;
}

uint64_t sub_142c3cf40(void *a1)
{
    struct s_142c3cf40_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_142c3cf40_32 *)sub_143060cb0(v1->f0x9c_32, 0, 1, 1, 1);
    }
    return (uint64_t)v1;
}

struct class_146345ef0 *class_146345ef0::deleting_dtor(uint32_t a2)
{
    struct s_142c3cf70_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142c3d040(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_142c3d040(struct class_146345ef0 *a1)
{
    struct s_142c3d040_32 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_142c3d040_33 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t v6, v11, v12, v14, v18, v20;
    struct s_144e510e0_0 *v7;
    uint64_t v8, v13, v17, v19, v23;
    void *v9;
    struct s_142c3d040_34 *v10;
    struct s_142c3d040_35 *v15, *v16;
    struct s_142c3d040_36 *v21, *v22;

    sub_142c3cad0(a1, 0);
    v1 = (struct s_142c3d040_32 *)a1->f0x968_64;
    if (v1 != NULL) {
        v2 = (struct s_1450cb0e0_0 *)v1->f0xe0_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)v1)) + 224);
        }
        v1->f0xe0_64 = 0;
        v3 = (struct s_1450cb0e0_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    v4 = (struct s_142c3d040_33 *)a1->f0x5c8_64;
    if (v4 != NULL) {
        v5 = (struct s_1450cb0e0_0 *)v4->f0x278_64;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, ((char *)((void *)v4)) + 632);
        }
        v4->f0x278_64 = 0;
        v4->f0x1b0_64 = 24;
        sub_144319f60(v4, 1);
        v6 = v4->f0x5c_32;
        if (v6 != 0) {
            v7 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 96));
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
            do {
                sub_144e510e0(v7);
                v7 = ((struct class_1463708a0 *)(((char *)((void *)v7)) + 40));
                v8 = v8 - 40;
            } while (v8 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    }
    v9 = (void *)a1->f0x5c0_64;
    if (v9 != NULL) {
        v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 8);
    }
    a1->f0x878_64 = 4;
    a1->f0x830_64 = 8;
    a1->f0x4f0_64 = 4;
    v12 = a1->f0x4b8_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_142c3d040_35 *)(*(ptr_u *)(a1->f0x4b0_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b23;
            do {
                v16 = (struct s_142c3d040_35 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v15 = v16;
            } while (v15 != NULL);
            v14 = a1->f0x4b8_32;
        continue_b23:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = a1->f0x4b0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x4b0_64 = 0;
    a1->f0x4c0_32 = 0;
    a1->f0x4b8_32 = 0;
    v18 = a1->f0x4a0_32;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = ((struct s_142c3d040_36 *)(*(ptr_u *)(a1->f0x498_64 + (v19 << 3))));
            if (v21 == NULL) goto continue_b31;
            do {
                v22 = (struct s_142c3d040_36 *)v21->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                v21 = v22;
            } while (v21 != NULL);
            v20 = a1->f0x4a0_32;
        continue_b31:
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v23 = a1->f0x498_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x498_64 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x4a0_32 = 0;
    ((struct class_146342a00 *)((struct class_146342a00 *)a1))->dtor(); return;
}

int8_t class_146345ef0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa1d8695f && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146345ef0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa1d8695f;
    return a2;
}

struct class_146345ef0 *class_146345ef0::vf4()
{
    struct s_142c3d2a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146345ef0 *v10;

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
            v10 = ((struct class_146345ef0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146345ef0 *)(v10))->ctor_2();
            *(uint8_t *)(((char *)((void *)v10)) + 912) = this->f0x390_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146345ef0::vf14()
{
    uint64_t rdx;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf14(rdx);
    sub_142c59290(this);
    return 0;
}

int8_t class_146345ef0::vf21()
{
    struct s_142c25720_0 *v1;
    struct s_142c3d360_32 *v2, *v4;
    uint64_t v3;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
    if ((uint8_t)sub_142c58ff0(this) != 0) {
        sub_142c59060(this, (this->f0xd0_32 & 0x1fc0000) == 0x100000);
    }
    if (*(uint8_t *)&g_149aa2994 != 1) {
        return 1;
    }
    v1 = (struct s_142c25720_0 *)this->f0x10_64;
    if ((uint32_t)sub_142da4bd0(v1) != 5) {
        return 1;
    }
    v2 = (struct s_142c3d360_32 *)sub_142c405a0(v1, 1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 1;
    }
    if ((v2->f0xd0_8 & 8) == 0) {
        return 1;
    }
    v3 = this->f0x3a8_64;
    if (((uint8_t)v3 & 8) == 0) {
        if ((uint8_t)sub_142c4b960(v1, v3) != 0) {
            sub_142c590e0(this);
            v4 = (struct s_142c3d360_32 *)this->f0x3a8_64;
            if (!(((uint64_t)v4 >> 30) & 1)) {
                this->f0x3a8_64 = (uint64_t)v4 | 0x40000000;
            }
        }
    }
    return 1;
}

int32_t class_146345ef0::vf27(int32_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_142c4a120_1 *v2;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (this->f0x5a0_8 == 0 || (this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        if (a2 >= 0) {
            v1 = a2 - 1;
            if (v1 > 6) {
                return 1;
            }
            v2 = (struct s_142c4a120_1 *)this->f0x10_64;
            switch ((uint64_t)v1) {
            case 0:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_142c4aea0(this, v2);
                    return 0;
                }
                if (a3 == 1) {
                    sub_142c4a260(this, v2);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_142c4a120(this, v2);
                return 0;
            case 1: case 2:
                return 1;
            case 3:
                if (a3 == 2) {
                    sub_142c57780(this, v2);
                    return 0;
                }
                if (a3 == 1) {
                    sub_142c57110(this, v2);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142c570a0(this, v2);
                return 0;
            case 4:
                if (a3 == 2) {
                    sub_142c4b240(this, v2);
                    return 0;
                }
                if (a3 == 1) {
                    sub_142c4afa0(this, v2);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142c4af30(this, v2);
                return 0;
            case 5:
                if (a3 == 2) {
                    sub_142c4b710(this, v2);
                    return 0;
                }
                if (a3 == 1) {
                    sub_142c4b420(this, v2);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142c4b2b0(this, v2);
                return 0;
            case 6:
                if (a3 == 1) {
                    sub_142c4b750(this, v2);
                    return 0;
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
    sub_142c51fe0(this);
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 7);
    return 0;
}

int32_t class_146345ef0::vf28()
{
    struct s_142c3d5d0_32 *v1, *v32;
    uint32_t v2, v5, v6, v10, v27, v29, v42;
    uint64_t v3, v13, v17, v26, v39;
    struct s_142c3d5d0_33 *v4;
    struct s_142c3d5d0_34 *v7;
    uint8_t v8, v16, v34, v36;
    struct s_142c3d5d0_35 *v9;
    struct s_142c3d5d0_36 *v11;
    bool v12, v15, v22, v38, v41;
    uint16_t v14;
    uint128_t v18, v43;
    struct s_142c3d5d0_37 *v19;
    float v20, v21, v23, v25;
    struct s_142c3d5d0_38 *v24;
    struct s_140392f60_0 *v28;
    v256_t v30;
    struct s_142c3d5d0_39 *v31;
    struct s_142c3d5d0_40 *v33;
    void *v35;
    struct s_142c3d5d0_41 *v37;
    struct s_142c3d5d0_42 *v40;
    struct s_142c25710_0 *v44;
    uint32_t local_ac;
    uint8_t local_a8[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142c3d5d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x278_32 == 0 || (this->f0x3ab_8 & 1) != 0) {
        this->vf146();
        v3 = this->f0x3a8_64;
        if ((v3 >> 24) & 1) {
            this->f0x3a8_64 = v3 & 0xfffffffffeffffff;
            v4 = ((struct s_141b713d0_1 *)(((char *)((void *)this)) + 936));
        } else {
            v4 = ((struct s_141b713d0_1 *)(((char *)((void *)this)) + 936));
        }
    } else {
        v4 = ((struct s_141b713d0_1 *)(((char *)((void *)this)) + 936));
    }
    sub_142c541e0(this, v1);
    v5 = (uint32_t)sub_142da4bd0(v1);
    v6 = (uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if ((uint32_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28() != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v7 = (struct s_142c3d5d0_34 *)sub_14520f7a0(v1->f0x9c_32);
    sub_142c542e0(this);
    v8 = 1;
    v9 = (struct s_142c3d5d0_35 *)sub_142c405a0(((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = v6;
    } else {
        local_ac = v6;
        if ((uint8_t)sub_142c53420(this) != 0) {
            v11 = (struct s_142c3d5d0_36 *)sub_144fa1860(v1->f0x9c_32);
            if (v11 != NULL) {
                v11->f0xe65_8 = v11->f0xe65_8 | 4;
            }
        }
        v12 = v7 == NULL;
        if (v12) {
            v13 = v6;
        } else {
            if ((v9->f0xd5_8 & 4) != 0) {
                v7->f0x5a_8 = v7->f0x5a_8 | 1;
            }
            v13 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((v7->f0x10_8 & 0x20) != 0) goto L_b25;
        }
        v14 = v9->f0xd0_32;
        v15 = !((v14 >> 9) & 1);
        v16 = v5 - 5 < 0xfffffffe;
        if ((v14 >> 8) & 1) {
            if (((v5 != 5) & (local_ac != 3)) == 0) {
                if (((uint8_t)v14 & 8) == 0) {
                    v13 = 0;
                    goto L_b25;
                }
                if ((v4->f0x0_8 & 8) == 0) {
                    v13 = 0;
                    goto L_b25;
                }
                v17 = sub_144dc06d0(this->f0x8e4_32, *(uint32_u *)&g_14a955174);
                if ((uint32_t)v17 > *(uint32_u *)&g_149aa292c) goto L_b22;
                v13 = 0;
                goto L_b25;
            }
        }
        if ((v16 | v15) == 0) {
            v13 = 0;
            goto L_b25;
        }
    L_b22:
        if ((int8_t)v9->f0xd4_8 > -1) {
            v13 = (v13 & 0xffffffffffffff00) | 1;
        } else if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(this->f0x10_64))) != 3) {
            v18 = sub_142c452d0(this->f0x4e0_32);
            v13 = (uint32_t)(v_fcmp_ugt32x4(0, v18) | v_fcmp_uge32x4(v18, (uint128_t)*(uint32_u *)&g_149aa27e8));
        } else {
            v13 = 0;
        }
    L_b25:
        if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(this))) == 0) {
            v8 = v13;
            v10 = local_ac;
        } else {
            v19 = (struct s_142c3d5d0_37 *)sub_142c43360(((struct s_1400016d0_33 *)(this->f0x10_64)));
            if (v19 == NULL) {
                v8 = v13;
                v10 = local_ac;
            } else {
                v20 = v19->f0x24_f32;
                if (!(v20 > 0.0f)) {
                    v8 = v13;
                    v10 = local_ac;
                } else {
                    v21 = as_f32((uint32_t)sub_142c452d0(this->f0x4e0_32));
                    if (v21 >= 0.0f) {
                        v22 = !(v20 > v21);
                        v8 = v22 & (uint8_t)v13;
                        if (v12) {
                            v10 = local_ac;
                        } else {
                            v10 = local_ac;
                            if (!v22) {
                                v7->f0x58_8 = v7->f0x58_8 | 0x10;
                                v8 = 0;
                            }
                        }
                    } else {
                        v8 = v13;
                        v10 = local_ac;
                    }
                }
            }
        }
        if ((v9->f0xd1_8 & 0x40) != 0) {
            sub_143ddc160(v1);
        }
        if ((this->f0xd0_32 & 0x1fc0000) == 0x180000 || (v4->f0x1_8 & 0x20) != 0) {
            v23 = v9->f0xa4_f32;
            if (!(v23 > 0.0f)) {
                if (!(v9->f0xa8_f32 > 0.0f)) goto L_b44;
                v24 = (struct s_142c3d5d0_38 *)sub_144e63d10(v1->f0x9c_32);
                if (v24 == NULL) goto L_b44;
            } else {
                v24 = (struct s_142c3d5d0_38 *)sub_144e63d10(v1->f0x9c_32);
                if (v24 == NULL) goto L_b44;
                v24->f0x904_f32 = v23;
            }
            v25 = v9->f0xa8_f32;
            if (__builtin_expect(!!(v25 > 0.0f), 0)) {
                v24->f0xaf0_f32 = v25;
            }
            v26 = v4->f0x0_64;
            if (!((v26 >> 32) & 1)) {
                v4->f0x0_64 = v26 | 0x100000000;
            }
        }
    }
L_b44:
    sub_144318630(v1, v8 & 1);
    v27 = v1->f0x9c_32;
    v28 = (struct s_140392f60_0 *)sub_144f664d0(v27);
    if (v28 == NULL) {
        v29 = v27;
    } else {
        v30 = *(v256_u *)(((char *)((void *)v28)) + 36);
        *(v256_u *)&local_a8[20] = *(v256_u *)(((char *)((void *)v28)) + 56);
        *(v256_u *)local_a8 = v30;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_a8)), 8, 0);
        sub_14062fb00(v28, 0, 6, local_a8);
        v29 = v1->f0x9c_32;
    }
    v31 = (struct s_142c3d5d0_39 *)sub_144fa1860(v29);
    if (v31 != NULL) {
        v31->f0xe63_8 = v31->f0xe63_8 | 0x40;
    }
    v32 = (struct s_142c3d5d0_32 *)this->f0x10_64;
    if (v32 != NULL) {
        if ((uint8_t)sub_144da28f0(v32->f0x9c_32) != 0) {
            v33 = (struct s_142c3d5d0_40 *)sub_142c45370(v32);
            if (v33 != NULL) {
                v34 = v33->f0x3592_8;
                v35 = ((char *)((void *)v33)) + 704;
                *(uint16_u *)local_a8 = v33->f0x3590_16;
                *(uint8_t *)&local_a8[2] = v34;
                *(uint8_t *)&local_a8[3] = 0;
                sub_14198c8a0(((struct class_1465b4a10 *)(v35)), ((struct s_140143bb0_42 *)(local_a8)), 0);
                v36 = v33->f0x2bf2_8;
                *(uint16_u *)local_a8 = v33->f0x2bf0_16;
                *(uint8_t *)&local_a8[2] = v36;
                *(uint8_t *)&local_a8[3] = 0;
                sub_14198c8a0(((struct class_1465b4a10 *)(v35)), ((struct s_140143bb0_42 *)(local_a8)), 0);
                v10 = v10;
            }
            v37 = (struct s_142c3d5d0_41 *)sub_1453e1070(this, 0xffffffff);
            if (v37 != NULL) {
                sub_144137460(v37->f0x10_32);
            }
        }
    }
    v38 = v7 == NULL;
    if (!v38) {
        v39 = sub_142c20b80(((struct s_1400016d0_33 *)(this->f0x10_64)));
        sub_142daba50(((struct s_140ac20f0_61 *)(v7)), (uint32_t)v39);
    }
    if (v10 != 4) {
        if ((v4->f0x0_8 & 8) == 0) {
            v40 = (struct s_142c3d5d0_42 *)this->f0x968_64;
            v41 = v40 == NULL;
            if (__builtin_expect(!!(!v41 && v40->f0x100_8 == 1 && v40->f0x101_8 == 0), 1)) {
                if ((uint8_t)sub_142c48c70(v40, ((struct s_142c20a40_0 *)(this))) != 0) {
                    v42 = v40->f0x108_32;
                    if (v42 == 5) {
                        sub_142c497b0(((struct s_142c20a40_0 *)(this)));
                        v43 = 0xbf800000;
                    } else if (v42 != 1) {
                        v43 = 0xbf800000;
                    } else {
                        v43 = v40->f0x104_32;
                    }
                    sub_142c46d50(((struct s_142c20a40_0 *)(this)), v43);
                    this->f0x9e0_32 = v42;
                    goto L_b82;
                }
            }
            if (v38 || (v7->f0x230_8 & 1) == 0) {
                if ((v4->f0x2_8 & 0x10) == 0) goto L_b82;
                if ((uint8_t)sub_144e23e40(((struct s_141b8dcd0_0 *)(&g_147c262b0))) == 0) goto L_b82;
            }
            v44 = (struct s_142c25710_0 *)sub_142c256e0(((struct s_1400016d0_33 *)(this->f0x10_64)));
            if (v44 != NULL) {
                if ((uint8_t)sub_142c25710(v44) != 0) {
                    if ((uint8_t)sub_142c45f50(v44) == 0 && (v41 || v40->f0x100_8 != 1 || v40->f0x101_8 == 1)) {
                        sub_142c4ef40(((struct s_142c20a40_0 *)(this)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0);
                    }
                }
            }
        }
    }
L_b82:
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    this->f0x928_8 = this->f0x928_8 & 0xfb;
    this->f0x960_8 = this->f0x960_8 & 0xfb;
    if ((int32_t)(this->f0xd0_32 << 7) >= 67108864) {
        sub_142c54380(this, __noarg, __noarg, __noarg);
        sub_142c528b0(this);
        sub_142c543d0(this);
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_146345ef0::vf29(uint32_t a2)
{
    uint64_t r13;
    int32_t v1, v11, v69;
    struct s_142c3dba0_32 *v2, *v7, *v9, *v26, *v46;
    uint64_t v3, v6, v8, v13, v20, v30, v33, v47, v48, v53, v67, v68, v73;
    struct s_142c3dba0_33 *v4;
    bool v5, v12, v61;
    struct s_142c3dba0_34 *v10;
    uint32_t v14, v15, v17, v18, v21, v23, v28, v29, v50, v52, v58, v59, v60;
    struct s_142c3dba0_36 *v16;
    void *v19, *v31, *v57, *v71;
    struct s_142c3dba0_37 *v22;
    struct s_1412f1610_0 *v24;
    struct s_142c3dba0_35 *v25;
    uint8_t v27, v56, v62, v65, v72;
    struct s_142c3dba0_38 *v32;
    struct s_14238f4a0_0 *v34;
    struct s_14238f4b0_0 *v35;
    uint128_t v36, v37, v55, v64, v66, v70;
    struct s_14238f4b0_0 *v38;
    float v39, v40, v41, v42, v43, v44, v45, v63;
    struct s_142c3dba0_39 *v49;
    struct s_142c3dba0_40 *v51;
    struct s_142c3dba0_41 *v54;
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    v1 = this->f0x828_32;
    if (v1 >= 1) {
        this->f0x828_32 = v1 - *(uint32_u *)&g_14abbef50;
    }
    v2 = (struct s_142c3dba0_32 *)this->f0x10_64;
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v4 = (struct s_142c3dba0_33 *)sub_142c405a0(v2, 1);
    v5 = v4 == NULL;
    if (!v5) {
        if ((v4->f0xd0_8 & 8) != 0) {
            v6 = sub_142c424e0(v2, __noarg);
            if (v6 != 0) {
                local_88 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_88, local_a8);
                *(uint128_t *)(((char *)((void *)this)) + 1456) = *(uint128_t *)local_a8;
            }
        }
        v7 = (struct s_142c3dba0_32 *)this->f0x10_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                v8 = sub_142c52830(this);
                sub_142c526d0(this, (uint8_t)v8);
            }
        }
    }
    if ((int32_t)(this->f0xd0_32 << 7) >= 67108864) {
        sub_142c528b0(this);
    }
    v9 = (struct s_142c3dba0_32 *)this->f0x10_64;
    if (v9 != NULL) {
        v10 = (struct s_142c3dba0_34 *)sub_14520f7a0(v9->f0x9c_32);
        v11 = (uint32_t)sub_142da4bd0(v9);
        v12 = v10 == NULL;
        if (!v12) {
            v13 = sub_142c49e20(((struct s_142c20a40_0 *)(this)));
            v14 = v10->f0x14_32;
            if ((uint8_t)v13 != (uint8_t)((v14 >> 19) & 1)) {
                v10->f0x14_32 = (v14 & 0xfff7ffff) | ((uint32_t)(uint8_t)v13 << 19);
                if ((v10->f0x28_64 | v10->f0x18_64) != 0) {
                    ((fn_t)v10->f0x30_64)(((char *)((void *)v10)) + 24, 51);
                }
            }
        }
        if ((this->f0x3a8_8 & 8) != 0) {
            v15 = this->f0x8e8_32;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0) {
                    if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                        v19 = (void *)v16->f0x0_64;
                        if (v19 != NULL) {
                            v20 = v17 * v16->f0x8_32;
                            v21 = *(uint32_u *)&g_149aa2998;
                            v22 = (struct s_142c3dba0_37 *)sub_142c432e0(((struct s_1400016d0_33 *)(this->f0x10_64)));
                            if (v22 == NULL) {
                                r13 = v21;
                            } else {
                                v23 = v22->f0x50_32;
                                r13 = v23 != 0 ? v23 : v21;
                            }
                            if ((uint32_t)sub_144dc06c0(this->f0x8e4_32) > (uint32_t)r13) {
                                v24 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v19)) + v20 + 156));
                                if (v24 != NULL) {
                                    sub_1412f1610(v24, 0x351391b1);
                                }
                            }
                        }
                    }
                }
            }
        } else if (v11 >= 3) {
            v25 = (struct s_142c3dba0_35 *)sub_144fa1860(v9->f0x9c_32);
            if (v25 != NULL) {
                v25->f0xe62_8 = v25->f0xe62_8 | 4;
            }
        }
        v26 = (struct s_142c3dba0_32 *)this->f0x10_64;
        if (v26 != NULL) {
            if ((uint8_t)sub_144da28f0(v26->f0x9c_32) != 0) {
                if (v5) {
                    *(uint32_u *)local_ac = 0;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                } else if ((v4->f0xd4_8 & 1) != 0) {
                    v30 = sub_142c20b80(v26);
                    if (__builtin_expect(!!((uint32_t)v30 != 3), 0)) {
                        v31 = (void *)v4->f0xb8_64;
                        *(uint32_u *)local_ac = (v30 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!(v31 == NULL), 0)) {
                            v27 = 1;
                            v28 = 0;
                            v29 = 0;
                        } else {
                            v32 = (struct s_142c3dba0_38 *)sub_142c52f90(this, v31);
                            if (v32 == NULL) {
                                v27 = 0;
                                v28 = 0;
                                v29 = 0;
                            } else {
                                sub_142c21430(v32);
                                if (__builtin_expect(!!(v32->f0x14_8 != 1), 0)) {
                                    v27 = 0;
                                    v28 = 0;
                                    v29 = 0;
                                } else if ((v32->f0x15_8 & 1) != 0) {
                                    v27 = 0;
                                    v28 = 0;
                                    v29 = 0;
                                } else {
                                    v33 = this->f0x3a8_64;
                                    v29 = *(uint8_t *)&g_149aa298c;
                                    if (!((v33 >> 19) & 1)) {
                                        v33 = v33 | 0x80000;
                                        this->f0x3a8_64 = v33;
                                    }
                                    *(uint32_u *)local_ac = (v33 & 0xffffffffffffff00) | 1;
                                    v27 = 1;
                                    v28 = 1;
                                }
                            }
                        }
                    } else {
                        *(uint32_u *)local_ac = (v30 & 0xffffffffffffff00) | 1;
                        v27 = 0;
                        v28 = 0;
                        v29 = 0;
                    }
                } else {
                    *(uint32_u *)local_ac = 0;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                }
                if (v11 <= 1 && (this->f0x3a9_8 & 0x20) == 0) {
                    if (v12) {
                        sub_142c524c0(this);
                        goto L_142c3dee6;
                    }
                    if ((v10->f0x16_8 & 1) == 0) {
                        sub_142c524c0(this);
                        goto L_142c3dee6;
                    }
                }
                if (((uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(this->f0x10_64))) & 0xfffffffb) == 0) {
                    sub_142c524c0(this);
                } else {
                    sub_142c52fd0(this);
                }
            L_142c3dee6:
                this->f0x964_32 = (uint32_t)sub_142c4f080(((struct s_142c20a40_0 *)(this)));
                sub_142c53060(this, v27, v28, v29);
                if ((uint8_t)sub_142c53420(this) == 0) {
                    if (!v5) {
                        if (v4->f0xac_32 != 0) {
                            v34 = (struct s_14238f4a0_0 *)sub_14103b9f0();
                            sub_14238f4a0(v34, v4->f0xac_32);
                            goto L_b58;
                        }
                    }
                    sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 3);
                L_b58:
                    v35 = (struct s_14238f4b0_0 *)sub_14103b9f0();
                    sub_14238f4b0(v35, 7, this->f0x7f8_32);
                    if (v5 || (v4->f0xd4_8 & 1) == 0) {
                        ((void (*)(FD_ANYARGS))sub_142c53560)(this, 7,   &v36);
                        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v36)), v36, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v36)), 0, 32));
                        sub_14238f4b0(((struct s_14238f4b0_0 *)(sub_14103b9f0())), 6, v37);
                    } else {
                        v38 = (struct s_14238f4b0_0 *)sub_14103b9f0();
                        sub_14238f4b0(v38, 6, this->f0x810_32);
                        v39 = this->f0x964_f32;
                        if (__builtin_expect(!!(v39 >= 0.0f), 0)) {
                            v40 = this->f0x810_f32;
                            v41 = v39 * 0.5f;
                            v42 = f32_max_x86(0.0f, v40 - v41);
                            v43 = f32_min_x86(1.0f, v40 + v41);
                            v44 = (v43 + v42) * 0.5f;
                            sub_14238f4b0(((struct s_14238f4b0_0 *)(sub_14103b9f0())), 6, v44);
                            v45 = v43 - v42;
                            sub_14238f4b0(((struct s_14238f4b0_0 *)(sub_14103b9f0())), 17, v45 * 64.0f);
                        } else {
                            sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 17);
                        }
                    }
                }
                if (!v5) {
                    if ((int32_t)v4->f0xd0_32 < 0) {
                        v46 = (struct s_142c3dba0_32 *)this->f0x10_64;
                        v47 = this->f0x3a8_64;
                        if ((uint8_t)sub_142c535f0(v46, v47) == 0) {
                            if ((v47 >> 22) & 1) {
                                sub_142272330(1);
                                v48 = this->f0x3a8_64;
                                if (((uint32_t)v48 & 0x8400000) != 0) {
                                    this->f0x3a8_64 = v48 & 0xfffffffff7bfffff;
                                }
                                if (*(uint8_t *)local_ac != 0) {
                                    sub_142c46d50(((struct s_142c20a40_0 *)(this)), -1.0f);
                                }
                            }
                        } else {
                            v49 = (struct s_142c3dba0_39 *)sub_142c434a0(v46, 1, 0xffffffff);
                            if (v49 == NULL) {
                                v50 = 51;
                            } else {
                                v51 = (struct s_142c3dba0_40 *)v49->f0x40_64;
                                if (v51 == NULL) {
                                    v50 = 51;
                                } else {
                                    v52 = v51->f0x8_32;
                                    v50 = v52 != 0 ? v52 : 51;
                                }
                            }
                            if ((v47 >> 22) & 1) {
                                sub_142272560(v50);
                            } else {
                                sub_142271f20(v50);
                                v53 = this->f0x3a8_64;
                                if (!((v53 >> 22) & 1)) {
                                    this->f0x3a8_64 = v53 | 0x400000;
                                }
                            }
                            if (v50 == 645 || v50 == 643) {
                                v54 = (struct s_142c3dba0_41 *)sub_1450718b0(v9, 1);
                                if (v54 == NULL) {
                                    v55 = 0;
                                    v56 = 0;
                                } else {
                                    v57 = ((char *)((void *)v54)) + ((uint64_t)v50 << 2);
                                    sub_14501bda0(v54->f0x308_64, v54->f0x2a45_8, local_a8, *(uint16_u *)(((char *)(v57)) + 0x2a50), *(uint8_t *)(((char *)(v57)) + 0x2a52));
                                    v58 = *(uint32_u *)&g_14a9b3f50;
                                    v55 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v58) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v56 = 0;
                                }
                            } else {
                                v59 = v11 - 3;
                                v55 = 0;
                                v56 = v59 < 2;
                            }
                            v60 = this->f0x808_32;
                            local_98 = v_shuffle32x4(v55, v55, -1, 4, -1, -1);
                            sub_142272390(0, v60, 0.0f, &local_98);
                            sub_142272350(v56);
                            v61 = (uint8_t)*(uint32_u *)local_ac == 0;
                            if (__builtin_expect(!!(v61), 0)) {
                                v62 = 0;
                                v63 = -1.0f;
                                v64 = 0xc2b40000;
                                v65 = 0;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_142c42290)(this, 0,   &v66);
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v66) >= 0.0f)), 0)) {
                                    v62 = 0;
                                    v63 = as_f32((uint32_t)v66);
                                    v64 = 0xc2b40000;
                                    v65 = 0;
                                } else if ((this->f0x3ab_8 & 8) == 0) {
                                    v62 = 1;
                                    v63 = as_f32((uint32_t)v66);
                                    v64 = 0xc2b40000;
                                    v65 = 0;
                                } else {
                                    v64 = insert128(0x43250000, as_u32(f32_fma(as_f32((uint32_t)v66), 165.0f, -90.0f)), 0, 32);
                                    v67 = sub_142c20b80(((struct s_1400016d0_33 *)(this->f0x10_64)));
                                    v62 = 1;
                                    v65 = (uint32_t)v67 != 3;
                                    v63 = as_f32((uint32_t)v66);
                                }
                            }
                            sub_142272490(0, v62, 15.0f, v64, v65);
                            v68 = this->f0x3a8_64;
                            if (v62 != (uint8_t)(((uint32_t)v68 >> 27) & 1)) {
                                v68 = (v68 & 0xfffffffff7ffffff) | ((uint32_t)v62 << 27);
                                this->f0x3a8_64 = v68;
                            }
                            if (!v61) {
                                if (!(0.0f > v63) && ((uint32_t)v68 & 0x180000) == 0x80000) {
                                    this->f0x3a8_64 = v68 & 0xffffffffffe7ffff;
                                }
                                v69 = this->f0x828_32;
                                if (((v69 < 1) | !(0.0f > v63)) == 0) {
                                    if (!(1.0f - (float)v69 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_149aa27f0 > 0.5f)) {
                                        v3 = 0;
                                        v70 = 0x41700000;
                                    } else {
                                        v70 = 0x43b40000;
                                        v64 = 0xc2b40000;
                                    }
                                    sub_142272490(0, v3, v70, v64, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_142c53660(this) != 0) {
            sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
        }
    }
    v71 = (void *)sub_144313760(v9);
    if (v71 != NULL) {
        v72 = this->f0x3a8_8;
        sub_142da3360(v71, ((v72 >> 1) & 2) | ((v72 >> 3) & 1));
    }
    v73 = this->f0x3a8_64;
    if (((uint8_t)v73 & 4) != 0) {
        this->f0x3a8_64 = v73 & 0xfffffffffffffffb;
    }
    this->f0x3b1_8 = this->f0x3b0_8;
    this->f0x3b4_32 = (uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_144ecf9b0();
    return 0;
}

void class_146345ef0::vf31()
{
    struct s_142c3e400_32 *v1, *v27;
    struct s_142c3e400_33 *v2;
    struct s_142c3e400_34 *v3;
    uint32_t v4, v8, v10, v11, v16, v18, v19, v22, v24, v33;
    void *v5, *v20;
    struct s_142c3e400_35 *v6;
    uint64_t v7, v12, v26, v35;
    struct s_142c3e400_36 *v9;
    struct s_142c3e400_37 *v13;
    struct s_142c3e400_38 *v14;
    struct s_142c3e400_39 *v15;
    struct s_142c3e400_40 *v17;
    struct s_1412f1610_0 *v21;
    struct s_142c3e400_41 *v23;
    struct s_142c3e400_42 *v25;
    struct s_142c3e400_43 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_142c3e400_44 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_144e510e0_0 *v34;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf147();
    sub_142c52040(this);
    v1 = (struct s_142c3e400_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c3e400_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1452bf8e0(v2, 0);
            v3 = (struct s_142c3e400_34 *)v2->f0x6e68_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x351391b1) != 0) {
                    sub_14049c360(v3, 0x351391b1);
                } else if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x351391b1) != 0) {
                    sub_14049c360(v3, 0x351391b1);
                }
                v4 = v3->f0x44_32;
                v5 = (void *)v3->f0x48_64;
                if ((uint8_t)sub_1409c4860(v4, v5, 0x2f5876d0) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v3, 0x2f5876d0, 0x2f5876d0);
                } else if ((uint8_t)sub_140315760(v4, v5, 0x2f5876d0) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v3, 0x2f5876d0, 0x2f5876d0);
                }
            }
        }
        v6 = (struct s_142c3e400_35 *)sub_1451cada0(v1->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x1630_8 = v6->f0x1630_8 & 0xef;
        }
        sub_142c524c0(this);
        sub_142c524e0(this, 0);
        sub_142c52670(this);
        v7 = ((uint64_t)(sub_1406151a0(this)));
        sub_14433b230(v1, (uint32_t)v7);
        if ((this->f0x3a9_32 & 0x20001000) != 0) {
            sub_142c48980(((struct s_142c20a40_0 *)(this)));
        }
        v8 = v1->f0x9c_32;
        v9 = (struct s_142c3e400_36 *)sub_14520f7a0(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            sub_142dad6f0(v9);
            v11 = v9->f0x10_32;
            if ((v11 >> 12) & 1) {
                v9->f0x10_32 = v11 & 0xffffefff;
                if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                    ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 12);
                }
            }
            sub_142da63a0(v1);
            v10 = v1->f0x9c_32;
        }
        sub_14541a710(v10, ((char *)((void *)this)) + 1784, 0);
        v12 = this->f0x3a8_64;
        if ((v12 & 0x100000000) != 0) {
            this->f0x3a8_64 = v12 & 0xfffffffeffffffff;
            v13 = (struct s_142c3e400_37 *)sub_144e63d10(v1->f0x9c_32);
            if (v13 != NULL) {
                v13->f0x904_32 = 0;
                v13->f0xaf0_32 = 0;
            }
        }
    }
    v14 = (struct s_142c3e400_38 *)sub_142c424e0(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg);
    if (v14 != NULL) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v14))->vf61(0, 0, 0);
        v15 = (struct s_142c3e400_39 *)sub_144dd11e0(v14->f0x9c_32);
        if (v15 != NULL) {
            v15->f0x220_8 = v15->f0x220_8 & 0xfc;
            ((struct class_146528920 *)((struct class_146528920 *)v15))->vf59(0, 0, 0);
            v15->f0x304_8 = v15->f0x304_8 & 0xdf;
            sub_1412f1610(v15, 0xa52cf46d);
            sub_1412f1610(v15, 0x351391b1);
        }
    }
    v16 = this->f0x8e8_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    v21 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156));
                    if (v21 != NULL) {
                        sub_1412f1610(v21, 0xa52cf46d);
                        sub_1412f1610(v21, 0x351391b1);
                    }
                }
            }
        }
    }
    v22 = v1->f0x9c_32;
    v23 = (struct s_142c3e400_41 *)sub_144da6540(v22);
    if (v23 == NULL) {
        v24 = v22;
    } else {
        v25 = (struct s_142c3e400_42 *)v23->f0x10c8_64;
        if (v25 == NULL) {
            v24 = v22;
        } else {
            v25->f0x16b0_8 = v25->f0x16b0_8 & 0xfe;
            v24 = v1->f0x9c_32;
        }
    }
    v26 = sub_144e6ea40(v24);
    if (v26 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v26))))), 0xa35c15e3);
    }
    v27 = (struct s_142c3e400_32 *)this->f0x10_64;
    if (v27 != NULL) {
        if ((uint8_t)sub_144da28f0(v27->f0x9c_32) != 0) {
            sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 3);
            sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 7);
            sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 6);
            sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 17);
            if ((this->f0x3aa_8 & 0x40) != 0) {
                ((void (*)(FD_ANYARGS))sub_142272330)(1, 17);
            }
            sub_142c526d0(this, 0);
        }
    }
    sub_142c3cd40(this, 1);
    v28 = (struct s_142c3e400_43 *)this->f0x968_64;
    if (v28 != NULL) {
        v29 = (struct s_1450cb0e0_0 *)v28->f0xe0_64;
        if (v29 != NULL) {
            sub_1450cb0e0(v29, ((char *)((void *)v28)) + 224);
        }
        v28->f0xe0_64 = 0;
        v30 = (struct s_1450cb0e0_0 *)v28->f0x8_64;
        if (v30 != NULL) {
            sub_1450cb0e0(v30, ((char *)((void *)v28)) + 8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 112);
    }
    this->f0x968_64 = 0;
    v31 = (struct s_142c3e400_44 *)this->f0x5c8_64;
    if (v31 == NULL) {
        this->f0x5c8_64 = 0;
        return;
    }
    v32 = (struct s_1450cb0e0_0 *)v31->f0x278_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)v31)) + 632);
    }
    v31->f0x278_64 = 0;
    v31->f0x1b0_64 = 24;
    sub_144319f60(v31, 1);
    v33 = v31->f0x5c_32;
    if (v33 != 0) {
        v34 = ((struct class_1463708a0 *)(((char *)((void *)v31)) + 96));
        v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5);
        do {
            sub_144e510e0(v34);
            v34 = ((struct class_1463708a0 *)(((char *)((void *)v34)) + 40));
            v35 = v35 - 40;
        } while (v35 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 64);
    this->f0x5c8_64 = 0;
    return;
}

int8_t class_146345ef0::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == 1)) == 0), 0)) {
        v1 = VCALL(a3, 34)(a3, this->f0x10_64, 0);
        return sub_142c3cea0(this, a3->f0x10_32, (uint8_t)v1);
    }
    return 1;
}

uint64_t class_146345ef0::vf33()
{
    return sub_142c51fe0(this);
}

uint64_t class_146345ef0::vf87(uint64_t a2)
{
    struct s_142c3e8c0_32 *v1;
    struct s_142c3e8c0_33 *v2;
    int32_t v3, v6, v7, v13, v15, v18, v20, v22, v28, v30, v34, v37, v42, v43;
    int32_t v4, v10, v21, v25, v36, v40;
    bool v5;
    uint64_t v8, v23, v39;
    struct s_142c3e8c0_34 *v9;
    void *v11, *v14, *v16, *v17, *v26, *v29, *v31, *v32, *v44, *v45;
    struct s_1450cb0e0_0 *v12;
    uint8_t v19;
    struct s_142c3e8c0_35 *v24;
    struct s_1450cb0e0_0 *v27;
    uint128_t v33;
    float v35;
    struct s_142c3e8c0_36 *v38;
    struct s_1450cb0e0_0 *v41;

    v1 = (struct s_142c3e8c0_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142c3e8c0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) != 0), 1)) {
        v3 = this->f0xd0_32;
        v4 = v2->f0x3d4_32;
        v5 = (v3 & 0x1fc0000) == 0x140000;
        v6 = (int32_t)(v3 << 21) >> 5;
        v7 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | v6);
        if (__builtin_expect(!!(v4 < 1), 1)) {
            v8 = v6;
        } else {
            v9 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
            a2 = (uint32_t)v4;
            for (;;) {
                if ((v9->f0x0_32 ^ v7) >= 256) goto continue_b6;
                v10 = v9->f0x4_32;
                if (((uint32_t)v10 & 0x7fffffff) != 0x3cfbed) goto continue_b6;
                if (v10 >= 0) {
                    if (v9->f0x8_8 == (uint8_t)v5) goto L_b11;
                    v11 = ((char *)((void *)v9)) + 8;
                    *(uint8_t *)v11 = v5;
                    goto L_b11;
                }
                v12 = (struct s_1450cb0e0_0 *)v9->f0x8_64;
                if (v12 == NULL) {
                    v13 = 0x3cfbed;
                } else {
                    sub_1450cb0e0(v12, ((char *)((void *)v9)) + 8);
                    v13 = v9->f0x4_32 & 0x7fffffff;
                    a2 = __clobbered_rdx;
                }
                v9->f0x8_64 = 0;
                v9->f0x4_32 = v13;
                v14 = ((char *)((void *)v9)) + 8;
                *(uint8_t *)v14 = v5;
                goto L_b11;
            continue_b6:
                v8 = a2 - 1;
                if (a2 != 1) {
                    v9 = ((struct s_1409edf70_34 *)(((char *)((void *)v9)) + 16));
                    a2 = v8;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v4 == v2->f0x3d0_32) {
            a2 = v8;
        } else {
            v15 = v4 + 1;
            v2->f0x3d4_32 = v15;
            v16 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 4);
            *(uint32_u *)(((char *)(v16)) + 984) = v7 | 0xff;
            *(uint32_u *)(((char *)(v16)) + 988) = 0x3cfbed;
            v17 = ((char *)(v16)) + 992;
            if (*(uint8_t *)v17 == (uint8_t)v5) {
                a2 = v15;
            } else {
                a2 = v15;
                *(uint8_t *)v17 = v5;
            }
        }
    }
L_b11:
    if ((this->f0xc1_8 & 0x40) != 0) {
        v18 = this->f0xd0_32;
        v19 = (uint8_t)(this->f0x3a8_32 >> 13) & 1;
        v20 = ((uint32_t)((int32_t)(v18 << 18) >> 17) & 0xfffff000) | ((int32_t)(v18 << 21) >> 5);
        v21 = v2->f0x3d4_32;
        v22 = ((uint32_t)((int32_t)(v18 << 14) >> 20) & 0xffffff00) | v20;
        if (v21 < 1) {
            v23 = v20;
        } else {
            v24 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
            a2 = (uint32_t)v21;
            for (;;) {
                if ((v24->f0x0_32 ^ v22) >= 256) goto continue_b15;
                v25 = v24->f0x4_32;
                if (((uint32_t)v25 & 0x7fffffff) != 0xea8aab5) goto continue_b15;
                if (__builtin_expect(!!(v25 >= 0), 1)) {
                    if (v24->f0x8_8 == v19) goto L_b20;
                    v26 = ((char *)((void *)v24)) + 8;
                    *(uint8_t *)v26 = v19;
                    goto L_b20;
                }
                v27 = (struct s_1450cb0e0_0 *)v24->f0x8_64;
                if (v27 == NULL) {
                    v28 = 0xea8aab5;
                } else {
                    sub_1450cb0e0(v27, ((char *)((void *)v24)) + 8);
                    v28 = v24->f0x4_32 & 0x7fffffff;
                    a2 = __clobbered_rdx;
                }
                v24->f0x8_64 = 0;
                v24->f0x4_32 = v28;
                v29 = ((char *)((void *)v24)) + 8;
                *(uint8_t *)v29 = v19;
                goto L_b20;
            continue_b15:
                v23 = a2 - 1;
                if (a2 != 1) {
                    v24 = ((struct s_1409edf70_34 *)(((char *)((void *)v24)) + 16));
                    a2 = v23;
                } else {
                    break;
                }
            }
        }
        if (__builtin_expect(!!((uint32_t)v21 == v2->f0x3d0_32), 1)) {
            a2 = v23;
        } else {
            v30 = v21 + 1;
            v2->f0x3d4_32 = v30;
            v31 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v21 << 4);
            *(uint32_u *)(((char *)(v31)) + 984) = v22 | 0xff;
            *(uint32_u *)(((char *)(v31)) + 988) = 0xea8aab5;
            v32 = ((char *)(v31)) + 992;
            if (*(uint8_t *)v32 == v19) {
                a2 = v30;
            } else {
                a2 = v30;
                *(uint8_t *)v32 = v19;
            }
        }
    }
L_b20:
    v1 = (struct s_142c3e8c0_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(this, (a2 & 0xffffffffffffff00) | 1, 1, 1, 0, 0,   &v33)).reg[0]);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v34 = this->f0xd0_32;
    v35 = as_f32((uint32_t)v33) * 1.5707964f;
    v36 = v2->f0x3d4_32;
    v37 = ((uint32_t)((int32_t)(v34 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v34 << 18) >> 17) & 0xfffff000) | ((int32_t)(v34 << 21) >> 5));
    if (v36 >= 1) {
        v38 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
        v39 = (uint32_t)v36;
        do {
            if ((v38->f0x0_32 ^ v37) > 255) goto continue_142c3eae5;
            v40 = v38->f0x4_32;
            if (((uint32_t)v40 & 0x7fffffff) != 0x69783bb9) goto continue_142c3eae5;
            if (v40 < 0) {
                v41 = (struct s_1450cb0e0_0 *)v38->f0x8_64;
                if (v41 == NULL) {
                    v42 = 0x69783bb9;
                } else {
                    sub_1450cb0e0(v41, ((char *)((void *)v38)) + 8);
                    v42 = v38->f0x4_32 & 0x7fffffff;
                }
                v38->f0x8_64 = 0;
                v38->f0x4_32 = v42;
                v1 = (struct s_142c3e8c0_32 *)(uint64_t)as_u32(v35);
            } else {
                if (v38->f0x8_32 == as_u32(v35)) {
                    return (uint64_t)as_u32(v35);
                }
                v1 = (struct s_142c3e8c0_32 *)(uint64_t)as_u32(v35);
            }
            v38->f0x8_32 = (uint32_t)(uint64_t)v1;
            return (uint64_t)v1;
        continue_142c3eae5:
            v38 = ((struct s_14082eeb0_36 *)(((char *)((void *)v38)) + 16));
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    if (__builtin_expect(!!((uint32_t)v36 == v2->f0x3d0_32), 0)) {
        v1 = (struct s_142c3e8c0_32 *)(uint64_t)v37;
    } else {
        v43 = v37 | 0xff;
        v2->f0x3d4_32 = v36 + 1;
        v44 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v36 << 4);
        v1 = ((struct s_140051d40_34 *)(((char *)(v44)) + 984));
        *(uint32_u *)v1 = v43;
        *(uint32_u *)(((char *)(v44)) + 988) = 0x69783bb9;
        v45 = ((char *)(v44)) + 992;
        if (*(uint32_u *)v45 == as_u32(v35)) {
            v1 = (struct s_142c3e8c0_32 *)(uint64_t)v43;
        } else {
            *(float_u *)v45 = v35;
        }
    }
    return (uint64_t)v1;
}

void class_146345ef0::vf94(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    void *v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = this->f0x3a8_64;
    v2 = (uint32_t)v1 & 8;
    if ((uint8_t)(((uint32_t)v1 & 2) >> 1) != (uint8_t)(v2 >> 3)) {
        v1 = (v1 & 0xfffffffffffffffd) | (v2 >> 2);
        this->f0x3a8_64 = v1;
    }
    if (((uint8_t)v1 & 8) == 0) {
        sub_142c424f0(((struct s_142c20a40_0 *)(this)), ((struct s_142c43ae0_0 *)(local_88)), 0.0, (a4 & 0xffffffffffffff00) | 1, 0, 1);
        local_a8 = *(uint128_t *)&local_88[48];
        sub_14027f110(((char *)((void *)this)) + 2672, &local_a8);
        v3 = *(uint128_t *)local_88;
        v4 = *(uint128_t *)&local_88[16];
        v5 = *(uint128_t *)&local_88[32];
        v6 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
        v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
        v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
        v14 = v_fadd32x4(v11, v13);
        v15 = v_fsub32x4(v11, v13);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = *(uint32_u *)&local_88[40];
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
        v21 = (uint32_t)v16;
        v22 = *(uint32_u *)local_88;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = *(uint32_u *)&local_88[20];
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
        v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
        v28 = ((char *)((void *)this)) + 2736;
        if ((v_fcmp_une32x4(v27, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v28 = v27;
        }
        local_a8 = 0;
        local_98 = 0;
        sub_142c407e0(((struct s_142c20a40_0 *)(this)), &local_a8, &local_98, 1.0f, 0, 0);
        sub_14027f110(((char *)((void *)this)) + 2464, &local_98);
    }
    return;
}

uint64_t class_146345ef0::vf118(int32_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_142c4a120_1 *v2;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return sub_1418fa2b0(((struct class_146342a00 *)(this)));
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        v1 = a2 - 1;
        if (v1 > 6) {
            return 1;
        }
        v2 = (struct s_142c4a120_1 *)this->f0x10_64;
        switch ((uint64_t)v1) {
        case 0:
            if (a3 == 0) {
                sub_142c4a120(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_142c4a260(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_142c4aea0(this, v2);
            return 0;
        case 1: case 2:
            return 1;
        case 3:
            if (a3 == 1) {
                sub_142c4aee0(this);
                return 0;
            }
            break;
        case 4:
            if (a3 == 0) {
                sub_142c4af30(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_142c4afa0(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c4b240(this, v2);
            return 0;
        case 5:
            if (a3 == 0) {
                sub_142c4b2b0(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_142c4b420(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c4b710(this, v2);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_142c4b750(this, v2);
                return 0;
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

void class_146345ef0::vf133(struct s_140792d60_1 *a2)
{
    void *v1;

    if ((this->f0x390_8 & 1) != 0 || this->f0x100_32 != 0) {
        v1 = ((char *)((void *)this)) + 336;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
            *(uint128_t *)(((char *)((void *)this)) + 448) = *(uint128_t *)(((char *)((void *)a2)) + 112);
        }
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)this)) + 1488)), a2);
        *(uint128_t *)(((char *)((void *)this)) + 1600) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    }
    return;
}

uint64_t class_146345ef0::vf134(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142c3f090_32 *v1, *v4;
    void *v2;
    uint64_t v3;
    struct s_142c3f090_35 *v5;
    struct s_142c3f090_36 *v6;
    uint8_t v7;
    struct s_142c3f090_33 *v8;
    struct s_142c3f090_34 *v9;
    int8_t v10;

    v1 = (struct s_142c3f090_32 *)this->f0x10_64;
    v2 = *(ptr_u *)(g_149e41e90 + ((int64_t)(int32_t)this->f0x100_32 << 3));
    v3 = VCALL(v2, 1)(v2, v1, 0, 1, 0);
    if (!((uint32_t)v3 == 1)) {
        if ((uint32_t)v3 != 6) {
            return v3;
        }
        v8 = (struct s_142c3f090_33 *)sub_144da6540(v1->f0x9c_32);
        if (v8 == NULL) {
            v3 = 6;
        } else {
            v9 = (struct s_142c3f090_34 *)v8->f0x10a8_64;
            if (v9 == NULL) {
                v3 = 6;
            } else {
                v10 = v9->f0xcb2_8;
                if (v10 > -1) {
                    v3 = 6;
                } else {
                    v3 = (uint64_t)((v10 & 4) >> 2) * 3 + 1;
                }
            }
        }
    } else {
        v4 = (struct s_142c3f090_32 *)this->f0x10_64;
        if (__builtin_expect(!!((uint32_t)v3 != 6), 0)) {
            return 1;
        }
        if ((uint8_t)sub_144da28f0(v4->f0x9c_32) == 0) {
            return 1;
        }
        v5 = (struct s_142c3f090_35 *)sub_144da6540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_142c3f090_36 *)v5->f0x10a8_64;
            if (v6 == NULL) {
                return 1;
            }
            v7 = v6->f0xcb2_8;
            if ((v7 & 0xa0) != 0) {
                return 1;
            }
            return 2 - (uint32_t)(v7 < 64);
        }
        v3 = 1;
    }
    return v3;
}

int8_t class_146345ef0::vf137()
{
    bool v1;

    v1 = (uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x10_64))) - 2 < 3;
    return v1;
}

int8_t sub_142c3f1a0(struct s_142c3f1a0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 5;
    return v1;
}

int8_t class_146345ef0::vf142()
{
    bool v1;

    v1 = (uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x10_64))) != 5;
    return v1;
}

int32_t class_146345ef0::vf143()
{
    struct s_142c3f1e0_32 *v1;
    struct s_142c3f1e0_33 *v2;
    struct s_142c3f1e0_34 *v3;
    uint64_t v4, v6, v10;
    struct s_142c3f1e0_35 *v5;
    uint32_t v7;
    struct s_142c3f1e0_36 *v8;
    struct s_142c3f1e0_37 *v9;

    v1 = (struct s_142c3f1e0_32 *)this->f0x10_64;
    if ((uint8_t)sub_142c4a0d0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_142c3f1e0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c3f1e0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_142c3f1e0_35 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x28_64;
        }
    }
    v6 = ((uint64_t)(sub_140ba8560(this)));
    v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v6 == 0 || v4 == v6) {
        return v7;
    }
    v8 = (struct s_142c3f1e0_36 *)v2->f0x90_64;
    if (v8 != NULL) {
        v9 = (struct s_142c3f1e0_37 *)v8->f0x20_64;
        if (v9 != NULL) {
            v10 = v9->f0x28_64;
            return (v10 & 0xffffffffffffff00) | (uint8_t)(v10 == v6);
        }
    }
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | (uint8_t)(v10 == v6);
}

int8_t class_146345ef0::vf144()
{
    struct s_142c3f270_32 *v1, *v2;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
        return 0;
    }
    v1 = (struct s_142c3f270_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142c3f270_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142c3f270_32 *)sub_144fde3f0(((char *)((void *)v1)) + 3008);
            if ((uint8_t)(uint64_t)v2 != 0 || (v1->f0x10_8 & 0x20) == 0) {
                return 0;
            }
            v1 = v2;
        }
    }
    return 1;
}

uint64_t class_146345ef0::vf146()
{
    uint64_t v1;
    struct s_142c3f2d0_33 *v2;
    uint32_t v3, v5, v7;
    struct s_142c3f2d0_34 *v4;
    struct s_142c3f2d0_35 *v6;
    struct s_142c468d0_1 *v8;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf146();
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_142c3f2d0_33 *)sub_14520f7a0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 1) == 0) {
            v2->f0x10_32 = v3 | 1;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 0);
            }
        }
        v4 = (struct s_142c3f2d0_34 *)sub_1453e1070(this, 0xffffffff);
        if (v4 != NULL) {
            v2->f0x1c0_32 = v4->f0x10_32;
        }
    }
    v5 = *(uint32_u *)v1;
    v6 = (struct s_142c3f2d0_35 *)sub_1451cada0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v6->f0x1630_8 = v6->f0x1630_8 | 0x10;
        v7 = *(uint32_u *)v1;
    }
    if ((uint8_t)sub_144e52850(v7) == 0) {
        this->f0x390_8 = this->f0x390_8 | 1;
    }
    v8 = (struct s_142c468d0_1 *)sub_142c405a0(((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v8 = (struct s_142c468d0_1 *)sub_142c468a0(this, 0);
        if (v8 != NULL) {
            return ((uint64_t)(sub_142c468d0(this, v8)));
        }
    }
    return (uint64_t)v8;
}
