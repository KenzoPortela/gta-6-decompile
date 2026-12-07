#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

struct class_146504940 *class_146504940::vf0(uint32_t a2)
{
    uint64_t v1, v2, v5, v9, v11;
    struct s_140f47930_32 *v3;
    uint32_t v4, v6, v7, v8, v10;
    bool v12;

    this->vt = ((struct class_146504940_vtbl *)((void *)&g_146504940));
    sub_140f47a50(this);
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e510));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7fe0000) | v4) + 0x20000;
    v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v4 & 0x1ffff) | 0x20000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v7 & 0x1ffff;
    v10 = v7 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0x1ffff) | v10;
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

void sub_140f47a50(struct s_140f47a50_0 *a1)
{
    uint64_t v1, v6, v9, v11, v13, v18, v21, v23;
    struct s_14537bff0_0 *v2;
    struct s_140f47a50_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v16, v17, v19, v20, v22;
    bool v12, v24;
    struct s_14537bff0_0 *v14;
    struct s_140f47a50_33 *v15;

    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_14537bff0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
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
        } while (v1 < a1->f0x10_16);
    }
    a1->f0x10_16 = 0;
    if (a1->f0x20_16 == 0) {
        a1->f0x20_16 = 0;
        return;
    }
    v13 = 0;
    for (;;) {
        v14 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0x18_64 + (v13 << 3))));
        if (v14 != NULL) {
            sub_14537bff0(v14);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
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
        }
        v13 = v13 + 1;
        if (v13 >= a1->f0x20_16) break;
    }
    a1->f0x20_16 = 0;
    return;
}
