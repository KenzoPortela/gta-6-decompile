#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5930.h"
#include "americas/src/sub_story/game/network/network_141a3e440.h"
#include "americas/src/sub_story/game/task/ai_1424de3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465462d0 *class_1465462d0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    uint64_t v2, v9, v11, v13;
    void *v3;
    struct s_145206350_0 *v4;
    struct s_145206210_32 *v5;
    bool v14;
    uint32_t local_44;

    local_44 = a2;
    this->vt = ((struct class_1465462d0_vtbl *)((void *)&g_1465462d0));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)this + ((uint64_t)v1 << 3) + 8;
        v3 = ((char *)((void *)this)) + 8;
        do {
            v3 = ((char *)(v3)) + 8;
            v4 = ((struct s_145206350_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) continue;
            sub_145206350(v4);
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e13a8));
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7fe0000) | v6) + 0x20000;
            v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v12 = v8 & 0x7fe0000;
            v11 = v8 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        } while ((uint64_t)v3 != v2);
    }
    this->f0x8_64 = 18;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void sub_145206350(struct s_145206350_0 *a1)
{
    struct s_145206350_32 *v1;
    uint32_t v2;

    a1->f0x70_64 = 5;
    v1 = (struct s_145206350_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_1452063a0(((void *)(a1->f0x48_64))); return;
}

void sub_1452063a0(void *a1)
{
    sub_140370630(a1); return;
}
