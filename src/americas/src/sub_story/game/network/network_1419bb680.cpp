#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bb680.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411d8c10.h"
#include "americas/src/sub_story/game/audio/audio_1411d8dd0.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/audio/audio_142427e50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

struct class_1461dc9d0 *class_1461dc9d0::deleting_dtor(uint32_t a2)
{
    struct s_1419bb680_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a4770));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461dc9d0::dtor()
{
    struct s_1419bb760_32 *v1;
    struct s_141834a60_0 *v2;

    this->vt = ((struct class_1461dc9d0_vtbl *)((void *)&g_1461dc9d0));
    v1 = (struct s_1419bb760_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_141834a60_0 *)v1->f0x290_64;
        if (v2 != NULL) {
            sub_1419bb7a0(v2);
        }
    }
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

void sub_1419bb7a0(struct s_141834a60_0 *a1)
{
    sub_141834a60(a1);
    sub_1419bb7c0(a1); return;
}

void sub_1419bb7c0(struct s_1419bb7c0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (VCALL(v1, 11)(v1)   != 0) {
            v2 = (void *)a1->f0x348_64;
            v3 = *(uint32_u *)(VCALL(v2, 11)(v2)   + 156);
            if ((uint8_t)sub_144da28f0(v3) != 0) {
                sub_142427e50(); return;
            }
        }
    }
    return;
}
