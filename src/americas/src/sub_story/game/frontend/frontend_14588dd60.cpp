#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588dd60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/text/text_145878960.h"

struct class_1465c8660 *class_1465c8660::vf3(uint32_t a2)
{
    struct s_14588dd60_32 *v1;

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

void class_1465c8660::ctor_2()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465c8660_vtbl *)((void *)&g_1465c8660));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 184)));
    this->f0xa4_32 = 0;
    v1 = this->f0xa8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v2 = this->f0x98_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
