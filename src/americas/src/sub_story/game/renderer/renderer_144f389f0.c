#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_144f389f0(void)
{
    uint64_t v1, v3, v4;
    struct s_144f389f0_32 *v2;

    if (*(uint32_u *)&g_149e46294 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)*(uint64_u *)(g_149e46298 + (v1 << 3));
        v3 = sub_144dd5cf0(16, 16);
        if (v3 != 0) {
            *(uint128_u *)v3 = 0;
        }
        v2->f0x0_64 = v3;
        v4 = sub_144dd5cf0(16, 16);
        if (v4 != 0) {
            *(uint128_u *)v4 = 0;
        }
        v2->f0x8_64 = v4;
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_149e46294);
    return;
}
