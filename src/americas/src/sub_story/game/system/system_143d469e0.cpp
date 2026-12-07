#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d469e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146545030 *class_146545030::vf0(uint64_t a2)
{
    uint32_t v1, v3, v9, v12, v15, v16, v17, v19, v21;
    uint64_t v2, v5, v7, v10, v13, v18, v20, v22;
    struct s_143d469e0_33 *v4, *v6;
    void *v8, *v11;
    struct s_143d469e0_32 *v14;
    bool v23;

    v1 = this->f0x188_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_143d469e0_33 *)(*(ptr_u *)(this->f0x180_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = v4->f0x10_64;
                    v6 = (struct s_143d469e0_33 *)v4->f0x20_64;
                    v4->f0xc_32 = 0;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                    v4 = v6;
                } while (v4 != NULL);
                v3 = this->f0x188_32;
            }
            v2 = v2 + 1;
            a2 = (uint32_t)a2;
            if (v2 >= v3) break;
        }
    }
    v7 = this->f0x180_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
        a2 = (uint32_t)a2;
    }
    this->f0x180_64 = 0;
    this->f0x190_32 = 0;
    this->f0x188_32 = 0;
    v8 = (void *)this->f0x28_64;
    v9 = this->f0x24_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 88;
        do {
            VCALL(v8, 33)(v8, 0);
            v8 = ((char *)(v8)) + 88;
            v10 = v10 - 88;
        } while (v10 != 0);
        v8 = (void *)this->f0x28_64;
        a2 = (uint32_t)a2;
    }
    this->f0x24_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v11 = (void *)this->f0x18_64;
    v12 = this->f0x14_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 88;
        do {
            VCALL(v11, 33)(v11, 0);
            v11 = ((char *)(v11)) + 88;
            v13 = v13 - 88;
        } while (v13 != 0);
        v11 = (void *)this->f0x18_64;
        a2 = (uint32_t)a2;
    }
    this->f0x14_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab300));
    v15 = ((uint64_t)this - v14->f0x0_64) / v14->f0x8_32;
    v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
    v18 = v14->f0x20_64;
    v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
    v20 = v17 & 0x1ffff;
    v21 = v17 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
        v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
        v23 = v18 == v22;
        if (v18 != v22) {
            v18 = v23 ? v18 : v22;
        } else {
            break;
        }
    }
    if (v14->f0x18_64 != 0) {
        sub_140189080(v14, this);
    }
    return this;
}
