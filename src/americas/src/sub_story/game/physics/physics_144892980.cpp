#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab260.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/control/control_1422f9e30.h"
#include "americas/src/sub_story/game/physics/physics_142c77850.h"
#include "americas/src/sub_story/game/physics/physics_14315d190.h"
#include "americas/src/sub_story/game/physics/physics_143160440.h"
#include "americas/src/sub_story/game/script/script_143649be0.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff80.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/physics/physics_1441adc40.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_144891040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1457509f0.h"

void sub_144892980(struct s_144892980_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x458_64;
    v2 = a1->f0x454_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x450_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x454_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x458_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x458_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x458_64 = (uint64_t)v1;
        a1->f0x450_32 = v6;
        v5 = a1->f0x454_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x454_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a2;
    return;
}

void sub_144892a70(struct s_144892a70_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v9;
    uint32_t v2, v8;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)a1->f0x458_64;
    v2 = a1->f0x454_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 2;
        v5 = v4 - 4;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint32_u *)v3 == a2) break;
            v6 = v6 + 4;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 4;
            do {
                v8 = *(uint32_u *)(((char *)(v1)) + v7);
                if (v8 != a2) {
                    *(uint32_u *)v3 = v8;
                    v3 = ((char *)(v3)) + 4;
                }
                v7 = v7 + 4;
            } while (v4 != v7);
        }
    }
    v9 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v9) {
        return;
    }
    memmove(v3, v9, ((uint64_t)a1->f0x454_32 << 2) + a1->f0x458_64 - (uint64_t)v9);
    a1->f0x454_32 = a1->f0x454_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2);
    return;
}

void sub_144892b20(uint32_t a1, uint128_t a2)
{
    struct s_144892b20_32 *v1;
    struct s_14506f6b0_0 *v2;
    void *v3;
    struct s_14506f5b0_0 *v4;

    v1 = (struct s_144892b20_32 *)sub_140383930(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14506f6b0_0 *)sub_144ec8c40(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_14506f6b0(v2, a2);
        v3 = (void *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = (struct s_14506f5b0_0 *)sub_144f56f90(v3);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_14506f5b0(v4, a2); return;
            }
        }
    }
    return;
}

struct class_146685a80 *class_146685a80::ctor_2()
{
    struct class_146685a80 *self = this;
    ((struct class_146685d60 *)((struct class_146685d60 *)self))->ctor_2();
    self->f0x178_64 = (uint64_t)&g_146688308;
    self->f0x180_64 = 0;
    self->f0x188_8 = 0;
    self->f0x190_64 = 0;
    self->f0x198_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_64 = 0;
    sub_140438820(((char *)((void *)self)) + 728);
    sub_140438820(((char *)((void *)self)) + 744);
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x306_64 = 0;
    self->f0x310_32 = 0;
    self->f0x313_32 = 0;
    self->f0x317_8 = 1;
    self->f0x318_64 = 0xffffffff;
    ((struct class_14671b038 *)((struct class_14671b038 *)&self->f0x320_64))->ctor();
    self->f0x320_64 = (uint64_t)&g_14671dde8;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_32 = 0xbf800000;
    self->f0x394_64 = 0;
    self->f0x39a_64 = 0;
    self->f0x3a4_32 = 0x1ffff;
    self->f0x3a8_64 = 0;
    self->f0x3b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 948) = 0;
    self->f0x3c4_8 = 0;
    self->f0x3d0_64 = (uint64_t)self + 984;
    self->f0x3c8_64 = 2;
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146685a80_vtbl *)((void *)&g_146685a80));
    self->f0x410_64 = 0xffffffff00000000;
    self->f0x418_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x420_32 = 0;
    }
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060)));
    self->f0x450_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
    self->f0x458_16 = 1;
    self->f0x460_8 = 0;
    return self;
}

void *sub_144892d90(uint32_t a1)
{
    uint32_t v1, v3, v5;
    struct s_144892d90_32 *v2;
    void *v4, *v6, *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if ((v3 & v5) != v5) {
            v4 = NULL;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
                v4 = *(uint8_t *)(((char *)(v7)) + 48) == 4 ? v7 : NULL;
            }
        }
    }
    return v4;
}

void sub_144892e10(struct s_144892e10_0 *a1, uint32_t a2)
{
    if (a1->f0x414_32 != a2) {
        return;
    }
    a1->f0x414_32 = 0xffffffff;
    sub_140629dd0(((struct class_146685a80 *)(a1))); return;
}

void sub_144892e30(struct s_144892e30_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_144892e30_32 *v2;
    struct s_144892e30_33 *v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a1->f0x460_8 == 0) {
        v1 = ((uint64_t)(sub_1453d5d80(a1->f0x110_32)));
        if (v1 != 0) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
            *(ptr_u *)local_40 = a1;
            *(uint32_u *)&local_40[8] = v7 | v6;
            *(uint32_u *)&local_40[12] = v5;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_144892f00;
            *(ptr_u *)&local_30[16] = (void *)sub_1422f9e30;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_140242550(local_30);
        }
    }
    return;
}

void sub_144892f00(struct s_144892f00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_144892f00_33 *v2;
    struct s_144892f00_32 *v3;
    struct s_144892f00_34 *v7;
    void *v10, *v14;
    uint64_t v11, v13;
    struct s_144892f00_35 *v12;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144892f00_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x8_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_144892f00_35 *)a1->f0x0_64;
    if (sub_144d9fa40(v2->f0x9c_32) == 0) {
        sub_1412160d0(v2, 1, 1);
    }
    v13 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(((char *)(v10)) + v11 + 156))));
    if (v13 != 0) {
        v14 = (void *)(v13 + 2240);
        sub_142c77850(((struct s_141fd1790_0 *)(v14)), ((struct s_14020d810_34 *)(sub_1454e2570(v2->f0x9c_32))));
        v12->f0x460_8 = 1;
    }
    return;
}

void sub_144893020(struct s_144893020_0 *a1, float a2)
{
    struct s_144893020_32 *v1;

    v1 = (struct s_144893020_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        v1 = (struct s_144893020_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            sub_14065e2c0(v1);
        }
        a1->f0x128_64 = (uint64_t)v1;
    }
    v1->f0x24_32 = as_u32(a2);
    return;
}

float sub_144893080(struct s_144893080_0 *a1)
{
    if (a1 == NULL) {
        return -1.0f;
    }
    return as_f32(a1->f0x28_32);
}

void sub_1448930a0(struct s_1448930a0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1448930a0_32 *v1;

    v1 = (struct s_1448930a0_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        v1 = (struct s_1448930a0_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            sub_14065e2c0(((struct s_14065dcf0_32 *)(v1)));
        }
        a1->f0x128_64 = (uint64_t)v1;
    }
    v1->f0x2e_8 = a2;
    v1->f0x2f_8 = a3;
    return;
}

int8_t sub_1448930f0(struct s_1448930f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2e_8;
}

int8_t sub_144893100(struct s_144893100_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2f_8;
}

void sub_144893110(struct s_144893110_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_144893110_32 *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_144893110_32 *)a1->f0x128_64;
    if (v3 == NULL) {
        v3 = (struct s_144893110_32 *)sub_144f97130(48);
        if (v3 != NULL) {
            sub_14065e2c0(v3);
        }
        a1->f0x128_64 = (uint64_t)v3;
    }
    v3->f0x0_64 = *(uint64_u *)a2;
    v3->f0x8_64 = *(uint64_u *)a3;
    v3->f0x10_64 = *(uint64_u *)a4;
    v3->f0x18_64 = *(uint64_u *)v1;
    v3->f0x20_32 = *(uint32_u *)v2;
    v3->f0x2d_8 = 1;
    return;
}

int32_t sub_1448931a0(struct s_1448931a0_0 *a1)
{
    uint32_t v1, v6, v7;
    void *v2, *v8;
    uint64_t v3, v5;
    struct s_1448931a0_32 *v4;
    int64_t v9;

    v1 = a1->f0x1c8_32;
    if (v1 < 1) {
        return (int64_t)v1;
    }
    v2 = (void *)a1->f0x1c0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1448931a0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return (int64_t)v1;
        }
    }
    do {
        v5 = sub_140a1ad40(((struct s_140a1ad40_0 *)(v4->f0x8_64)), 1);
        v4 = (struct s_1448931a0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x1c8_32;
        v7 = v3 + 1;
        if (v7 >= v6) {
            v5 = (uint32_t)v6;
            continue;
        }
        v8 = (void *)a1->f0x1c0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_1448931a0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v5 = v6;
        v3 = v9 - 1;
    } while (v4 != NULL);
    return v5;
}

void sub_144893230(struct s_144893230_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 264;
    v2 = sub_140341f90(*(uint32_u *)(a1->f0x48_64 + 120), 0);
    sub_144fefc40(v1, a2, (uint32_t)v2); return;
}

void sub_144893270(struct s_144893270_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0x108_8 == 0) {
        sub_144881120(a1);
    }
    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), a2, v1, 1, 0);
    }
    return;
}

int8_t sub_1448932c0(struct s_1448932c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t xmm7;
    void *v1, *v8, *v15, *v16, *v39, *v40;
    uint128_t v2, v24, v29, v31;
    uint32_t v3, v5, v6, v11, v12, v13, v14, v18, v19, v36;
    struct s_1448932c0_32 *v4, *v10, *v20, *v33, *v35;
    uint64_t v7, v9, v21, v26, v32, v34, v37;
    uint8_t v17;
    v256_t v22, v23, v25, v27, v28, v30;
    struct s_1448932c0_33 *v38;

    v1 = ((char *)((void *)a1)) + 120;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x68_32;
        v4 = (struct s_1448932c0_32 *)a1->f0x70_64;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = v3 - 1;
            v7 = v6 & (uint32_t)a2;
            v8 = ((char *)((void *)v4)) + v7 * 48;
            v9 = *(uint64_u *)v8;
            if (__builtin_expect(!!(v9 != a2), 1)) {
                while (v9 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 48) >> 4) * 0xaaaaaaab) & v6;
                    v8 = ((char *)((void *)v4)) + v7 * 48;
                    v9 = *(uint64_u *)v8;
                    if (v9 == a2) goto L_b30;
                }
                if (a1->f0x6c_32 == v3 * 75 / 100) {
                    v5 = v3;
                    goto L_b8;
                }
                *(uint64_u *)v8 = a2;
                a1->f0x6c_32 = a1->f0x6c_32 + 1;
                v10 = (struct s_1448932c0_32 *)a1->f0x70_64;
                v11 = a1->f0x68_32;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v10) >> 4) * 0xaaaaaaab;
                if (v11 == v12) {
                    v13 = v12;
                } else {
                    v13 = v12;
                    for (;;) {
                        if (*(uint64_u *)(((char *)((void *)v10)) + (uint64_t)v13 * 48) != 0) break;
                        v14 = v13 + 1;
                        if (v11 == v14) {
                            v13 = v11;
                            break;
                        }
                        v13 = v14;
                    }
                }
                v15 = ((char *)((void *)v10)) + (uint64_t)v13 * 48;
                *(uint32_u *)(((char *)(v15)) + 8) = 0;
                sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)(v15)) + 12)));
                *(uint64_u *)(((char *)(v15)) + 32) = 0;
                v16 = ((char *)(v15)) + 40;
                *(uint8_t *)v16 = 0;
                a1->f0x138_64 = 2;
                *(uint8_t *)v16 = a3;
                v17 = 1;
                break;
            }
        L_b30:
            if (v3 == (uint32_t)v7) {
                v17 = 0;
                break;
            }
            for (;;) {
                if (*(uint64_u *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v7 * 48) != 0) {
                    return 0;
                }
                if (v6 == (uint32_t)v7) {
                    return 0;
                }
                v7 = (uint32_t)(v7 + 1);
            }
        }
    L_b8:
        v18 = v3 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = (struct s_1448932c0_32 *)sub_144d9c140(8, ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5));
        a1->f0x70_64 = (uint64_t)v20;
        a1->f0x68_32 = v19;
        v21 = ((uint64_t)v19 + 3) & 0xfffffffffffffffc;
        v22 = zext256_64((uint64_t)v19 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v24) & 1) != 0) {
                v20->f0x0_64 = 0;
            }
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                v20->f0x30_64 = 0;
            }
            v30 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v2) >> 64) & 1) != 0) {
                v20->f0x60_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                v20->f0x90_64 = 0;
            }
            v26 = v26 + 4;
            v20 = ((struct s_1448932c0_32 *)(((char *)((void *)v20)) + 192));
        } while (v21 != v26);
        if (v5 != 0) {
            v32 = (uint64_t)v5 * 48 + (uint64_t)v4;
            v33 = v4;
            for (;;) {
                v34 = v33->f0x0_64;
                if (v34 == 0) goto continue_b27;
                v35 = (struct s_1448932c0_32 *)a1->f0x70_64;
                v36 = a1->f0x68_32 - 1;
                v37 = (uint32_t)v34 & v36;
                v38 = ((struct s_1448932c0_33 *)(((char *)((void *)v35)) + v37 * 48));
                if (__builtin_expect(!!(v38->f0x0_64 != 0), 0)) {
                    v39 = ((char *)((void *)v35)) + 48;
                    do {
                        v37 = ((uint32_t)((v37 * 48 + (uint64_t)v39 - (uint64_t)v35) >> 4) * 0xaaaaaaab) & v36;
                        v38 = ((struct s_1448932c0_33 *)(((char *)((void *)v35)) + v37 * 48));
                    } while (v38->f0x0_64 != 0);
                }
                v38->f0x0_64 = v34;
                v40 = ((char *)((void *)v33)) + 12;
                v38->f0x8_32 = v33->f0x8_32;
                sub_1441adc40(((struct s_1441adc40_0 *)(((char *)((void *)v38)) + 12)), ((struct s_1441adc40_0 *)(v40)));
                v38->f0x20_64 = v33->f0x20_64;
                v38->f0x28_8 = v33->f0x28_8;
                v33->f0x20_64 = 0;
                sub_140c41c40(((struct s_140a16ed0_0 *)(v40)));
                v33->f0x0_64 = 0;
            continue_b27:
                if ((uint64_t)&v33->f0x30_64 != v32) {
                    v33 = ((struct s_1448932c0_32 *)(((char *)((void *)v33)) + 48));
                } else {
                    break;
                }
            }
        }
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return v17;
}

void sub_144893660(struct s_144893660_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v12, v13;
    uint64_t v3, v4, v6, v9, v10, v14, v15, v17, v20, v21;
    struct s_144893660_32 *v5;
    uint8_t v7, v18;
    void *v8, *v11, *v19;
    struct s_1448937d0_1 *v16;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x70_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (struct s_144893660_32 *)(v3 + v4 * 48);
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a2) | (v6 == 0)) == 0) {
        v8 = (void *)(v3 + 48);
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v8 - v3) >> 4) * 0xaaaaaaab) & v2;
            v9 = v4 * 48;
            v5 = (struct s_144893660_32 *)(v3 + v9);
            v10 = *(uint64_u *)v5;
            v7 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v7 == 0) {
        return;
    }
    v11 = (void *)v5->f0x20_64;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11, a2, v4, v2);
        v5->f0x20_64 = 0;
    }
    sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)v5)) + 12)));
    v12 = a1->f0x68_32;
    if (v12 == 0) {
        return;
    }
    v13 = v12 - 1;
    v15 = v13 & (uint32_t)a2;
    v14 = a1->f0x70_64;
    v16 = (struct s_1448937d0_1 *)(v14 + v15 * 48);
    v17 = *(uint64_u *)v16;
    v18 = v17 != 0;
    if (((v17 == a2) | (v17 == 0)) == 0) {
        v19 = (void *)(v14 + 48);
        do {
            v15 = ((uint32_t)((v15 * 48 + (uint64_t)v19 - v14) >> 4) * 0xaaaaaaab) & v13;
            v20 = v15 * 48;
            v16 = (struct s_1448937d0_1 *)(v14 + v20);
            v21 = *(uint64_u *)v16;
            v18 = v21 != 0;
            if (v21 != 0) continue;
            if (v18 == 0) {
                return;
            }
            sub_1448937d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v16); return;
        } while (v21 != a2);
    }
    if (v18 != 0) {
        sub_1448937d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v16); return;
    }
    return;
}

uint64_t sub_1448937d0(struct s_1448937d0_0 *a1, struct s_1448937d0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8, v9, v15;
    uint32_t v2, v7, v10, v11, v13;
    struct s_1448937d0_1 *v4;
    void *v12, *v14;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 48) >> 4) * 0xaaaaaaab);
    v4 = (struct s_1448937d0_1 *)(v1 + v3 * 48);
    v5 = v4->f0x0_64;
    v6 = v2;
    while (v5 != 0) {
        v7 = v6 - 1;
        v8 = (uint32_t)v6;
        v9 = (uint64_t)((uint32_t)v5 & v7) * 48 + v1;
        v10 = (uint32_t)((((uint64_t)v4 >= v9 ? 0 : v8) * 48 + (uint64_t)v4 - v9) >> 4) * 0xaaaaaaab;
        if (__builtin_expect(!!((uint32_t)((((uint64_t)a2 < v9 ? v8 : 0) * 48 + (uint64_t)a2 - v9) >> 4) * 0xaaaaaaab >= v10), 1)) {
            v11 = v7;
            goto continue_b3;
        }
        a2->f0x0_64 = v5;
        a2->f0x8_32 = v4->f0x8_32;
        sub_1457509f0(((struct s_1457509f0_0 *)(((char *)((void *)a2)) + 12)), ((struct s_1441adc40_0 *)(((char *)((void *)v4)) + 12)));
        v12 = (void *)a2->f0x20_64;
        a2->f0x20_64 = v4->f0x20_64;
        v4->f0x20_64 = 0;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12, __noarg, v7, v10);
        }
        a2->f0x28_8 = v4->f0x28_8;
        v1 = a1->f0x8_64;
        v13 = a1->f0x0_32;
        v11 = v13 - 1;
        v6 = v13;
        a2 = v4;
    continue_b3:
        v3 = v11 & ((uint32_t)(((uint64_t)v4 - v1 + 48) >> 4) * 0xaaaaaaab);
        v4 = (struct s_1448937d0_1 *)(v1 + v3 * 48);
        v5 = v4->f0x0_64;
    }
    a2->f0x0_64 = 0;
    v14 = (void *)a2->f0x20_64;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14, v5, v3);
    }
    v15 = sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)a2)) + 12)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v15;
}

void sub_144893930(struct s_144893930_0 *a1, void *a2, uint64_t a3, struct s_1457509f0_0 *a4)
{
    uint32_t v1, v2, v13, v14;
    uint64_t v3, v4, v6, v9, v10, v15, v16, v18, v21, v22;
    struct s_144893930_32 *v5;
    uint8_t v7, v19;
    void *v8, *v11, *v12, *v20;
    struct s_1448937d0_1 *v17;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x70_64;
    v4 = v2 & (uint32_t)a3;
    v5 = (struct s_144893930_32 *)(v3 + v4 * 48);
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a3) | (v6 == 0)) == 0), 1)) {
        v8 = (void *)(v3 + 48);
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v8 - v3) >> 4) * 0xaaaaaaab) & v2;
            v9 = v4 * 48;
            v5 = (struct s_144893930_32 *)(v3 + v9);
            v10 = *(uint64_u *)v5;
            v7 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a3) break;
        }
    }
    if (v7 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v11 = (void *)v5->f0x20_64;
    *(ptr_u *)a2 = v11;
    if (v11 == NULL) {
    } else {
        VCALL(v11, 1)(v11);
        v12 = (void *)v5->f0x20_64;
        if (v12 == NULL) {
        } else {
            VCALL(v12, 2)(v12, __noarg, __noarg, a4);
            v5->f0x20_64 = 0;
        }
    }
    sub_1457509f0(a4, ((struct s_1441adc40_0 *)(((char *)((void *)v5)) + 12)));
    v13 = a1->f0x68_32;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = v13 - 1;
    v15 = a1->f0x70_64;
    v16 = v14 & (uint32_t)a3;
    v17 = (struct s_1448937d0_1 *)(v15 + v16 * 48);
    v18 = *(uint64_u *)v17;
    v19 = v18 != 0;
    if (((v18 == a3) | (v18 == 0)) == 0) {
        v20 = (void *)(v15 + 48);
        do {
            v16 = ((uint32_t)((v16 * 48 + (uint64_t)v20 - v15) >> 4) * 0xaaaaaaab) & v14;
            v21 = v16 * 48;
            v17 = (struct s_1448937d0_1 *)(v15 + v21);
            v22 = *(uint64_u *)v17;
            v19 = v22 != 0;
            if (v22 != 0) continue;
            if (v19 == 0) {
                return;
            }
            sub_1448937d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v17); return;
        } while (v22 != a3);
    }
    if (v19 == 0) {
        return;
    }
    sub_1448937d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v17); return;
}

void *sub_144893ad0(struct s_144893ad0_0 *a1, uint64_t a2, struct s_1457509f0_0 *a3)
{
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v4, v5, v8, v12, v13, v15, v18, v19;
    uint8_t v6, v16;
    void *v7, *v9, *v17;
    struct s_1448937d0_1 *v14;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return ((char *)((void *)a1)) + 32;
    }
    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return ((char *)((void *)a1)) + 32;
    }
    v2 = v1 - 1;
    v3 = a1->f0x70_64;
    v4 = v2 & (uint32_t)a2;
    v5 = *(uint64_u *)(v3 + v4 * 48);
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 == a2) | (v5 == 0)) == 0), 1)) {
        v7 = (void *)(v3 + 48);
        do {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v7 - v3) >> 4) * 0xaaaaaaab) & v2;
            v8 = *(uint64_u *)(v3 + v4 * 48);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a2);
    }
    if (v6 == 0) {
        return ((char *)((void *)a1)) + 32;
    }
    v9 = (void *)(v3 + v4 * 48 + 12);
    sub_1457509f0(a3, ((struct s_1441adc40_0 *)(v9)));
    v10 = a1->f0x68_32;
    if (v10 == 0) {
        return ((char *)((void *)a1)) + 32;
    }
    v11 = v10 - 1;
    v12 = a1->f0x70_64;
    v13 = v11 & (uint32_t)a2;
    v14 = (struct s_1448937d0_1 *)(v12 + v13 * 48);
    v15 = *(uint64_u *)v14;
    v16 = v15 != 0;
    if (((v15 == a2) | (v15 == 0)) == 0) {
        v17 = (void *)(v12 + 48);
        for (;;) {
            v13 = ((uint32_t)((v13 * 48 + (uint64_t)v17 - v12) >> 4) * 0xaaaaaaab) & v11;
            v18 = v13 * 48;
            v14 = (struct s_1448937d0_1 *)(v12 + v18);
            v19 = *(uint64_u *)v14;
            v16 = v19 != 0;
            if (v19 == 0) break;
            if (v19 == a2) break;
        }
    }
    if (v16 != 0) {
        sub_1448937d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v14);
    }
    return ((char *)((void *)a1)) + 32;
}

void sub_144893c30(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12, v14;
    uint128_t v2, v6, v7;
    void *v5, *v9, *v13;

    if (__builtin_expect(!!(((a1 == 0) | ((uint32_t)a4 == 0)) != 0), 0)) {
        *(uint32_u *)a3 = 0x1ffff;
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = (uint32_t)a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v8 = movemask8x16(v7);
        if (v8 != 0) {
            v9 = ((char *)(v5)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != (uint32_t)a4) goto continue_144893c9e;
                v12 = (v4 << 4) | v11;
                if (v12 == -1) {
                    *(uint32_u *)a3 = 0x1ffff;
                    return;
                }
                v13 = *(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    *(uint32_u *)a3 = 0x1ffff;
                    return;
                }
                VCALL(v13, 7)(v13, a3, v7, a4); return;
            continue_144893c9e:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    *(uint32_u *)a3 = 0x1ffff;
    return;
}

int8_t sub_144893d00(struct s_144893d00_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        return 0;
    }
    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x110_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_144893d88;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = sub_1448932c0(((struct s_1448932c0_0 *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24))), a3, a4);
                if ((uint8_t)v14 == 0) {
                    return 0;
                }
                a1->f0x6c_32 = a1->f0x6c_32 & 0xfffdfdff;
                return 1;
            continue_144893d88:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_144893df0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (__builtin_expect(!!(((a1 == 0) | ((a4 == 0) | (a3 == 0))) != 0), 1)) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_144893e60;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_144893660(((struct s_14049e000_0 *)(*(uint64_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24))), a4); return;
            continue_144893e60:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_144893eb0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1457509f0_0 *v2;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v15;
    uint128_t v4, v8;
    void *v7, *v10;
    struct s_144893930_0 *v14;

    v1 = a5;
    v2 = (struct s_1457509f0_0 *)a6;
    if (__builtin_expect(!!(((a1 == 0) | (a4 == 0)) != 0), 0)) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a4) goto continue_144893f2f;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
                v14 = ((struct s_14049e000_0 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v14 == NULL) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
                sub_144893930(v14, a3, v1, v2); return;
            continue_144893f2f:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint64_u *)a3 = 0;
    return;
}

uint64_t sub_144893f90(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1457509f0_0 *v1;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v14;
    uint128_t v3, v7;
    void *v6, *v9;
    struct s_144893ad0_0 *v13;

    v1 = (struct s_1457509f0_0 *)a5;
    if (__builtin_expect(!!(((a1 == 0) | (a3 == 0)) != 0), 1)) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != a3) goto continue_144894002;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((struct s_14049e000_0 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return 0;
                }
                return ((uint64_t)(sub_144893ad0(v13, a4, v1)));
            continue_144894002:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_144894060(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12, v14;
    uint128_t v2, v6, v7;
    void *v5, *v9, *v13;

    if (__builtin_expect(!!(((a1 == 0) | ((uint32_t)a4 == 0)) != 0), 0)) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = (uint32_t)a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v8 = movemask8x16(v7);
        if (v8 != 0) {
            v9 = ((char *)(v5)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != (uint32_t)a4) goto continue_1448940ce;
                v12 = (v4 << 4) | v11;
                if (v12 == -1) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                v13 = *(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                VCALL(v13, 8)(v13, a3, v7, a4); return;
            continue_1448940ce:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_144894130(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v14, v15;
    uint128_t v2, v6;
    void *v5, *v8;
    struct s_144894130_35 *v12;
    struct s_144894130_36 *v13;

    if (__builtin_expect(!!(((a1 == 0) | (a4 == 0)) == 0), 0)) {
        v1 = a1 - 1;
        v2 = (uint8_t)a4 & 0x7f;
        v3 = a4 >> 7;
        for (;;) {
            v4 = v3 & v1;
            v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = ((char *)(v5)) + 16;
                v9 = (uint16_t)v7;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a4) goto continue_1448941e8;
                    v11 = (v4 << 4) | v10;
                    if (v11 == -1) goto break_b1;
                    v12 = ((struct s_144894130_35 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                    if (v12 == NULL) goto break_b1;
                    v13 = (struct s_144894130_36 *)v12->f0x8_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v14 = v13->f0x20_32;
                    *(uint32_u *)a3 = v14;
                    return;
                continue_1448941e8:
                    v15 = (v9 - 1) & v9;
                    v9 = v15;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b1:
    *(uint32_u *)a3 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v14 = 0;
    *(uint32_u *)a3 = v14;
    return;
}

void sub_144894270(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v8, v10, v11, v12, v14;
    uint128_t v2, v6, v7;
    void *v5, *v9, *v13;

    if (__builtin_expect(!!(((a1 == 0) | ((uint32_t)a4 == 0)) == 0), 0)) {
        v1 = a1 - 1;
        v2 = (uint8_t)a4 & 0x7f;
        v3 = (uint32_t)a4 >> 7;
        for (;;) {
            v4 = v3 & v1;
            v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
            v6 = *(uint128_t *)v5;
            v7 = v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
            v8 = movemask8x16(v7);
            if (v8 != 0) {
                v9 = ((char *)(v5)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != (uint32_t)a4) goto continue_144894334;
                    v12 = (v4 << 4) | v11;
                    if (v12 == -1) goto break_b1;
                    v13 = *(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    if (v13 == NULL) goto break_b1;
                    VCALL(v13, 11)(v13, a3, v7, a4); return;
                continue_144894334:
                    v14 = (v10 - 1) & v10;
                    v10 = v14;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b1:
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)a3 = v256(0, 0, 0, 0);
    }
    return;
}

__regs_t sub_1448943a0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    struct s_1448943a0_32 *v2;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = a4 == 0;
    if (__builtin_expect(!!(((a1 == 0) | v1) != 0), 0)) {
        v2 = (struct s_1448943a0_32 *)((rax & 0xffffffffffffff00) | v1);
        *(uint32_u *)a3 = 0;
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    xmm0 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, xmm0));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a4) goto continue_14489440e;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    v2 = (struct s_1448943a0_32 *)(uint64_t)v13;
                    *(uint32_u *)a3 = 0;
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                v2 = ((struct s_1448943a0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v2 == NULL) {
                    *(uint32_u *)a3 = 0;
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                return __tailcall(sub_140019da0(*(uint32_u *)(v2->f0x8_64 + 24), a3));
            continue_14489440e:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = (struct s_1448943a0_32 *)(uint64_t)v6;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint32_u *)a3 = 0;
    return __regs(  (uint64_t)v2,   xmm0);
}

uint64_t sub_144894470(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v13;
    uint128_t v2, v6;
    void *v5, *v8;
    struct s_144894470_32 *v12;

    if (__builtin_expect(!!(((a1 == 0) | (a3 == 0)) != 0), 1)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_1448944d7;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0;
                }
                return ((uint64_t)(sub_1409672d0(((void *)(v12->f0x8_64)))));
            continue_1448944d7:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int32_t sub_144894530(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v14;
    uint128_t v2, v6;
    void *v5, *v8;
    struct s_144894530_32 *v12;

    if (__builtin_expect(!!(((a1 == 0) | (a3 == 0)) != 0), 1)) {
        return 5;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_14489459e;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 5;
                }
                v12 = ((struct s_14016a970_34 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 5;
                }
                return v12->f0x138_32;
            continue_14489459e:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v14 = 5;
            break;
        }
        v3 = v4 + 1;
    }
    return v14;
}

void sub_144894600(struct s_144894600_0 *a1, void *a2)
{
    void *v1, *v8;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x128_64;
    v2 = a1->f0x124_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x120_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v6 < 5) {
            v7 = v2;
            v8 = ((char *)((void *)a1)) + 304;
        } else {
            v8 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x124_32;
            v1 = (void *)a1->f0x128_64;
        }
        if (v7 != 0) {
            memcpy(v8, v1, (uint64_t)v7 << 3);
            v1 = (void *)a1->f0x128_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 304 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x128_64 = (uint64_t)v8;
        a1->f0x120_32 = v6;
        v5 = a1->f0x124_32;
        v1 = v8;
    }
    a1->f0x124_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    return;
}

int8_t sub_1448946f0(void *a1)
{
    return sub_1454c57a0(((struct class_14670d520 *)(((char *)(a1)) + 40)));
}

int32_t sub_144894700(void *a1)
{
    return sub_143160440(((struct s_140014c20_0 *)(((char *)(a1)) + 40)));
}

void sub_144894710(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v10;
    uint64_t v4, v5, v7, v8;
    void *v9;
    bool v11;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v7 = v4 + 16;
    v8 = v5 + 16;
    for (;;) {
        v9 = ((char *)(a2)) + v8;
        if (*(uint32_u *)(((char *)(v9)) + 16) == a4) break;
        if (v2 == v1) {
            v10 = v1;
            goto continue_b16;
        }
        v10 = v2 + 1;
        for (;;) {
            v11 = v10 == v1;
            if (v10 >= v1) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v1;
    continue_b16:
        v8 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
        if (v8 == v7) {
            v6 = 0;
            *(uint32_u *)a3 = v6;
            return;
        }
        v2 = v10;
    }
    v6 = *(uint32_u *)v9;
    *(uint32_u *)a3 = v6;
    return;
}

int32_t sub_144894800(struct s_144894800_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144894800_32 *v1;
    uint32_t v2, v4, v117;
    void *v3, *v5, *v7, *v115, *v116;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;
    uint8_t local_184[4];
    uint8_t local_180[4];
    uint32_t local_17c;
    uint8_t local_178[84];
    uint8_t local_118[48];

    v1 = (struct s_144894800_32 *)a1->f0x8_64;
    sub_144894710(v1->f0x28_32, ((void *)(v1->f0x30_64)), &local_17c, a2);
    v2 = local_17c;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da3550(a1->f0x30_64) == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 40;
    sub_140e2db90(((struct s_140e2db90_0 *)(local_178)));
    v4 = (uint32_t)sub_14315d190(((struct class_14670d520 *)(v3)), v2, ((struct s_14315d2e0_1 *)(local_178)), ((uint64_t)(local_180)), ((uint64_t)(local_184)));
    if (v4 != 1) {
        return v4;
    }
    v5 = ((char *)((void *)a1)) + 56;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 24) == 0) {
        v6 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v5)), local_118);
        v6 = *(uint64_u *)local_118 != 0;
    }
    v7 = (void *)a5;
    if ((*(uint8_t *)(a1->f0x8_64 + 32) & 4) != 0 || v6 != 0) {
        sub_140382200(((void *)(a1->f0x18_64)), local_118, a4);
        v8 = *(uint128_t *)local_118;
        v9 = *(uint32_u *)&local_118[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_118[16];
        v12 = *(uint128_t *)&local_118[32];
        v13 = v_fadd32x4(v8, v8);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v21 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v12);
        v22 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v12);
        v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v12);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1406dd980(((struct class_14670d520 *)(v3)), ((struct s_140006c10_32 *)(local_118)));
        v25 = *(uint128_t *)local_118;
        v26 = *(uint32_u *)&local_118[12];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)&local_118[16];
        v29 = *(uint128_t *)&local_118[32];
        v30 = v_fadd32x4(v25, v25);
        v31 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v35 = v_fmuladd32x4(v32, v30, v_fmul32x4(v33, v27));
        v36 = v_fmuladd32x4(v_fneg32x4(v27), v34, v_fmul32x4(v31, v30));
        v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v38 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v35, 0, 5, 2, 3), 4, 5, 2, 3), v29);
        v39 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v29);
        v40 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3), v29);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v24, v24, 1, 3), v_fneg32x4(v11)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v28));
        v43 = v_shuffle32x4(v_fmul32x4(v39, v21), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v22, v38), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v22, v39), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v23, v39), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v23, v38), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v38, v21), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v22, v40), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v44, v47, 0, 2, 4, 6), v_shuffle32x4(v44, v47, 1, 3, 5, 7));
        v51 = v_shuffle32x4(v_fmul32x4(v23, v40), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v40, v21), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v_fmul32x4(v22, v42), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v23, v42), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fmul32x4(v42, v21), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v55, 0, 2, 4, 6), v_shuffle32x4(v58, v55, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v50, v56, 0, 2, 4, 6), v_shuffle32x4(v50, v56, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v43, v46, 0, 2, 4, 6), v_shuffle32x4(v43, v46, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v57, v61, 0, 2, 4, 6), v_shuffle32x4(v57, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v49, v51, 0, 2, 4, 6), v_shuffle32x4(v49, v51, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v53, 0, 2, 4, 6), v_shuffle32x4(v63, v53, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
        v66 = *(uint128_t *)&local_178[32];
        v67 = v_fmul32x4(v66, v66);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
        v72 = v_fadd32x4(v71, v71);
        v73 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
        v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v78 = v_fmuladd32x4(v75, v72, v_fmul32x4(v76, v73));
        v79 = v_fmuladd32x4(v_fneg32x4(v73), v77, v_fmul32x4(v74, v72));
        v80 = v_fmuladd32x4(v_fneg32x4(v77), v75, v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v81 = (uint32_t)v80;
        v82 = (uint32_t)v79;
        v83 = v_fmuladd32x4(v64, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v60)));
        v84 = (uint32_t)v78;
        v85 = *(uint32_u *)local_178;
        v86 = v_fmuladd32x4(v64, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v60)));
        v87 = *(uint32_u *)&local_178[8];
        v88 = v_fmuladd32x4(v64, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v60)));
        v89 = *(uint32_u *)&local_178[4];
        v90 = v_shuffle32x4(v88, v_shuffle32x4(v83, v86, 0, 5, 2, 3), 4, 5, 2, 3);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
        v92 = v_shuffle32x4(v_shuffle32x4(v83, v86, 4, 5, 2, 3), v88, 0, 5, 2, 3);
        v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 4);
        v94 = v_fadd32x4(v91, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
        *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v64, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v65, v59, 0, 2, 4, 6), v_shuffle32x4(v65, v59, 1, 3, 5, 7)))));
        v95 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v90, v91), v94, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v96 = (uint32_t)v_fcmp_olt32x4(0, v94);
        v97 = rsqrtps(v95);
        v98 = v_shuffle32x4(v_shuffle32x4(v86, v88, 4, 5, 2, 3), v83, 2, 0, 5, 4);
        v99 = (uint32_t)v83;
        v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        v101 = v_fadd32x4(v93, v98);
        v102 = v_fsub32x4(v98, v93);
        v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v104 = v_shuffle32x4(v101, v102, 4, 1, 2, 3);
        v105 = v_shuffle32x4(v101, v102, 0, 5, 2, 3);
        v106 = (uint32_t)v103;
        v107 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
        v108 = v_shuffle32x4(v88, v88, 2, 2, 6, 6);
        v109 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v_shuffle32x4(v102, v95, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v100, v108) & v_fcmp_olt32x4(v107, v108), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v101, v102, 1, 0, 6, 6), v95, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v100, v107), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v105, v105, 1, 2), v95, 0, 5, 2, 3), v_shuffle32x4(v103, v103, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 2, 5, 4), v95, 4, 1, 2, 3)))));
    } else {
        *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)local_178;
        v110 = *(uint128_t *)&local_178[32];
        v111 = v_fmul32x4(v110, v110);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110);
    }
    v115 = ((char *)(a3)) + 48;
    *(uint128_t *)v115 = v109;
    v116 = (void *)a6;
    *(uint128_t *)(((char *)(a3)) + 32) = *(uint128_t *)(((char *)(a3)) + 16);
    *(uint128_t *)(((char *)(a3)) + 64) = *(uint128_t *)v115;
    if (v7 != NULL) {
        *(uint64_u *)v7 = *(uint64_u *)&local_178[72];
    }
    if (v116 == NULL) {
        v117 = v4;
    } else {
        *(uint32_u *)v116 = *(uint32_u *)&local_178[80];
        v117 = v4;
    }
    return v117;
}

int32_t sub_144894e40(struct s_144894e40_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144894e40_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (struct s_144894e40_32 *)a1->f0x8_64;
    sub_144894710(v1->f0x28_32, ((void *)(v1->f0x30_64)), &local_24, a2);
    v2 = local_24;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da3550(a1->f0x30_64) == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!((uint8_t)sub_140d860b0(((struct class_14670d520 *)(v3))) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (uint32_t)sub_140e2daf0(((struct class_14670d520 *)(v3)), v2, 1, ((void *)(a3)));
        if (v5 != 0) {
            return v5;
        }
        v4 = 2;
    }
    return sub_140e2daf0(((struct class_14670d520 *)(v3)), v2, v4, ((void *)(a3)));
}

int8_t class_14671fa30::vf1(uint64_t a2, void *a3)
{
    *(uint32_u *)a3 = this->f0x8_32;
    return 1;
}

int8_t class_1467207c0::vf1(struct class_1463cd830 *a2, void *a3)
{
    uint32_t v1;
    struct s_144894ee0_32 *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a2, &local_18, v1, 1, 0);
        v2 = (struct s_144894ee0_32 *)local_18;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if ((uint32_t)v3 == 9) {
                *(uint32_u *)a3 = v2->f0x108_32;
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_144894f40(struct s_144894f40_0 *a1)
{
    void *v1;
    struct s_144894f40_32 *v2;
    struct s_144894f40_33 *v3;
    struct s_143d40b20_0 *v4;
    struct s_144894f40_34 *v5;
    uint64_t v6;
    uint64_t local_20;

    if (a1->f0x108_32 == 0) {
        v1 = ((char *)((void *)a1)) + 272;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
            return 0;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144894f40_32 *)local_20;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_144894f40_33 *)sub_140383930(v2->f0x110_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_143d40b20_0 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_144894f40_34 *)a1->f0x8_64;
        v6 = sub_143d40b20(v4, v5->f0x48_32, v5->f0x4c_32, v5->f0x50_8, 0);
        if (v6 == 0) {
            return 0;
        }
        sub_144892980(((struct s_144892980_0 *)(v2)), *(uint32_u *)(a1->f0x8_64 + 72));
        a1->f0x10c_32 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
    } else {
        v6 = sub_144895020(a1);
        if (v6 == 0) {
            return 0;
        }
    }
    a1->f0x108_32 = a1->f0x108_32 + 1;
    return v6;
}

uint64_t sub_144895020(struct s_144895020_0 *a1)
{
    struct s_144895020_32 *v1;

    v1 = (struct s_144895020_32 *)sub_144895060(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143d3ff80(v1->f0xbc_32, ((void *)(v1->f0xc0_64)), *(uint32_u *)(a1->f0x8_64 + 72));
}

uint64_t sub_144895060(void *a1)
{
    void *v1;
    struct s_144895060_32 *v2;
    struct s_144895060_33 *v3;
    uint64_t local_18;

    v1 = ((char *)(a1)) + 272;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144895060_32 *)local_18;
        if (v2 != NULL) {
            v3 = (struct s_144895060_33 *)sub_140383930(v2->f0x110_32);
            if (v3 != NULL) {
                return ((uint64_t)(sub_144e9dbe0(v3->f0x9c_32)));
            }
        }
    }
    return 0;
}

uint64_t sub_1448950d0(struct s_1448950d0_0 *a1, float a2)
{
    struct s_143d40a90_0 *v1;
    struct s_1448950d0_35 *v2;
    uint8_t v3;

    v1 = (struct s_143d40a90_0 *)sub_144895060(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143d40a90_0 *)sub_143d40a90(v1, *(uint32_u *)(a1->f0x8_64 + 72));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1448950d0_35 *)sub_14509f480(*(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 232) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v1 = (struct s_143d40a90_0 *)sub_144e9db80(v2->f0x14_32, ((struct s_140348d30_0 *)(v2->f0x18_64)), *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 224) + 160));
    if (v1 != NULL) {
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 39);
        if (__builtin_expect(!!(!(0.0f > a2)), 1)) {
            *(uint8_t *)(((char *)((void *)v1)) + 39) = v3 | 8;
            *(float_u *)(((char *)((void *)v1)) + 12) = a2;
        } else {
            *(uint8_t *)(((char *)((void *)v1)) + 39) = v3 & 0xf7;
        }
    }
    return (uint64_t)v1;
}

void sub_144895170(struct s_144895170_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    struct s_144895170_34 *v3;
    struct s_144895170_35 *v4;
    struct s_143d40da0_0 *v5;
    struct s_143d40b20_0 *v7;
    struct s_144895170_33 *v8;
    uint64_t local_20;

    v1 = a1->f0x108_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    a1->f0x108_32 = v1 - 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = ((char *)((void *)a1)) + 272;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 3) == 0) {
            return;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (struct s_144895170_34 *)local_20;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_144895170_35 *)sub_140383930(v3->f0x110_32);
        if (v4 != NULL) {
            v5 = (struct s_143d40da0_0 *)sub_144e9dbe0(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_143d40da0(v5, *(uint32_u *)(a1->f0x8_64 + 72));
                a1->f0x10c_32 = 0;
            }
        }
        sub_144892a70(((struct s_144892a70_0 *)(v3)), *(uint32_u *)(a1->f0x8_64 + 72)); return;
    }
    v6 = a1->f0x10c_32;
    if (v6 != (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175))) {
        v7 = (struct s_143d40b20_0 *)sub_144895060(a1);
        if (v7 != NULL) {
            v8 = (struct s_144895170_33 *)a1->f0x8_64;
            sub_143d40b20(v7, v8->f0x48_32, v8->f0x4c_32, v8->f0x50_8, 1);
            a1->f0x10c_32 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
        }
    }
    return;
}
