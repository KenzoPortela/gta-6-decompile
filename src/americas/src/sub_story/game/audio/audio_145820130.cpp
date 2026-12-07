#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1408260b0.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/stats/stats_141a935f0.h"
#include "americas/src/sub_story/game/network/network_141a93690.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_1465a31e8::dtor()
{
    void *v1;

    this->vt = ((struct class_1465a31e8_vtbl *)((void *)&g_1465a31e8));
    sub_145820180(this);
    v1 = ((char *)((void *)this)) + 16;
    sub_1408260b0(((struct s_140194bd0_0 *)(v1)));
    sub_145820270(((struct s_140194bd0_0 *)(v1)));
    this->vt = ((struct class_1465a31e8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_145820180(struct class_1465a31e8 *a1)
{
    sub_141a93570(a1); return;
}

void sub_145820190(struct s_145820190_0 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_141a93690(((struct s_14035c1a0_32 *)(a1)), &local_14);
    a1->f0x2c_32 = local_14;
    return;
}

uint64_t sub_1458201c0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_1458201e0(a1);
    }
    return a1;
}

void sub_1458201e0(uint64_t a1)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_1458201e0_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= a1) & (v1 != 0) & (v1 + 0x1000000 > a1)) == 0) {
        sub_144d9c130(a1); return;
    }
    v2 = *(uint32_u *)&g_149e4ff10;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
    v4 = v3;
    v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    do {
        if (v4->f0x0_64 == a1) {
            v4->f0x10_8 = 0;
            break;
        }
        v4 = ((struct s_14000d780_32 *)(((char *)((void *)v4)) + 24));
        v5 = v5 - 24;
    } while (v5 != 0);
    if (v2 >= 1) {
        v6 = v2 - 1;
        v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
        if (__builtin_expect(!!(*(uint64_u *)v7 == a1), 0)) {
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
            *(uint32_u *)&g_149e4ff10 = v6;
        }
    }
    return;
}

void sub_145820270(struct s_145820270_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    sub_141a935f0(v1 == 1 ? 0 : v1 + (uint64_t)a1 + 8);
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v2 = a1->f0x8_64;
    sub_141a935f0(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 8);
    sub_140194af0(((char *)((void *)a1)) + 8); return;
}
