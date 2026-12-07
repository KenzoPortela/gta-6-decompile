#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d6140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faa60.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

__regs_t sub_1457d6140(struct s_1457d61d0_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = *(ptr_u *)&g_14ab769a8;
    v2 = *(uint16_u *)&g_14ab769b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a1) {
                return __regs(  (uint64_t)v1,   xmm0);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 == *(uint16_u *)&g_14ab769b2) {
        sub_1457d6320((uint64_t)v2 + 16, v2);
        v5 = *(uint16_u *)&g_14ab769b0;
        v1 = *(ptr_u *)&g_14ab769a8;
        v6 = v5;
    } else {
        v5 = v2;
        v6 = v2;
    }
    *(uint16_u *)&g_14ab769b0 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v6 << 3)) = a1;
    return __tailcall(sub_1457d61d0(a1));
}

void sub_1457d61d0(struct s_1457d61d0_0 *a1)
{
    a1->f0x48d_8 = a1->f0x48d_8 | 0x20;
    return;
}

struct class_146382050 *class_146382050::ctor(void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1457d61e0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0x10_32 = 351;
    this->vt = ((struct class_146382050_vtbl *)((void *)&g_146382050));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xa0_32 = a3;
    this->f0x20_8 = this->f0x20_8 | 8;
    return this;
}

void sub_1457d6270(struct s_1457d6270_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    struct s_1457d6270_32 *v3;

    v1 = a1->f0x48d_8;
    if (v1 < 0) {
        return;
    }
    a1->f0x48d_8 = v1 | 0x80;
    a1->f0x370_64 = 0;
    sub_1457d6310(a1, ((char *)((void *)a1)) + 880);
    a1->f0x368_64 = (uint64_t)a1;
    v2 = atomic_cas64((uint64_t)&a1->f0x388_64, 0, (uint64_t)&g_147c36268);
    if (-v2 != 0) {
        return;
    }
    v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_147c36270));
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&a1->f0x368_64;
        a1->f0x380_64 = (uint64_t)v3;
        *(ptr_u *)&g_147c36270 = ((char *)((void *)a1)) + 872;
        if (*(uint64_u *)&g_147c36268 != 0) {
            *(uint64_u *)&g_147c36278 = *(uint64_u *)&g_147c36278 + 1;
            return;
        }
    } else {
        *(ptr_u *)&g_147c36270 = ((char *)((void *)a1)) + 872;
    }
    *(ptr_u *)&g_147c36268 = ((char *)((void *)a1)) + 872;
    *(uint64_u *)&g_147c36278 = *(uint64_u *)&g_147c36278 + 1;
    return;
}

void *sub_1457d6310(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142df65e0;
    return a1;
}

void sub_1457d6320(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab769a8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14ab769b2 = a1;
    *(ptr_u *)&g_14ab769a8 = v2;
    return;
}
