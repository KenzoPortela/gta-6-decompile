#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141826de0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

struct class_1465cef20 *class_1465cef20::vf3(uint32_t a2)
{
    struct s_141826de0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465cef20::ctor()
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1452d2330_0 *v4;

    this->vt = ((struct class_1465cef20_vtbl *)((void *)&g_1465cef20));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 80)));
    v1 = (struct s_1452d2330_0 *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v4 = (struct s_1452d2330_0 *)this->f0x38_64;
    v5 = this->f0x34_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1452d2330(v4);
            v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (struct s_1452d2330_0 *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1465cf230 *)((struct class_1465cf230 *)this))->ctor(); return;
}
