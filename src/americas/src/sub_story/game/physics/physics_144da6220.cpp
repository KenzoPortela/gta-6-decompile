#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da6220.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1465a20d0 *class_1465a20d0::ctor_4(void *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    v1 = this->f0x24_32;
    if (v1 >= 0) {
        v2 = this->f0x28_64;
        v3 = (void *)(v2 != 1 ? v2 + (uint64_t)this + 40 : 0);
        if (v1 != 0) {
            v4 = (int64_t)v1 << 5;
            do {
                sub_1400059c0(((struct s_1400059c0_0 *)(v3)), ((uint64_t)(a2)), __noarg, __noarg);
                v3 = ((char *)(v3)) + 32;
                v4 = v4 - 32;
            } while (v4 != 0);
        }
    }
    if (this->f0x38_8 != 3) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    }
    return this;
}
