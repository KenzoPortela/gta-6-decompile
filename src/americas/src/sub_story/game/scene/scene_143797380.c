#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143797380.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"

int32_t class_14650c620__vf5(uint64_t a1, struct s_143797380_1 *a2)
{
    uint64_t rbx;
    struct s_143797380_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_143797380_32 *)sub_140a22e70(a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = v1->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v3) != 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (*(uint8_t *)((void *)v1 + (int64_t)v3 * 1744 + 0xfafe) & 1));
        }
    }
    return v2;
}
