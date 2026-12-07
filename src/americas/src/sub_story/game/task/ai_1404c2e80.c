#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"

int8_t sub_1404c2e80(void)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3, v7;
    struct s_1404c2e80_33 *v4;
    struct s_1404c2e80_34 *v6;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_1453d54b0() + 20);
    v2 = sub_1450903f0(v1);
    v3 = *(uint8_t *)&g_14a9b3f58;
    v4 = (struct s_1404c2e80_33 *)sub_1404c2ef0();
    v5 = sub_14006e5d0(v4->f0x20_64, v4->f0x28_16, 0x8d41e8ea);
    v6 = (struct s_1404c2e80_34 *)sub_1404c2ef0();
    v7 = ~((uint8_t)sub_14006e5d0(v6->f0x20_64, v6->f0x28_16, 0x89979773) | (uint8_t)v5 | (v3 | (uint8_t)v2)) & 1;
    return v7;
}
