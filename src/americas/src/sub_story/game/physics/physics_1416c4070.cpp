#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c4070.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c4260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

struct class_1465cec70 *class_1465cec70::vf3(uint32_t a2)
{
    struct s_1416c4070_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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

void class_1465cec70::ctor()
{
    struct s_144ecff10_0 *v1;
    uint32_t v2, v4, v7;
    uint64_t v3;
    struct s_1416c4150_34 *v5;
    struct s_1416c4150_35 *v6;
    uint128_t v8;
    uint8_t local_20[6];

    this->vt = ((struct class_1465cec70_vtbl *)((void *)&g_1465cec70));
    sub_1416c4210(this);
    v1 = (struct s_144ecff10_0 *)this->f0x8_64;
    v2 = *(uint32_u *)(((char *)(sub_144ecff10(v1))) + 156);
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    if (v3 != 0) {
        sub_140de80f0(((struct s_1401bd0b0_0 *)(v3 + 2240)));
        v1 = (struct s_144ecff10_0 *)this->f0x8_64;
    }
    v4 = *(uint32_u *)(((char *)(sub_144ecff10(v1))) + 156);
    v5 = (struct s_1416c4150_34 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        this->f0x58_64 = 7;
        return;
    }
    v6 = (struct s_1416c4150_35 *)v5->f0x1eb0_64;
    if (v6 != NULL) {
        *(uint16_u *)&local_20[4] = 0;
        *(uint32_u *)local_20 = 0;
        *(uint8_t *)&local_20[4] = 1;
        v7 = this->f0x20_32;
        v8 = sub_140bcf9b0(this, v6, 0, ((struct s_14010e990_2 *)(local_20)));
        if (v7 != 0x12110fe4) {
            v6->f0x448_32 = v8;
        } else {
            v6->f0x444_32 = v8;
        }
    }
    this->f0x58_64 = 7;
    return;
}

void sub_1416c4210(struct s_1416c4210_0 *a1)
{
    sub_1416c4260(a1, 0);
    a1->f0xc7_8 = 0;
    sub_1416c4260(a1, 1);
    a1->f0xc8_8 = 0;
    sub_1416c4260(a1, 2);
    a1->f0xc9_8 = 0;
    a1->f0x4c_32 = 0xffffffff;
    return;
}
