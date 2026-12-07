#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"

struct class_146208500 *class_146208500::vf0(uint32_t a2)
{
    struct s_141584390_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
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

void class_146208500::ctor()
{
    this->vt = ((struct class_146208500_vtbl *)((void *)&g_146208500));
    this->sub_141584480(); return;
}

void class_146208500::sub_141584480()
{
    struct class_1462084f8 *v1, *v2;

    v1 = (struct class_1462084f8 *)this->f0x8_64;
    while (v1 != NULL) {
        v2 = (struct class_1462084f8 *)v1->f0x8_64;
        v1->vt->vf0(v1, 1);
        this->f0x10_16 = this->f0x10_16 - 1;
        v1 = v2;
    }
    this->f0x8_64 = 0;
    this->f0x12_16 = 0;
    return;
}
