#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141aeb1c0(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)a1->f0x40_64;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 36) == a2) {
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            }
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = NULL;
    }
    sub_144d9dab0(&g_14ab45c50);
    return v2;
}
