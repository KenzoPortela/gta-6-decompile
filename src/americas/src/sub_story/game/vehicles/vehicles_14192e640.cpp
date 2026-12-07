#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192e640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_140215e40.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e5f0 *class_14647e5f0::vf3(uint32_t a2)
{
    struct s_14192e640_32 *v1;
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

void class_14647e5f0::ctor()
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4;
    struct s_14192e720_32 *v5;

    this->vt = ((struct class_14647e5f0_vtbl *)((void *)&g_14647e5f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_140215e40(this);
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v4 + 8)));
            if (v5 == NULL) goto continue_b8;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b8;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b8:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
