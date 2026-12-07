#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"

uint64_t sub_141acb730(struct s_1400ff260_0 *a1, uint16_t a2, struct s_141acb730_2 *a3, uint32_t a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x70_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a3->f0x68_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) == a4) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0;
        }
    }
    return sub_1400ff260(a1, a2, a4);
}
