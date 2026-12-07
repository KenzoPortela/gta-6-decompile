#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417b8cb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"

struct class_14641a720 *class_14641a720::ctor(uint64_t a2)
{
    uint32_t v1, v5, v10, v12, v13, v14, v16;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v11, v15, v17;
    struct s_1417b8cb0_32 *v9;
    bool v18;

    this->vt = ((struct class_14641a720_vtbl *)((void *)&g_14641a720));
    v1 = this->f0x9624_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x9630;
        v3 = (uint64_t)v1 << 8;
        for (;;) {
            VCALL(v2, 3)(v2, 0);
            v2 = ((char *)(v2)) + 256;
            a2 = (uint32_t)a2;
            v4 = v3 - 256;
            if (v3 == 256) break;
            v3 = v4;
        }
    }
    this->f0x9624_32 = 0;
    this->f0x9620_32 = 150;
    v5 = this->f0x14_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 32;
        v7 = (uint64_t)v5 << 8;
        for (;;) {
            VCALL(v6, 3)(v6, 0);
            v6 = ((char *)(v6)) + 256;
            a2 = (uint32_t)a2;
            v8 = v7 - 256;
            if (v7 == 256) break;
            v7 = v8;
        }
    }
    this->f0x14_32 = 0;
    this->f0x10_32 = 150;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487668c0));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = v9->f0x20_64;
    v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v13 & 0xffffff;
    v16 = v13 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v11 & 0xffffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v11 == v17;
        if (v11 != v17) {
            v11 = v18 ? v11 : v17;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, this);
    }
    return this;
}
