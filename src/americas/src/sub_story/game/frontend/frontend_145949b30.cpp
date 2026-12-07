#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145949b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/physics/physics_141c71b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

void class_1461a1ac0::vf26()
{
    struct s_145949be0_0 *v1;
    struct s_145949be0_0 *v2;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    this->f0x208_64 = (uint64_t)this;
    sub_141c71b80(((struct class_146351d60 *)(((char *)((void *)this)) + 504)), this->f0x1d0_32);
    this->f0x300_32 = *(uint32_u *)&g_14a943788;
    v1 = (struct s_145949be0_0 *)this->f0x1e8_64;
    if (v1 != NULL) {
        sub_145949be0(v1, ((struct class_146310f80 *)(this)));
    }
    v2 = (struct s_145949be0_0 *)this->f0x1f0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145949be0(v2, ((struct class_146310f80 *)(this)));
    }
    this->f0x2d8_64 = 0;
    this->f0x2d0_64 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_1422bc5a0)), 0, ((char *)((void *)this)) + 728)));
    sub_145949bf0(((struct s_142a82f80_0 *)(((char *)((void *)this)) + 672)), ((struct s_142a82f80_32 *)(((char *)((void *)this)) + 720))); return;
}

void sub_145949be0(struct s_145949be0_0 *a1, struct class_146310f80 *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    VCALL(a1, 4)(a1, a2); return;
}

void sub_145949bf0(struct s_145949bf0_0 *a1, struct s_145949bf0_1 *a2)
{
    uint64_t v1;
    struct s_145949bf0_1 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x10_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_145949bf0_1 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x18_64;
        a1->f0x18_64 = (uint64_t)a2;
        if (a1->f0x10_64 != 0) {
            a1->f0x20_64 = a1->f0x20_64 + 1;
            return;
        }
    } else {
        a1->f0x18_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x20_64 = a1->f0x20_64 + 1;
    return;
}
