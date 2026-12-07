#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d67710.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"

void sub_141d67710(struct s_141d67710_0 *a1)
{
    struct s_141d67710_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    if (a1->f0x8_64 == 0 || *(uint16_u *)&g_1499a3ca0 == 0) {
        return;
    }
    v1 = (struct s_141d67710_32 *)&g_1499a3c90;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        v4 = a1->f0x0_64;
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
        v6 = v2 + 1;
        if (v6 < v1->f0x10_16) {
            v2 = v6;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
