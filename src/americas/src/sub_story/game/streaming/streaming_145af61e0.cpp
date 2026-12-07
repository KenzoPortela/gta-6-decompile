#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145af61e0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f20.h"
#include "americas/src/sub_story/game/audio/audio_142f65580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145af61e0(uint32_t a1)
{
    struct class_1463a0480 *v1;

    if (a1 != 2) {
        v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    } else {
        v1 = (struct class_1463a0480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
        if (v1 != NULL) {
            ((struct class_1463a0480 *)(v1))->ctor();
            v1->vt = ((struct class_1463a0480_vtbl *)((void *)&g_1463a0480));
        }
        *(ptr_u *)&g_149dc62b8 = v1;
    }
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf16(v1, a1); return;
}

void class_1463a0480::vf16(uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_141b37510(396, ((char *)((void *)this)) + 8, 3); return;
}

struct class_1463a0480 *class_1463a0480::ctor()
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_1463a0480_vtbl *)((void *)&g_1463a0480));
    this->f0x8_64 = (uint64_t)&g_1463a8010;
    this->f0x10_64 = (uint64_t)this;
    sub_141d40f20(((struct s_14056f380_0 *)(((char *)((void *)this)) + 24)));
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 276) = v256(0, 0, 0, 0);
    this->f0x140_64 = 127;
    this->f0x138_64 = 0xffffffff00000000;
    this->f0x148_32 = 0;
    this->f0x154_32 = 1000;
    return this;
}
