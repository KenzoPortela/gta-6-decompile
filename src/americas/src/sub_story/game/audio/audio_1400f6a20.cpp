#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6a20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"

struct s_14001b020_1 *class_1465e7430::vf8(struct s_14001b020_1 *a2, void *a3)
{
    void *v1;
    struct s_1400f6a20_32 *v2;
    uint64_t v3;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_1400f6a20_32 *)VCALL(v1, 25)(v1);
        if (v2->f0x28_32 - 11 >= 0xfffffff8) {
            v3 = VCALL(v2, 13)(v2);
            VCALL(a3, 3)(a3, a2, (uint32_t)v3);
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}
