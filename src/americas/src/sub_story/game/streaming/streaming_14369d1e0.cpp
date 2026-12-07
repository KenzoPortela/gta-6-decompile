#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/network/network_1403dbce0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_14255a390.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464ea810::vf50(void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14369d770(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    return v1 == 1 ? ((this->f0x988_8 & 1) != 0 ? (uint32_t)290 : 1) : v1;
}

int32_t class_1464ea810__vf74(uint64_t a1, void *a2)
{
    struct s_14369d210_32 *v1;
    struct s_142b4bc30_0 *v2;
    uint8_t local_28[24];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    sub_1407bf010(((struct s_140005030_32 *)(local_28)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0);
    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_28))) != 0) {
        if ((uint8_t)sub_140d1b500(v1) != 0) {
            return 33;
        }
    }
    v2 = (struct s_142b4bc30_0 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((int32_t)sub_142b4c7b0(v2, 0) >= 0) {
            if (__builtin_expect(!!((uint8_t)sub_142b4bc30(v2, v1) == 0), 1)) {
                return 318;
            }
        }
    }
    return 1;
}

void class_1464ea810::vf162()
{
    struct s_14369d470_0 *v1;

    this->f0x988_8 = this->f0x988_8 & 0xfe;
    sub_14369d310(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2432)));
    if (__builtin_expect(!!(this->f0x984_8 == 0), 1)) {
        v1 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14369d470(v1, ((void *)(&g_1464ead28)), 3) != 0) {
            if ((uint8_t)sub_14369d470(v1, ((void *)(&g_1464ead40)), 4) == 0) {
                this->f0x988_8 = this->f0x988_8 | 1;
            }
        }
    }
    return;
}

void sub_14369d310(struct s_14369d310_0 *a1)
{
    struct s_14369d310_32 *v1;
    struct s_14369d310_33 *v2, *v7;
    uint8_t v3, v8, v9;
    struct s_14369d310_34 *v4;
    uint32_t v5;
    struct s_14369d310_35 *v6;
    struct s_14369d310_36 *v10;
    struct s_14369d310_37 *v11;
    struct s_140577b10_0 *v12;

    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_8 = 0;
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14369d310_33 *)sub_14369d4c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!((uint8_t)sub_1404812c0(v1) != 0), 0)) {
        a1->f0x4_8 = 1;
        return;
    }
    v6 = (struct s_14369d310_35 *)sub_1403dbce0(v1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x340_64 == (uint64_t)v2) {
        if (__builtin_expect(!!(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc) == 0), 1)) {
            v7 = (struct s_14369d310_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc);
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v7) != 0 || v7->f0x70_32 - 2 <= 4), 1)) {
                    a1->f0x4_8 = 1;
                    v2 = v7;
                } else {
                    v2 = v7;
                }
            }
        }
        v8 = a1->f0x4_8;
        v9 = v8;
        if (v8 == 0) {
            v10 = (struct s_14369d310_36 *)sub_144da6540(v1->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_14369d310_37 *)v10->f0x10a8_64;
                if (v11 != NULL) {
                    if (__builtin_expect(!!((v11->f0xcb2_8 & 0x10) != 0), 0)) {
                        a1->f0x4_8 = 1;
                        return;
                    }
                }
            }
        }
    } else {
        v9 = a1->f0x4_8;
    }
    if ((v9 & 1) != 0) {
        return;
    }
    v12 = (struct s_140577b10_0 *)v6->f0x28_64;
    if (v12 == NULL) {
        return;
    }
    if ((uint8_t)sub_14369d600(v12) == 0) {
        return;
    }
    a1->f0x4_8 = 1;
    return;
}

int8_t sub_14369d470(struct s_14369d470_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    uint8_t v4;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0 & 1;
    }
    if (a3 == 0) {
        return 0 & 1;
    }
    v2 = (uint64_t)a3 << 2;
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 176) + 36);
        v6 = 0;
        do {
            if (v5 == *(uint32_u *)(((char *)(a2)) + v6)) {
                return v4 & 1;
            }
            v6 = v6 + 4;
        } while (v2 != v6);
        v3 = v3 + 1;
        v4 = v3 < v1;
    } while (v3 != v1);
    return v4 & 1;
}

void *sub_14369d4c0(struct s_14369d4c0_0 *a1)
{
    struct s_14369d4c0_32 *v1;
    bool v2, v13;
    uint32_t v3, v5;
    struct s_140577b10_0 *v4;
    struct s_14369d4c0_33 *v6;
    struct s_14369d4c0_34 *v7;
    struct s_140cebb50_0 *v8;
    struct s_14369d4c0_35 *v9;
    void *v10;
    struct s_14369d4c0_36 *v11;
    struct s_1451d0d80_0 *v12;

    v1 = (struct s_14369d4c0_32 *)sub_14369d690(a1);
    v2 = v1 == NULL;
    if (v2) {
        v3 = a1->f0x9c_32;
    } else {
        v4 = (struct s_140577b10_0 *)v1->f0x28_64;
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14369d600(v4) != 0), 0)) {
                return (void *)v1->f0x340_64;
            }
        }
        v5 = a1->f0x9c_32;
        v6 = (struct s_14369d4c0_33 *)sub_144da6540(v5);
        if (v6 == NULL) {
            v3 = v5;
        } else {
            v7 = (struct s_14369d4c0_34 *)v6->f0x10a8_64;
            if (v7 != NULL && (v7->f0xcb2_8 & 0x10) != 0) {
                return (void *)v1->f0x340_64;
            }
            v3 = v5;
        }
    }
    v8 = (struct s_140cebb50_0 *)sub_140d2e5c0(a1->f0x30_8, v3);
    if (v8 != NULL) {
        v9 = (struct s_14369d4c0_35 *)sub_142b4c790(v8);
        if (v9 != NULL) {
            v10 = (void *)v9->f0x238_64;
            if (v10 != NULL) {
                return v10;
            }
        }
    }
    v11 = (struct s_14369d4c0_36 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        if (v2) {
            return NULL;
        }
        return (void *)v1->f0x340_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_14308bdf0(v11->f0xd0_32, v11->f0x518_64) != 0), 0)) {
        if (v2) {
            return NULL;
        }
        return (void *)v1->f0x340_64;
    }
    v12 = (struct s_1451d0d80_0 *)sub_140a09cc0(((void *)(v11->f0x138_64)), v11->f0x140_16);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        if (__builtin_expect(!!(v2), 1)) {
            return NULL;
        }
        return (void *)v1->f0x340_64;
    }
    if (sub_1451d0d80(v12, 1) == 0) {
        if (v2) {
            return NULL;
        }
        return (void *)v1->f0x340_64;
    }
    if ((uint8_t)sub_14530eff0(v12, 3) != 0) {
        v13 = (uint8_t)sub_14530eff0(v12, 56) != 0;
        v10 = v13 ? NULL : (void *)v12;
        if (__builtin_expect(!!(v2), 1)) {
            return v10;
        }
        if (v13) {
            return (void *)v1->f0x340_64;
        }
        return v10;
    }
    if (v2) {
        return NULL;
    }
    return (void *)v1->f0x340_64;
}

int8_t sub_14369d600(struct s_140577b10_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[36];

    if ((uint8_t)sub_1450e1330(a1, 23) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_38[32] = 0;
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_38[24] = 0x8000010280000;
    v1 = sub_140577b10(a1, ((struct s_140577b10_1 *)(local_38)));
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return 0;
}

void *sub_14369d690(struct s_14369d690_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_14369d690_32 *v3;
    struct s_14369d690_33 *v4;
    void *v5;
    uint8_t local_30[8];

    sub_1407bf010(((struct s_140005030_32 *)(local_30)), ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0);
    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_30))) == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&local_30[4];
    v2 = sub_140b7d930(v1);
    v3 = (struct s_14369d690_32 *)sub_1452f7180(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return NULL;
    }
    v4 = (struct s_14369d690_33 *)sub_1403dbce0(a1->f0x9c_32);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (void *)v3->f0x10_64;
    if ((*(uint8_t *)(((char *)(v5)) + 873) & 0x10) != 0 && (v4->f0x11c8_8 & 0x40) == 0) {
        return NULL;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v5)) + 866) & 0x20) != 0), 1)) {
        if (v3->f0x38_32 >= v3->f0x118_16) {
            return NULL;
        }
        v6 = sub_1417b34a0(a1, 0, 0, 0);
        if ((uint8_t)sub_1407f5c70((uint32_t)v6) != 0) {
            return NULL;
        }
    }
    return (void *)v4;
}

int32_t sub_14369d770(struct s_14369d770_0 *a1)
{
    uint32_t v1, v4;
    struct s_14369d770_32 *v2;
    struct s_14369d770_33 *v3;
    struct s_14134c740_0 *v5;
    bool v6;

    if ((uint8_t)sub_144f3eb50(a1) != 0) {
        return 433;
    }
    if ((uint8_t)sub_14255a390(a1) != 0) {
        if ((uint8_t)sub_1411bc410(a1->f0x9c_32) != 0) {
            return 318;
        }
    }
    if ((uint8_t)sub_140481200(a1) != 0) {
        return 318;
    }
    if ((uint8_t)sub_1404812f0(a1) == 0) {
        if ((uint8_t)sub_1402a19a0(a1->f0x9c_32) != 0) {
            return 318;
        }
        if (__builtin_expect(!!((uint8_t)sub_14158c3a0(a1) != 0), 0)) {
            return 369;
        }
        v1 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1452dd5f0(v1, 0) != 0), 0)) {
            return 565;
        }
        if ((uint8_t)sub_144e2e0f0(v1, 0) != 0) {
            return 299;
        }
        v2 = (struct s_14369d770_32 *)sub_144e23bb0(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 1) != 0) {
                return 128;
            }
        }
        v3 = (struct s_14369d770_33 *)sub_14369d4c0(a1);
        if (v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
            v4 = 1;
        } else if (sub_140c7b450(a1, v3) != 0) {
            v4 = 865;
        } else {
            v5 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
            if (v5 == NULL) {
                v4 = 1;
            } else {
                v6 = sub_1416a4a50(v5) != (uint64_t)v3;
                v4 = (uint8_t)sub_14134c740(v5, v6, 0, 0, 0) != 0 ? (uint32_t)1 : 858;
            }
        }
    } else {
        v4 = 318;
    }
    return v4;
}

struct class_1464ea2d0 *class_1464ea2d0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xd1c15681, a2, a3);
    this->vt = ((struct class_1464ea2d0_vtbl *)((void *)&g_1464ea2d0));
    this->f0x980_32 = 0x1ffff;
    this->f0x984_8 = 0;
    this->f0x988_8 = this->f0x988_8 & 0xfe;
    return this;
}

int32_t class_1464ea2d0::vf50(void *a2)
{
    uint64_t v1, v3;
    struct s_1412c6f00_0 *v2;
    struct s_14369d940_32 *v4;

    v1 = sub_14369d770(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if ((this->f0x988_8 & 1) != 0) {
        return 290;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = ((uint64_t)(sub_14369d4c0(v2)));
    v4 = (struct s_14369d940_32 *)sub_14369d690(v2);
    if (v4 == NULL || v4->f0x340_64 != v3) {
        if ((uint8_t)sub_1412c6f00(v2) != 0) {
            v1 = 318;
        } else {
            v1 = v3 == 0 ? (uint32_t)127 : 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}
