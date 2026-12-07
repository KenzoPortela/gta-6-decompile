#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1e70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14087d370.h"
#include "americas/src/sub_story/game/streaming/streaming_140ef2010.h"

struct class_146675ad0 *class_146675ad0::ctor(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint32_t v1, v3;
    struct s_1413a1e70_2 *v2;

    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_2(2, a2, 1);
    this->vt = ((struct class_146675ad0_vtbl *)((void *)&g_146675ad0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    if (a3 == NULL) {
        return this;
    }
    v1 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    v2 = (struct s_1413a1e70_2 *)this->f0x38_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    this->f0x38_64 = (uint64_t)a3;
    return this;
}
