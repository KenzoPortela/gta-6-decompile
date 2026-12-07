#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0800.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"

void sub_140ad0800(struct class_1465a20c0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a20c0 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1465a20c0 *class_1465a20c0::ctor(void *a2)
{
    uint32_t v1;
    struct s_145067ea0_0 *v2;
    uint64_t v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20c0_vtbl *)((void *)&g_1465a20c0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_145067ea0_0 *)this->f0x20_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            sub_1440a9210(v2);
            v2 = ((struct s_1401a1530_0 *)(((char *)((void *)v2)) + 144));
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 80);
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), ((void *)(*(uint64_u *)a2)));
    return this;
}
