#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"

struct class_1463d1290 *class_1463d1290::deleting_dtor(uint32_t a2)
{
    struct s_142002730_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10;
    struct s_142002730_33 *v3;
    uint64_t v7, v9, v11;
    bool v12;

    this->vt = ((struct class_1463d1290_vtbl *)((void *)"0'"));
    v1 = (struct s_142002730_32 *)this->f0x228_64;
    if (v1 != NULL) {
        v1->f0x22c_8 = v1->f0x22c_8 | 4;
        v2 = atomic_add32((uint64_t)&v1->f0x228_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x228_64 = 0;
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3138));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
