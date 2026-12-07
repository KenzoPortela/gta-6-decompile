#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142055d10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa89b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146504a00 *class_146504a00::vf0(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v10, v12, v13, v14, v16;
    uint64_t v3, v4, v7, v8, v11, v15, v17;
    struct s_142055d10_32 *v9;
    bool v18;

    this->vt = ((struct class_146504a00_vtbl *)((void *)&g_146504a00));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v8 = this->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef8));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = v9->f0x20_64;
    v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7fe0000) | v10) + 0x20000;
    v13 = (v12 & 0x7fe0000) != 0 ? v12 : (v10 & 0x1ffff) | 0x20000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v13 & 0x1ffff;
    v16 = v13 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v11 & 0x1ffff) | v16;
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
