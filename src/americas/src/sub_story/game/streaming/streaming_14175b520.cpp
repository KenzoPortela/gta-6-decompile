#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1461fb5e0 *class_1461fb5e0::deleting_dtor(uint32_t a2)
{
    struct s_14175b520_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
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

void class_1461fb5e0::dtor()
{
    this->vt = ((struct class_1461fb5e0_vtbl *)((void *)&g_1461fb5e0));
    sub_14175b640(((struct s_14175b640_0 *)(this->f0x20_64)));
    sub_144e3af50(((char *)((void *)this)) + 40);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_14175b640(struct s_14175b640_0 *a1)
{
    struct s_14175b640_32 *v1;
    uint32_t v2;
    struct s_14175b640_33 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14175b640_32 *)a1->f0x340_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14175b640_33 *)sub_1450449c0(v2);
        if (v3 != NULL && (v3->f0x10_8 & 1) == 0) {
            sub_1451f2a20(v2);
            sub_1451f2bf0(v1->f0x9c_32); return;
        }
    }
    return;
}
