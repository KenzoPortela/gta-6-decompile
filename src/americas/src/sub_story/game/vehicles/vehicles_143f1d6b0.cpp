#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d6b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146562900 *class_146562900::vf0(uint64_t a2)
{
    void *v1, *v3, *v6, *v7, *v9, *v10;
    uint32_t v2, v12, v13, v14, v16, v18;
    uint64_t v4, v5, v8, v15, v17, v19;
    struct s_143f1d6b0_32 *v11;
    bool v20;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 16;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            *(uint32_u *)(((char *)(v6)) + 44) = 0;
            v7 = ((char *)(v6)) + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
                a2 = (uint32_t)a2;
            }
            *(uint32_u *)(((char *)(v6)) + 40) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 4) = 0;
            v9 = ((char *)(v6)) + 8;
            v10 = *(ptr_u *)v9;
            if ((uint64_t)v3 + v5 != (uint64_t)v10 && v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
                a2 = (uint32_t)a2;
            }
            *(uint32_u *)v6 = 3;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 72;
        } while (v4 != v5);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafc0));
    v12 = ((uint64_t)this - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v14 & 0x1ffff;
    v18 = v14 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v15 == v19;
        if (v15 != v19) {
            v15 = v20 ? v15 : v19;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, this);
    }
    return this;
}
