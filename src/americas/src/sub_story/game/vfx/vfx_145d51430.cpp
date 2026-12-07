#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/network/network_143306130.h"

void class_1463f51b0::vf1(struct s_1402c4480_34 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xa0_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x98_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
