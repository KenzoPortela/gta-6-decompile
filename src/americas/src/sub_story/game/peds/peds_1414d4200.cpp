#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414d4200.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"

struct class_1465a3d60 *class_1465a3d60::vf0(uint32_t a2)
{
    struct s_1414d4200_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_1465a3d60_vtbl *)((void *)&g_1465a3d60));
    this->f0xb20_64 = 1;
    this->f0xa90_64 = 2;
    this->f0x9c8_64 = (uint64_t)&g_1461f6a70;
    this->f0x9f8_64 = 5;
    this->f0x9a8_64 = 5;
    this->f0x8e0_64 = (uint64_t)&g_1461f6a70;
    this->f0x910_64 = 5;
    this->f0x8c0_64 = 5;
    this->f0x7b0_64 = (uint64_t)&g_1461f6a70;
    this->f0x7e0_64 = 5;
    this->f0x6b0_64 = (uint64_t)&g_1465a4820;
    this->f0x6e0_64 = 5;
    this->f0x5b0_64 = (uint64_t)&g_1465a4820;
    this->f0x5e0_64 = 5;
    this->f0x4c0_64 = (uint64_t)&g_1465a47e0;
    this->f0x4f4_32 = 0;
    this->f0x4f0_32 = 5;
    this->f0x3f8_64 = (uint64_t)&g_1465a47a0;
    this->f0x428_64 = 5;
    this->f0x330_64 = (uint64_t)&g_1465463f0;
    this->f0x360_64 = 5;
    this->f0x268_64 = (uint64_t)&g_1465a47a0;
    this->f0x298_64 = 5;
    this->f0x1a0_64 = (uint64_t)&g_1461f6a70;
    this->f0x1d0_64 = 5;
    this->f0x180_64 = 5;
    this->f0x120_64 = 5;
    this->f0xc0_64 = 5;
    this->f0xa0_64 = 5;
    this->f0x84_64 = 5;
    this->f0x68_64 = 5;
    this->f0x4c_64 = 5;
    this->f0x30_64 = 5;
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9e70));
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
