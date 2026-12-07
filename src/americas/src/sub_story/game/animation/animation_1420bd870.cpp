#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd870.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cfd10 *class_1465cfd10::vf3(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v13, v18, v20, v22;
    uint32_t v8, v10, v15, v16, v17, v19, v21;
    struct s_1420bd870_32 *v11, *v12;
    struct s_1420bd870_33 *v14;
    bool v23;

    this->vt = ((struct class_1465cfd10_vtbl *)((void *)&g_1465cfd10));
    this->f0xb0_64 = (uint64_t)&g_1465d24b0;
    this->f0xc4_32 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v4 = this->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v6 = this->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v7 = this->f0x58_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->vt = ((struct class_1465cfd10_vtbl *)((void *)&g_1465d2440));
    v8 = this->f0x20_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1420bd870_32 *)(*(ptr_u *)(this->f0x18_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b13;
            do {
                v12 = (struct s_1420bd870_32 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x20_32;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
