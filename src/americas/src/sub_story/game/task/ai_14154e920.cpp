#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154e920.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"

uint64_t class_146476400::vf1(struct s_14154e920_1 *a2)
{
    struct s_14154e920_32 *v1;
    struct s_14154e920_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14154e920_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146476810 *)((struct class_146476810 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146476810 *class_146476810::ctor(void *a2, struct class_146476400 *a3)
{
    ((struct class_1464769b0 *)((struct class_1464769b0 *)this))->ctor(a2, ((struct class_1464763b0 *)(a3)));
    this->vt = ((struct class_146476810_vtbl *)((void *)&g_146476810));
    sub_14154ea10(((char *)((void *)this)) + 144);
    return this;
}

void *sub_14154ea10(void *a1)
{
    sub_1400eeb50(a1);
    return a1;
}

struct class_1464769b0 *class_1464769b0::ctor(void *a2, struct class_1464763b0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1464769b0_vtbl *)((void *)&g_1464769b0));
    sub_141563080(((struct s_140001830_35 *)(((char *)((void *)this)) + 32)));
    return this;
}
