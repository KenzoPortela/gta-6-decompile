#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc6b0.h"
#include "americas/src/sub_story/game/scene/scene_141da60a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1448dc6b0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1448dc6b0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149fed100;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_149fed0f8 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1448dc6b0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149fed100;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149fed0f8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149fed0f8 = 0;
    *(uint32_u *)&g_149fed108 = 0;
    *(uint32_u *)&g_149fed100 = 0;
    return 0;
}
