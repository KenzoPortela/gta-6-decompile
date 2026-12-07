#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1820.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_1420a1820(uint32_t a1, uint32_t a2)
{
    struct s_1420a1820_32 *v1;
    struct s_1420a1820_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (a2 > 2) {
        return 0;
    }
    v1 = (struct s_1420a1820_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420a1820_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 103);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x5c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x60_64;
    v5 = v3;
    while (*(uint32_u *)v4 != a2) {
        if (v5 == 1) {
            return 0;
        }
        v4 = v4 + 24;
        v5 = v5 - 1;
    }
    return *(uint32_u *)(v4 + 12);
}
