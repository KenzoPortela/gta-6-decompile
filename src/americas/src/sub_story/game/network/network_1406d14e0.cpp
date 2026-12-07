#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d14e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

struct class_14659d4c0 *class_14659d4c0::vf0(uint32_t a2)
{
    struct s_1406d14e0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e558));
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

void class_14659d4c0::ctor()
{
    struct s_1406d15c0_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v15, v18;
    void *v3, *v5, *v6, *v21, *v22;
    struct s_14537bff0_0 *v7;
    struct s_1406d15c0_33 *v8;
    uint64_t v11, v14, v16, v19, v20, v23;
    bool v17;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14659d4c0_vtbl *)((void *)&g_14659d4c0));
    v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        local_50 = (uint64_t)this;
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        local_48 = (uint64_t)v3;
        do {
            v4 = v1->f0xc_32;
            if (v4 == 0) goto continue_b9;
            v5 = (void *)v1->f0x10_64;
            v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
            do {
                v7 = ((struct s_14011d5f0_0 *)(*(ptr_u *)v5));
                if (v7 == NULL) goto continue_b8;
                sub_14537bff0(v7);
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v8->f0x20_64;
                v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v12 & 0x1ffff;
                v15 = v12 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                    v17 = v11 == v16;
                    if (v11 != v16) {
                        v11 = v17 ? v11 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            continue_b8:
                v5 = ((char *)(v5)) + 8;
            } while (v5 != v6);
        continue_b9:
            v1 = ((struct s_14004cb50_0 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
        v18 = this->f0xc_32;
        if (v18 != 0) {
            v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
            v20 = 0;
            do {
                v21 = ((char *)((void *)v1)) + v20;
                *(uint32_u *)(((char *)(v21)) + 12) = 0;
                v22 = ((char *)(v21)) + 16;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(((char *)(v21)) + 8) = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 24;
            } while (v19 != v20);
            v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
        }
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
