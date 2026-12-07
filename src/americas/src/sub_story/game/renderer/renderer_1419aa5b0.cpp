#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa5b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422231a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146309280 *class_146309280::vf0(uint32_t a2)
{
    struct s_1419aa5b0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fe0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146309280::ctor()
{
    uint32_t v1, v4;
    struct s_1419aa690_32 *v2;
    struct s_140d95680_0 *v3;
    uint64_t v5, v6;

    this->vt = ((struct class_146309280_vtbl *)((void *)&g_146309280));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_1419aa690_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            *(uint64_u *)(((char *)(sub_144f61f30(this->f0x1c_32))) + 888) = 0;
        }
    }
    v3 = (struct s_140d95680_0 *)this->f0x130_64;
    v4 = this->f0x12c_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        do {
            sub_144fefc30(((char *)((void *)v3)) + 32);
            sub_140d95680(v3);
            v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 40));
            v5 = v5 - 40;
        } while (v5 != 0);
        v3 = (struct s_140d95680_0 *)this->f0x130_64;
    }
    this->f0x12c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x9c_32 = 0;
    v6 = this->f0xa0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->ctor_2(); return;
}
