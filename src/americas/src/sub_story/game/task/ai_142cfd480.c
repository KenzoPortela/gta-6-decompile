#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t sub_142cfd480(struct s_142cfd480_0 *a1)
{
    struct s_142cfd480_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_142cfd4d0((a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
    if ((uint8_t)v2 == 0) {
        return sub_142cfd4d0(sub_144f200a0(a1->f0x68_32));
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_142cfd4d0(struct s_140074070_0 *a1)
{
    return sub_1409f4be0(a1, 4);
}
