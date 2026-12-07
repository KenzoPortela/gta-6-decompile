#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183eb70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146186500 *class_146186500::vf0(uint32_t a2)
{
    struct s_14183eb70_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1048));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0x1ffff;
    v8 = v5 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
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

void class_146186500::ctor()
{
    uint64_t v1, v6, v9, v11, v13, v18, v21, v23, v25, v26, v27;
    struct s_1451f32f0_0 *v2;
    struct s_14183ec50_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v16, v17, v19, v20, v22;
    bool v12, v24;
    struct s_1451f32f0_0 *v14;
    struct s_14183ec50_33 *v15;

    this->vt = ((struct class_146186500_vtbl *)((void *)&g_146186500));
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1451f32f0_0 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_1451f32f0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v9);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    if (this->f0x24_32 != 0) {
        v13 = 0;
        do {
            v14 = ((struct s_1451f32f0_0 *)(*(ptr_u *)(this->f0x28_64 + (v13 << 3))));
            if (v14 == NULL) goto continue_b13;
            sub_1451f32f0(v14);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
            v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v15->f0x20_64;
            v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v21 = v19 & 0x1ffff;
            v22 = v19 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v18 & 0x1ffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v21);
                v24 = v18 == v23;
                if (v18 != v23) {
                    v18 = v24 ? v18 : v23;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v14);
            }
        continue_b13:
            v13 = v13 + 1;
        } while (v13 < this->f0x24_32);
    }
    this->f0x34_32 = 0;
    v25 = this->f0x38_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v26 = this->f0x28_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v27 = this->f0x18_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
