#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143987950.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

struct class_14651e2d0 *class_14651e2d0::vf0(uint32_t a2)
{
    uint32_t v1, v3, v8, v9, v10, v12, v14;
    uint64_t v2, v6, v11, v13, v15;
    struct s_143987950_32 *v4, *v5;
    struct s_143987950_33 *v7;
    bool v16;

    v1 = this->f0xb8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143987950_32 *)(*(ptr_u *)(this->f0xb0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143987950_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0xb8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0xb0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    ((struct class_146562c70 *)((struct class_146562c70 *)((uint64_t)this + 32)))->dtor();
    sub_1452a2430(((char *)((void *)this)) + 24);
    sub_1452a2430(((char *)((void *)this)) + 16);
    if (a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab148));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, this);
    }
    return this;
}
