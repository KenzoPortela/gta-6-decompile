#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e54ab0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_141581780.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_145e54ab0(struct class_146627bd0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5;
    struct s_145e54ab0_32 *v4;

    v1 = a1->f0x544_32;
    if (v1 == 0) {
        return 4;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x548_64 + (v2 << 3));
        v5 = sub_141581780(v4->f0x4a0_64);
        v6 = v4->f0x54_32;
        if (v6 == 5) break;
        if (v6 == 4) {
            if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) {
                v5 = (uint32_t)v5;
                break;
            }
            v3 = a1->f0x544_32;
            v5 = (uint32_t)v5;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return v5;
}
