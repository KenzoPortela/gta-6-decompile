#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_146415e10 *class_146415e10::deleting_dtor_2(uint32_t a2)
{
    struct s_141478c60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141478d40(((struct class_146415300 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141478d40(struct class_146415300 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x3f0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x3f0_64 = 0;
    }
    v2 = a1->f0x408_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        a1->f0x408_64 = 0;
    }
    ((struct class_146415300 *)(a1))->ctor_2(); return;
}

void class_146415300::ctor_2()
{
    int32_t v1, v4, v6, v7, v8, v10;
    uint64_t v2, v5, v9, v11, v13, v15;
    struct s_141478db0_32 *v3;
    bool v12;
    struct s_141478db0_34 *v14;
    struct s_141478db0_35 *v16;
    struct s_141478db0_33 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;

    this->vt = ((struct class_146415300_vtbl *)((void *)&g_146415300));
    v1 = this->f0x2d8_32;
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
    }
    v2 = this->f0x2c0_64;
    if (v2 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        v5 = v3->f0x20_64;
        v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
        v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
        v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v7 & 0xffffff;
        v10 = v7 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
            v12 = v5 == v11;
            if (v5 != v11) {
                v5 = v12 ? v5 : v11;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
            sub_140189080(v3, ((void *)(v2)));
        }
    }
    v13 = this->f0x2d0_64;
    if (v13 != 0) {
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        sub_14551cc70(v14, ((void *)(v13)));
        if (v14->f0x18_64 != 0) {
            sub_140189080(v14, ((void *)(v13)));
        }
    }
    v15 = this->f0x2c8_64;
    if (v15 != 0) {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        sub_14551cc70(v16, ((void *)(v15)));
        if (v16->f0x18_64 != 0) {
            sub_140189080(v16, ((void *)(v15)));
        }
    }
    v17 = (struct s_141478db0_33 *)this->f0x2b8_64;
    if (v17 != NULL) {
        v18 = (struct s_1450cb0e0_0 *)v17->f0x20_64;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, ((char *)((void *)v17)) + 32);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 48);
    }
    v19 = (struct s_1450cb0e0_0 *)this->f0x2f8_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 760);
    }
    this->f0x2f8_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x2f0_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 752);
    }
    this->f0x2f0_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor(); return;
}
