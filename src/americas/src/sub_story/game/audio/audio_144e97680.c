#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"

uint64_t sub_144e97680(uint32_t a1, struct s_144e976e0_0 *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_38;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 48 - 48;
        for (;;) {
            local_38 = *(uint128_t *)a3;
            v2 = sub_144e976e0(a2, &local_38);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a2 = (void *)a2 + 48;
            v1 = v1 - 48;
        }
    }
    return 0;
}
