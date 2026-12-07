#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55f50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/system/system_145b34ae0.h"

struct class_1465c8830 *class_1465c8830::vf3(uint32_t a2)
{
    struct s_145b55f50_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c8830::ctor_2()
{
    struct s_145b55fa0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465c8830_vtbl *)((void *)&g_1465c8830));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    v1 = (struct s_145b55fa0_32 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
