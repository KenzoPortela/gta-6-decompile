#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849df0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/network_1452d5800.h"
#include "americas/src/sub_story/game/physics/physics_1453c5170.h"

uint64_t sub_145849df0(void *a1, uint64_t a2, uint32_t a3, struct class_146561a80 *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_145849df0_32 *v6;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint8_t *)(g_14abbf414 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146561a80 *)sub_145849fc0();
    }
    v5 = *(uint8_t *)(g_14abbf414 + v1);
    if (v5 != 255) {
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafe8));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v5) << 1)) = ((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_145849ed0(struct s_145849ed0_0 *a1, uint64_t a2, struct s_145849ed0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146561a80 *)((struct class_146561a80 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_145849f20(struct s_145849f20_0 *a1, uint64_t a2)
{
    sub_145849f80(a1->f0x4_32, ((struct s_145849f80_1 *)(a1->f0x8_64)), a2); return;
}

uint64_t class_146561a80::vf1()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    sub_1453c5170(((struct class_14634d4a0 *)(v1)), this->f0x8_64 & 0xfffffffffffffff0, 1);
    return sub_14078d000(((struct class_14634d4a0 *)(v1)), 0);
}

void sub_145849f80(int32_t a1, struct s_145849f80_1 *a2, uint64_t a3)
{
    struct s_145849f80_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145849f80_33 *v3;
    uint32_t v4;

    if (a1 >= 45) {
        v1 = (struct s_145849f80_32 *)a2->f0x160_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafe8));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146561a80 *sub_145849fc0(void)
{
    struct class_146561a80 *v1;

    v1 = (struct class_146561a80 *)sub_141b1fb70();
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_146561a80_vtbl *)((void *)&g_146561a80));
        ((struct class_14634d4a0 *)((struct class_14634d4a0 *)&v1->f0x10_64))->ctor();
        v1->f0x10_64 = (uint64_t)&g_146561aa0;
        ((struct class_14634d450 *)((struct class_14634d450 *)&v1->f0x20_64))->ctor_2();
        v1->f0x20_64 = (uint64_t)&g_146561ac0;
        v1->f0x60_8 = 0;
    }
    return v1;
}
