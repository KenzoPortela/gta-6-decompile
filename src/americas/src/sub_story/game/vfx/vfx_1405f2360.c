#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"

void sub_1405f2360(struct s_1405f2360_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint16_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x7e_8;
        v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)v1 * 0x8ad0;
        v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        if (v1 != 255) {
            if (v3 != 0xffff) {
                *(uint32_u *)(v2 + ((uint64_t)v3 << 2) + 0x6208) = 0;
            }
        }
    }
    return;
}
