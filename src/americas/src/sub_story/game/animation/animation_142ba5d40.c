#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba5d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14013e190.h"

uint64_t sub_142ba5d40(uint64_t a1, struct s_142ba5d40_1 *a2)
{
    struct s_142ba5d40_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_142ba5d40_32 *)sub_14013e190(a2->f0x40_64);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v1 = (struct s_142ba5d40_32 *)v1->f0x8_64;
        v3 = (int64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = (uint64_t)v1 + v4 + 192;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    return (uint64_t)v1;
}
