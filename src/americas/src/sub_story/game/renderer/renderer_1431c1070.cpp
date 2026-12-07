#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

struct class_1463d6370 *class_1463d62b0::vf2(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3, uint64_t a4)
{
    struct s_1431c1070_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6370 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6370 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6370 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6370 *class_1463d6370::ctor(struct class_1463d62b0 *a2, struct s_140001440_32 *a3, struct s_1402018a0_1 *a4, uint64_t a5)
{
    struct s_1431c1130_32 *v1;
    struct s_1431c1130_33 *v2;
    uint64_t v3;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1463d6370_vtbl *)((void *)&g_1463d6370));
    sub_141317f00(((char *)((void *)this)) + 40);
    v1 = (struct s_1431c1130_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1431c1130_33 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_1430c7ef0(((char *)((void *)this)) + 40, ((void *)(v3)), *(uint32_u *)(this->f0x8_64 + 8));
                sub_141317e70(((struct s_1401ef860_0 *)(this->f0x28_64)), ((struct class_14633aab0 *)(a4->f0x50_64)));
            }
        }
    }
    return this;
}

struct class_1463d6370 *class_1463d6370::vf0(uint64_t a2)
{
    struct s_1431c11c0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10;
    struct s_1431c11c0_33 *v3;
    uint64_t v5, v9, v11;
    bool v12;

    this->vt = ((struct class_1463d6370_vtbl *)((void *)&g_1463d6370));
    v1 = (struct s_1431c11c0_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v7 & 0xffffff;
    v10 = v7 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
