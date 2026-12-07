#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad7e30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141ad7e30(struct s_141ad7e30_0 *a1)
{
    uint16_t v1, v5;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v7;

    if (a1 != NULL) {
        sub_140004b40(&g_149e71528);
        v1 = *(uint16_u *)&g_149e71518;
        if (v1 != 0) {
            v2 = *(uint32_u *)(a1->f0x8_64 + 24);
            v3 = *(ptr_u *)&g_149e71510;
            v4 = (uint64_t)((uint32_t)v1 << 3) * 9;
            do {
                if ((uint32_t)sub_141ad7ee0(*(uint64_u *)(v3 + 16)) == v2) {
                    sub_144d9dab0(&g_149e71528);
                    return v3;
                }
                v3 = v3 + 72;
                v4 = v4 - 72;
            } while (v4 != 0);
        }
        v5 = *(uint16_u *)&g_149e71508;
        if (v5 != 0) {
            v6 = *(uint32_u *)(a1->f0x8_64 + 24);
            v3 = *(ptr_u *)&g_149e71500;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 9;
            do {
                if ((uint32_t)sub_141ad7ee0(*(uint64_u *)(v3 + 16)) == v6) {
                    sub_144d9dab0(&g_149e71528);
                    return v3;
                }
                v3 = v3 + 72;
                v7 = v7 - 72;
            } while (v7 != 0);
        }
        v3 = NULL;
        sub_144d9dab0(&g_149e71528);
        return v3;
    }
    return NULL;
}
