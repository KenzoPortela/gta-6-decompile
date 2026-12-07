#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct class_146720e30 *class_146720e30::deleting_dtor(uint32_t a2)
{
    struct s_14194ef50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbce60));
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

void class_146720e30::dtor()
{
    this->vt = ((struct class_146720e30_vtbl *)((void *)&g_146720e30));
    if (this->f0x628_64 != 0) {
        sub_14194f090();
        this->f0x628_64 = 0;
    }
    if (this->f0x630_64 != 0) {
        sub_14194f0e0((this->f0x74a_8 & 0x20) >> 5);
        this->f0x630_64 = 0;
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_14194f090(void)
{
    struct class_1465a20c0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf08)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            *(uint64_u *)&g_14abbcef0 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf08))); return;
}

void sub_14194f0e0(uint8_t a1)
{
    uint64_t v1;
    struct s_14194f0e0_32 *v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf28)));
    v1 = a1 != 0 ? (uint64_t)&g_14abbcf00 : (uint64_t)&g_14abbcef8;
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
            *(uint64_u *)v1 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf28))); return;
}
