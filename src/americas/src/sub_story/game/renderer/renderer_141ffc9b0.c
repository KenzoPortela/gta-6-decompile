#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc9b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"

int8_t sub_141ffc9b0(struct s_1400ff260_0 *a1, uint16_t a2)
{
    struct s_141ffc9b0_32 *v1;
    void *v2;
    struct s_141ffc9b0_33 *v3;
    uint64_t v4;

    v1 = (struct s_141ffc9b0_32 *)sub_1400ff260(a1, a2, 0xfe5a8bd6);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
        v3 = (struct s_141ffc9b0_33 *)sub_140c39df0(v1->f0x4_32, v2, 0xa5fc052);
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3, v2, 0xa5fc052);
            if ((uint32_t)v4 == 1) {
                return v3->f0x10_8;
            }
        }
    }
    return 0;
}
