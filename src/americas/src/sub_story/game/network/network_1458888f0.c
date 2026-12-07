#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458888f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1458888f0(struct s_1401761e0_0 *a1, uint32_t a2)
{
    if (a2 < 4) {
        return sub_145888900(a1, a2);
    }
    return 0;
}

int32_t sub_145888900(struct s_1401761e0_0 *a1, uint32_t a2)
{
    struct s_145888900_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_1498c1080);
    v1 = (struct s_145888900_32 *)sub_1401761e0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v1->f0x60_32 == 1);
    }
    sub_144d9dab0(&g_1498c1080);
    return v2;
}
