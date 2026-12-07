#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ece4a0.h"
#include "americas/src/sub_story/game/control/control_1420e75d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145c0d800.h"

int32_t sub_145ece4a0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145ece4a0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149dc5c40;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_149dc5c38 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145ece4a0_32 *)v4->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_149dc5c40;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)&g_149dc5c38;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149dc5c38 = 0;
    *(uint32_u *)&g_149dc5c48 = 0;
    *(uint32_u *)&g_149dc5c40 = 0;
    return 0;
}
