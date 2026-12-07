#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145181e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/network/network_1419e5ff0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/audio/audio_142a89670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145181e60(uint32_t a1, struct s_145181e90_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return sub_145181e90(a1, a2, a3, sub_142594620, a4, a5);
}

int32_t sub_145181e90(uint32_t a1, struct s_145181e90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6;

    v1 = a6;
    v2 = a5;
    sub_140004b40(&g_147bc7f20);
    if ((uint8_t)sub_1402b7e80(a1) == 0) {
        v3 = 0;
        sub_144d9dab0(&g_147bc7f20);
        return v3;
    }
    v4 = a2->f0x0_8 + (uint32_t)a2->f0x1_8;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v6 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v6 + 32) == 0) {
                v3 = 0;
                sub_144d9dab0(&g_147bc7f20);
                return v3;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
        v3 = (uint32_t)sub_1402b7ec0(a1, a2, a3, a4, v2, v1);
        sub_144d9dab0(&g_147bc7f20);
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(&g_147bc7f20);
    return v3;
}
