#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee81d0.h"
#include "americas/src/sub_story/game/task/ai_140ee8700.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1454a3150.h"
#include "americas/src/sub_story/game/peds/peds_1454a3220.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce820.h"

void sub_1456a4ca0(struct s_1456a4ca0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1456a4ca0_32 *v3;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = ((struct s_1456a4ca0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1456a4ca0_32 *)(v3->f0x10_64))) {
            if (v2 == v3->f0x0_64) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_1456a4d70(a1, a2))) + 8) = 1;
    return;
}

void *sub_1456a4cf0(struct s_144f432d0_1 *a1, struct s_144f432d0_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646e660 *v2;

    v1 = *(uint32_u *)&g_148d53b7c;
    if (v1 <= *(uint32_u *)&g_148d7ab24) {
        v2 = (struct class_14646e660 *)sub_144f97130(2368);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab24, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646e660 *)sub_144f97130(2368);
        } else {
            v2 = ((struct class_14646e660 *)(*(ptr_u *)(*(uint64_u *)&g_148d53b80 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646e660 *)(v2))->ctor(a1, a2);
    }
    return (void *)v2;
}

void *sub_1456a4d70(struct s_1456a4d70_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_1456a4d70_32 *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint64_u *)a2;
    v6 = (uint64_t)((uint32_t)v5 % (uint32_t)v2) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_1456a4d70_32 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_64 = v5;
        v9->f0x8_8 = 0;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return *(ptr_u *)(a1->f0x0_64 + v6);
}

struct class_14646e660 *class_14646e660::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    void *v1, *v2;
    struct class_146471368 *v3;

    ((struct class_14646d210 *)((struct class_14646d210 *)this))->ctor(a2, a3, 19);
    v1 = ((char *)((void *)this)) + 912;
    this->vt = ((struct class_14646e660_vtbl *)((void *)&g_14646e660));
    this->f0x380_64 = 0;
    this->f0x388_8 = 0;
    ((struct class_14646ece8 *)((struct class_14646ece8 *)v1))->ctor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)this + 1616)))->ctor();
    v2 = ((char *)((void *)this)) + 2320;
    *(uint128_t *)v2 = 0;
    v3 = (struct class_146471368 *)sub_144f97130(40);
    if (v3 != NULL) {
        sub_140ee8700(((struct s_1403aedc0_0 *)(((char *)((void *)v3)) + 8)));
        v3->vt = ((struct class_146471368_vtbl *)((void *)&g_146471368));
    }
    this->f0x920_64 = (uint64_t)v3;
    this->f0x928_64 = 0;
    this->f0x930_32 = 0;
    this->f0x934_8 = (this->f0x934_8 & 0xf8) | 4;
    sub_1454a3220(((struct class_14646ece8 *)(v1)), 1);
    sub_1454a3150(((struct s_1403aedc0_0 *)(this->f0x920_64 + 8)), 1);
    *(uint128_t *)v2 = 0;
    return this;
}
