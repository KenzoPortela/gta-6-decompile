#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6910.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"

struct s_1400f6910_1 *class_1465e7310__vf12(struct class_1465e7310 *self, struct s_1400f6910_1 *a2, void *a3)
{
    void *v1, *v2;
    struct s_1400f6910_32 *v3;
    uint64_t v4;

    v1 = (void *)self->f0x18_64;
    v2 = (void *)VCALL(v1, 18)(v1);
    if (v2 != NULL) {
        v3 = (struct s_1400f6910_32 *)VCALL(v2, 26)(v2);
        if (v3->f0x28_32 - 3 <= 7) {
            v4 = VCALL(v3, 13)(v3);
            VCALL(a3, 3)(a3, a2, (uint32_t)v4);
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}
